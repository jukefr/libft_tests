/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:55:30 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:33:20 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strjoin.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_with_simple_join(void)
{
	char	*res;

	res = ft_strjoin("hello", "world");
	TEST_ASSERT_EQUAL_STRING("helloworld", res);
	free(res);
}

void	test_with_empty_first(void)
{
	char	*res;

	res = ft_strjoin("", "world");
	TEST_ASSERT_EQUAL_STRING("world", res);
	free(res);
}

void	test_with_empty_second(void)
{
	char	*res;

	res = ft_strjoin("hello", "");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
}

void	test_with_empty_both(void)
{
	char	*res;

	res = ft_strjoin("", "");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_simple_join);
	RUN_TEST(test_with_empty_first);
	RUN_TEST(test_with_empty_second);
	RUN_TEST(test_with_empty_both);
	return (UNITY_END());
}

