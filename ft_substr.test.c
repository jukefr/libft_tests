/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:55:02 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:41 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_substr.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_substr(void)
{
	char	*res;

	res = ft_substr("hello world", 6, 5);
	TEST_ASSERT_EQUAL_STRING("world", res);
	free(res);
	res = ft_substr("hello world", 6, 123);
	TEST_ASSERT_EQUAL_STRING("world", res);
	free(res);
	res = ft_substr("hello world", 0, 5);
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
	res = ft_substr("hello world", 0, 0);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_substr("hello world", 6, 0);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_substr("hello world", 123, 123);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_substr);
	return (UNITY_END());
}
