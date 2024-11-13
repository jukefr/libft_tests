/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:45:14 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:38 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strtrim.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_strtrim_start(void)
{
	char	*res;

	res = ft_strtrim("x x xhello", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_ft_strtrim_end(void)
{
	char	*res;

	res = ft_strtrim("hellox x x", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_ft_strtrim_both_ends(void)
{
	char	*res;

	res = ft_strtrim("x x xhellox x x", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_ft_strtrim_single(void)
{
	char	*res;

	res = ft_strtrim("x ax x x x x", "x ");
	TEST_ASSERT_EQUAL_STRING("a", res);
	free(res);
}

void	test_ft_strtrim_only_trim(void)
{
	char	*res;

	res = ft_strtrim("x x x x x x", "x ");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}


void	test_ft_strtrim_empty_string(void)
{
	char	*res;

	res = ft_strtrim("", "x ");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

void	test_ft_strtrim_empty_trim(void)
{
	char	*res;

	res = ft_strtrim("hello", "");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_ft_strtrim_empty_both(void)
{
	char	*res;

	res = ft_strtrim("", "");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_strtrim("abcdba", "acb");
	TEST_ASSERT_EQUAL_STRING("d", res);
	free(res);
}

void	test_ft_strtrim_final(void)
{
	char	*res;

	res = ft_strtrim("abcdba", "acb");
	TEST_ASSERT_EQUAL_STRING("d", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strtrim_start);
	RUN_TEST(test_ft_strtrim_end);
	RUN_TEST(test_ft_strtrim_both_ends);
	RUN_TEST(test_ft_strtrim_single);
	RUN_TEST(test_ft_strtrim_only_trim);
	RUN_TEST(test_ft_strtrim_empty_string);
	RUN_TEST(test_ft_strtrim_empty_trim);
	RUN_TEST(test_ft_strtrim_empty_both);
	RUN_TEST(test_ft_strtrim_final);
	return (UNITY_END());
}
