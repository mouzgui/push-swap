/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: oumouzgu <oumouzgu@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 14:56:03 by oumouzgu         #+#    #+#              */
/*   Updated: 2027/01/01 17:19:09 by oumouzgu        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../push_swap.h"
# include "gnl.h"
# include <stdlib.h>
# include <unistd.h>

t_list	*fill_stack(char **av);
int		is_valid(char **av);

#endif
