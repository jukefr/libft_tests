/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:56:55 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 15:42:24 by kjullien         ###   ########.fr       */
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

void	test_ft_itoa(void)
{
	char	*res;

	res = ft_itoa(INT_MAX);
	TEST_ASSERT_EQUAL_STRING("2147483647", res);
	free(res);
	res = ft_itoa(INT_MIN);
	TEST_ASSERT_EQUAL_STRING("-2147483648", res);
	free(res);
	res = ft_itoa(0);
	TEST_ASSERT_EQUAL_STRING("0", res);
	free(res);
	res = ft_itoa(1);
	TEST_ASSERT_EQUAL_STRING("1", res);
	free(res);
	res = ft_itoa(-1);
	TEST_ASSERT_EQUAL_STRING("-1", res);
	free(res);
	res = ft_itoa(12345);
	TEST_ASSERT_EQUAL_STRING("12345", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_itoa);
	return (UNITY_END());
}
