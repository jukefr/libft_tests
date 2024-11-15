/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.test.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:20:05 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:20:05 by kjullien         ###   ########.fr       */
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

void	increment_content(void *content)
{
	int	*value;

	value = (int *)content;
	(*value)++;
}

void	test_iter_empty_list(void)
{
	ft_lstiter(list_head, increment_content);
	TEST_ASSERT_NULL(list_head);
}

void	test_iter_single_node_list(void)
{
	int	*content;

	content = malloc(sizeof(int));
	*content = 42;
	list_head = ft_lstnew(content);
	ft_lstiter(list_head, increment_content);
	TEST_ASSERT_EQUAL_INT(43, *(int *)list_head->content);
	ft_lstclear(&list_head, free);
}

void	test_iter_multiple_node_list(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	ft_lstiter(list_head, increment_content);
	TEST_ASSERT_EQUAL_INT(43, *(int *)list_head->content);
	TEST_ASSERT_EQUAL_INT(85, *(int *)list_head->next->content);
	ft_lstclear(&list_head, free);
}

void	test_iter_with_null_list(void)
{
	ft_lstiter(NULL, increment_content);
	TEST_ASSERT_NULL(list_head);
}

void	test_iter_with_null_function(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	ft_lstiter(list_head, NULL);
	TEST_ASSERT_EQUAL_INT(42, *(int *)list_head->content);
	TEST_ASSERT_EQUAL_INT(84, *(int *)list_head->next->content);
	ft_lstclear(&list_head, free);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_iter_empty_list);
	RUN_TEST(test_iter_single_node_list);
	RUN_TEST(test_iter_multiple_node_list);
	RUN_TEST(test_iter_with_null_list);
	RUN_TEST(test_iter_with_null_function);
	return (UNITY_END());
}
