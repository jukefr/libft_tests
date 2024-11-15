/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:45:14 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:32:49 by kjullien         ###   ########.fr       */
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

void	test_with_start_trim(void)
{
	char	*res;

	res = ft_strtrim("x x xhello", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_with_end_trim(void)
{
	char	*res;

	res = ft_strtrim("hellox x x", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_with_both_ends_trim(void)
{
	char	*res;

	res = ft_strtrim("x x xhellox x x", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_with_single_trim(void)
{
	char	*res;

	res = ft_strtrim("x ax x x x x", "x ");
	TEST_ASSERT_EQUAL_STRING("a", res);
	free(res);
}

void	test_with_only_trim(void)
{
	char	*res;

	res = ft_strtrim("x x x x x x", "x ");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

void	test_with_empty_string(void)
{
	char	*res;

	res = ft_strtrim("", "x ");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

void	test_with_empty_trim(void)
{
	char	*res;

	res = ft_strtrim("hello", "");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_with_empty_both(void)
{
	char	*res;

	res = ft_strtrim("", "");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_strtrim("abcdba", "acb");
	TEST_ASSERT_EQUAL_STRING("d", res);
	free(res);
}

void	test_with_final_trim(void)
{
	char	*res;

	res = ft_strtrim("abcdba", "acb");
	TEST_ASSERT_EQUAL_STRING("d", res);
	free(res);
}

void	test_with_malloc_fail(void)
{
	char	*res;

	enable_malloc_fail();
	res = ft_strtrim("axxxxa", "a");
	disable_malloc_fail();
	TEST_ASSERT_NULL(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_start_trim);
	RUN_TEST(test_with_end_trim);
	RUN_TEST(test_with_both_ends_trim);
	RUN_TEST(test_with_single_trim);
	RUN_TEST(test_with_only_trim);
	RUN_TEST(test_with_empty_string);
	RUN_TEST(test_with_empty_trim);
	RUN_TEST(test_with_empty_both);
	RUN_TEST(test_with_final_trim);
	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
