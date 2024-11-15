/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.test.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:20:16 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:20:16 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../libft.h"
#include "mallocfail.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

t_list	*list_head;
t_list	*result;

void	setUp(void)
{
	list_head = NULL;
	result = NULL;
}

void	tearDown(void)
{
}

void	*increment_content(void *content)
{
	int	*value;

	value = malloc(sizeof(int));
	*value = *(int *)content;
	(*value)++;
	return (value);
}

void	del_content(void *content)
{
	free(content);
}

void	test_empty_list(void)
{
	result = ft_lstmap(list_head, increment_content, del_content);
	TEST_ASSERT_NULL(result);
}

void	test_single_node_list(void)
{
	int	*content;

	content = malloc(sizeof(int));
	*content = 42;
	list_head = ft_lstnew(content);
	result = ft_lstmap(list_head, increment_content, del_content);
	TEST_ASSERT_NOT_NULL(result);
	TEST_ASSERT_EQUAL_INT(43, *(int *)result->content);
	TEST_ASSERT_NULL(result->next);
	ft_lstclear(&list_head, del_content);
	ft_lstclear(&result, del_content);
}

void	test_multiple_node_list(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	result = ft_lstmap(list_head, increment_content, del_content);
	TEST_ASSERT_NOT_NULL(result);
	TEST_ASSERT_EQUAL_INT(43, *(int *)result->content);
	TEST_ASSERT_NOT_NULL(result->next);
	TEST_ASSERT_EQUAL_INT(85, *(int *)result->next->content);
	TEST_ASSERT_NULL(result->next->next);
	ft_lstclear(&list_head, del_content);
	ft_lstclear(&result, del_content);
}

void	test_with_null_list(void)
{
	result = ft_lstmap(NULL, increment_content, del_content);
	TEST_ASSERT_NULL(result);
}

void	test_with_null_function(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	result = ft_lstmap(list_head, NULL, del_content);
	TEST_ASSERT_NULL(result);
	ft_lstclear(&list_head, del_content);
	ft_lstclear(&result, del_content);
}

void	test_with_malloc_fail(void)
{
	int	*content1;
	int	*content2;

	content1 = malloc(sizeof(int));
	content2 = malloc(sizeof(int));
	*content1 = 42;
	*content2 = 84;
	list_head = ft_lstnew(content1);
	list_head->next = ft_lstnew(content2);
	enable_malloc_fail();
	result = ft_lstmap(list_head, increment_content, del_content);
	disable_malloc_fail();
	TEST_ASSERT_NULL(result);
	ft_lstclear(&list_head, del_content);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_empty_list);
	RUN_TEST(test_single_node_list);
	RUN_TEST(test_multiple_node_list);
	RUN_TEST(test_with_null_list);
	RUN_TEST(test_with_null_function);
	//	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
