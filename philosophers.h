/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkosciel <pkosciel@student.42Warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 07:19:01 by pkosciel          #+#    #+#             */
/*   Updated: 2025/09/14 08:32:50 by pkosciel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILOSOPHERS_H
# define PHILOSOPHERS_H

#include <sys/time.h>
#include <stdio.h>
#include <pthread.h>

typedef struct fork
{
	int id;
	pthread_mutex_t mutex;
} fork;

typedef struct philosopher
{
	int id;
	int isDead;
	long death_after;
	long eating_time;
	long sleeping_time;
	int must_eat_times;
	long time_to_die;
	long time_to_finish_eating;
	long time_to_finish_sleeping;
	fork left_fork;
	fork right_fork;
	int nbr_eaten;
	
} philosopher;

#endif