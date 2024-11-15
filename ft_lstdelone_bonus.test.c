/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.test.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:20:00 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:20:00 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

t_list	*list_head;

void	setUp(void)
{
	list_head = NULL;
}

void	tearDown(void)
{
}

void	del_content(void *content)
{
	free(content);
}

void	test_delete_single_node(void)
{
	int	*content;

	content = malloc(sizeof(int));
	*content = 42;
	list_head = ft_lstnew(content);
	ft_lstdelone(list_head, del_content);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_delete_single_node);
	return (UNITY_END());
}
