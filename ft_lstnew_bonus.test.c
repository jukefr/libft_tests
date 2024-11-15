/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.test.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 02:20:20 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/15 02:20:20 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "mallocfail.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

t_list	*result_node;

void	setUp(void)
{
	result_node = NULL;
}

void	tearDown(void)
{
	if (result_node != NULL)
		free(result_node);
}

void	test_create_node_with_content(void)
{
	int	value;

	value = 42;
	result_node = ft_lstnew(&value);
	TEST_ASSERT_NOT_NULL(result_node);
	TEST_ASSERT_NOT_NULL(result_node->content);
	TEST_ASSERT_EQUAL_PTR(&value, result_node->content);
	TEST_ASSERT_NULL(result_node->next);
}

void	test_create_node_with_null_content(void)
{
	result_node = ft_lstnew(NULL);
	TEST_ASSERT_NOT_NULL(result_node);
	TEST_ASSERT_NULL(result_node->content);
	TEST_ASSERT_NULL(result_node->next);
}

void	test_node_memory_allocation_fails(void)
{
	result_node = ft_lstnew(NULL);
	TEST_ASSERT_NOT_NULL(result_node);
}

void	test_with_malloc_fail(void)
{
	enable_malloc_fail();
	result_node = ft_lstnew("123");
	disable_malloc_fail();
	TEST_ASSERT_NULL(result_node);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_create_node_with_content);
	RUN_TEST(test_create_node_with_null_content);
	RUN_TEST(test_node_memory_allocation_fails);
	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
