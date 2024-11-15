/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.test.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:19:55 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:19:55 by kjullien         ###   ########.fr       */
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

void	test_clear_empty_list(void)
{
	ft_lstclear(&list_head, del_content);
	TEST_ASSERT_NULL(list_head);
}

void	test_clear_single_node_list(void)
{
	int	*content;

	content = malloc(sizeof(int));
	*content = 42;
	list_head = ft_lstnew(content);
	ft_lstclear(&list_head, del_content);
	TEST_ASSERT_NULL(list_head);
}

void	test_clear_multiple_node_list(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	ft_lstclear(&list_head, del_content);
	TEST_ASSERT_NULL(list_head);
}

void	test_clear_with_null_list(void)
{
	ft_lstclear(NULL, del_content);
	TEST_ASSERT_NULL(list_head);
}

void	test_clear_with_null_del_function(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	ft_lstclear(&list_head, NULL);
	TEST_ASSERT_NOT_NULL(list_head);
	TEST_ASSERT_EQUAL_PTR(content1, list_head->content);
	TEST_ASSERT_NOT_NULL(list_head->next);
	TEST_ASSERT_EQUAL_PTR(content2, list_head->next->content);
	free(content1);
	free(content2);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_clear_empty_list);
	RUN_TEST(test_clear_single_node_list);
	RUN_TEST(test_clear_multiple_node_list);
	RUN_TEST(test_clear_with_null_list);
	RUN_TEST(test_clear_with_null_del_function);
	return (UNITY_END());
}
