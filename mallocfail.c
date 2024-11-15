/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mallocfail.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 05:07:29 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 05:43:19 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int		malloc_fail = 0;

void	enable_malloc_fail(void)
{
	write(1, "on\n", 3);
	malloc_fail = 1;
}

void	disable_malloc_fail(void)
{
	write(1, "off\n", 4);
	malloc_fail = 0;
}

void	*malloc(size_t size)
{
	static void *(*real_malloc)(size_t) = NULL;
	if (!real_malloc)
	{
		write(1, "set\n", 3);
		real_malloc = (void *(*)(size_t))dlsym(RTLD_NEXT, "malloc");
		if (!real_malloc)
		{
			exit(1);
		}
	}
	if (malloc_fail)
	{
		write(1, "fail\n", 5);
		return (NULL);
	}
	write(1, "real\n", 5);
	return (real_malloc(size));
}
