/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:56:55 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 19:11:01 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_itoa.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_itoa_int_max(void)
{
	char	*res;

	res = ft_itoa(INT_MAX);
	TEST_ASSERT_EQUAL_STRING("2147483647", res);
	free(res);
}
void	test_ft_itoa_int_min(void)
{
	char	*res;

	res = ft_itoa(INT_MIN);
	TEST_ASSERT_EQUAL_STRING("-2147483648", res);
	free(res);
}
void	test_ft_itoa_0(void)
{
	char	*res;

	res = ft_itoa(0);
	TEST_ASSERT_EQUAL_STRING("0", res);
	free(res);
}
void	test_ft_itoa_minus_1(void)
{
	char	*res;

	res = ft_itoa(-1);
	TEST_ASSERT_EQUAL_STRING("-1", res);
	free(res);
}
void	test_ft_itoa_1(void)
{
	char	*res;

	res = ft_itoa(1);
	TEST_ASSERT_EQUAL_STRING("1", res);
	free(res);
}
void	test_ft_itoa_12345(void)
{
	char	*res;

	res = ft_itoa(12345);
	TEST_ASSERT_EQUAL_STRING("12345", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_itoa_int_max);
	RUN_TEST(test_ft_itoa_int_min);
	RUN_TEST(test_ft_itoa_0);
	RUN_TEST(test_ft_itoa_minus_1);
	RUN_TEST(test_ft_itoa_1);
	RUN_TEST(test_ft_itoa_12345);
	return (UNITY_END());
}
