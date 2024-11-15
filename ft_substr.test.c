/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:55:02 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:34:43 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "mallocfail.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_with_normal_end(void)
{
	char	*res;

	res = ft_substr("hello world", 6, 5);
	TEST_ASSERT_EQUAL_STRING("world", res);
	free(res);
}

void	test_with_large_size(void)
{
	char	*res;

	res = ft_substr("hello world", 6, 123);
	TEST_ASSERT_EQUAL_STRING("world", res);
	free(res);
}

void	test_with_normal_start(void)
{
	char	*res;

	res = ft_substr("hello world", 0, 5);
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_with_zero_size(void)
{
	char	*res;

	res = ft_substr("hello world", 0, 0);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

void	test_with_zero_size_from_middle(void)
{
	char	*res;

	res = ft_substr("hello world", 6, 0);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

void	test_with_start_out_of_bounds(void)
{
	char	*res;

	res = ft_substr("hello world", 123, 123);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

void	test_with_malloc_fail(void)
{
	char	*res;

	enable_malloc_fail();
	res = ft_substr("hello world", 2, 4);
	disable_malloc_fail();
	TEST_ASSERT_NULL(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_normal_end);
	RUN_TEST(test_with_large_size);
	RUN_TEST(test_with_normal_start);
	RUN_TEST(test_with_zero_size);
	RUN_TEST(test_with_zero_size_from_middle);
	RUN_TEST(test_with_start_out_of_bounds);
	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
