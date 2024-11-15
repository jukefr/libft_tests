/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.test.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:20:11 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:20:11 by kjullien         ###   ########.fr       */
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
	t_list	*temp;

	while (list_head)
	{
		temp = list_head->next;
		free(list_head);
		list_head = temp;
	}
}

void	test_empty_list(void)
{
	TEST_ASSERT_NULL(ft_lstlast(list_head));
}

void	test_single_node_list(void)
{
	int	content;

	content = 42;
	list_head = ft_lstnew(&content);
	TEST_ASSERT_EQUAL_PTR(list_head, ft_lstlast(list_head));
}

void	test_multiple_nodes_list(void)
{
	int		content1;
	int		content2;
	int		content3;
	t_list	*last_node;

	content1 = 42;
	content2 = 84;
	content3 = 126;
	list_head = ft_lstnew(&content1);
	list_head->next = ft_lstnew(&content2);
	last_node = ft_lstnew(&content3);
	list_head->next->next = last_node;
	TEST_ASSERT_EQUAL_PTR(last_node, ft_lstlast(list_head));
}

void	test_large_list(void)
{
	int		content;
	size_t	num_nodes;
	t_list	*current;
	size_t	i;

	content = 0;
	num_nodes = 100;
	current = list_head;
	list_head = ft_lstnew(&content);
	current = list_head;
	i = 1;
	while (i < num_nodes)
	{
		current->next = ft_lstnew(&content);
		current = current->next;
		i++;
	}
	TEST_ASSERT_EQUAL_PTR(current, ft_lstlast(list_head));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_empty_list);
	RUN_TEST(test_single_node_list);
	RUN_TEST(test_multiple_nodes_list);
	RUN_TEST(test_large_list);
	return (UNITY_END());
}
