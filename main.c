/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkosciel <pkosciel@student.42Warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 07:33:26 by pkosciel          #+#    #+#             */
/*   Updated: 2025/09/14 08:36:56 by pkosciel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

int input_check(char **av, int ac) {
	int i;
	int j;

	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j]) {
			if (!(av[i][j] > 47 && av[i][j] < 58))
				return -1;
			j++;
		}
		i++;
	}
	return 0;
}

void input_processing(char **av, int ac) {
	
}

int main(int ac, char **av) {
	if (ac == 5 || ac == 6) {
		if (input_check(av, ac) == -1)
			return -1;
		input_processing(av, ac);
	}
	struct timeval current_time;
	gettimeofday(&current_time, NULL);
	long ms = current_time.tv_sec * 1000 + current_time.tv_usec/1000;
	printf("The time of the day is: %ld milliseconds\n", ms);
	return 0;
}