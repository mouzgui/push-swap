/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oumouzgu <oumouzgu@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:56:03 by oumouzgu          #+#    #+#             */
/*   Updated: 2026/12/23 18:02:18 by oumouzgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
#define CHECKER_H

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "../push_swap.h"
#include "gnl.h"

t_list *fill_stack(char **av);
int is_valid(char **av);

#endif