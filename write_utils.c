/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   write_utils.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2027/01/01 13:32:52 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 14:39:17 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	write_status(int has_error)
{
	static int	status;

	if (has_error == 1)
		status = 1;
	return (status);
}

void	ft_write(int fd, char *s, size_t len)
{
	if (write(fd, s, len) == -1)
		write_status(1);
}
