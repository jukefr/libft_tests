/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.test.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:19:51 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:19:51 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

t_list	*list_head;
t_list	*new_node;

void	setUp(void)
{
	list_head = NULL;
	new_node = NULL;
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
	if (new_node)
	{
		free(new_node);
		new_node = NULL;
	}
}

void	test_add_front_to_empty_list(void)
{
	int	content;

	content = 42;
	new_node = ft_lstnew(&content);
	ft_lstadd_front(&list_head, new_node);
	TEST_ASSERT_NOT_NULL(list_head);
	TEST_ASSERT_EQUAL_PTR(new_node, list_head);
	TEST_ASSERT_EQUAL_PTR(&content, list_head->content);
	TEST_ASSERT_NULL(list_head->next);
	new_node = NULL;
}

void	test_add_front_to_non_empty_list(void)
{
	int	content1;
	int	content2;

	content1 = 42;
	content2 = 84;
	list_head = ft_lstnew(&content1);
	new_node = ft_lstnew(&content2);
	ft_lstadd_front(&list_head, new_node);
	TEST_ASSERT_EQUAL_PTR(new_node, list_head);
	TEST_ASSERT_EQUAL_PTR(&content2, list_head->content);
	TEST_ASSERT_NOT_NULL(list_head->next);
	TEST_ASSERT_EQUAL_PTR(&content1, list_head->next->content);
	new_node = NULL;
}

void	test_add_front_null_list(void)
{
	int	content;

	content = 42;
	new_node = ft_lstnew(&content);
	ft_lstadd_front(NULL, new_node);
	TEST_ASSERT_EQUAL_PTR(&content, new_node->content);
	TEST_ASSERT_NULL(new_node->next);
	free(new_node);
	new_node = NULL;
}

void	test_add_null_node(void)
{
	int	content;

	content = 42;
	list_head = ft_lstnew(&content);
	ft_lstadd_front(&list_head, NULL);
	TEST_ASSERT_NOT_NULL(list_head);
	TEST_ASSERT_EQUAL_PTR(&content, list_head->content);
	TEST_ASSERT_NULL(list_head->next);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_add_front_to_empty_list);
	RUN_TEST(test_add_front_to_non_empty_list);
	RUN_TEST(test_add_front_null_list);
	RUN_TEST(test_add_null_node);
	return (UNITY_END());
}
