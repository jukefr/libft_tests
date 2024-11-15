/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:56:55 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:29:41 by kjullien         ###   ########.fr       */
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

void	test_with_int_max(void)
{
	char	*res;

	res = ft_itoa(INT_MAX);
	TEST_ASSERT_EQUAL_STRING("2147483647", res);
	free(res);
}

void	test_with_int_min(void)
{
	char	*res;

	res = ft_itoa(INT_MIN);
	TEST_ASSERT_EQUAL_STRING("-2147483648", res);
	free(res);
}

void	test_with_zero(void)
{
	char	*res;

	res = ft_itoa(0);
	TEST_ASSERT_EQUAL_STRING("0", res);
	free(res);
}

void	test_with_minus_one(void)
{
	char	*res;

	res = ft_itoa(-1);
	TEST_ASSERT_EQUAL_STRING("-1", res);
	free(res);
}

void	test_with_one(void)
{
	char	*res;

	res = ft_itoa(1);
	TEST_ASSERT_EQUAL_STRING("1", res);
	free(res);
}

void	test_with_12345(void)
{
	char	*res;

	res = ft_itoa(12345);
	TEST_ASSERT_EQUAL_STRING("12345", res);
	free(res);
}

void	test_with_malloc_fail(void)
{
	char	*res;

	enable_malloc_fail();
	res = ft_itoa(12345);
	disable_malloc_fail();
	TEST_ASSERT_NULL(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_int_max);
	RUN_TEST(test_with_int_min);
	RUN_TEST(test_with_zero);
	RUN_TEST(test_with_minus_one);
	RUN_TEST(test_with_one);
	RUN_TEST(test_with_12345);
	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
