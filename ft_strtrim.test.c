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

void	test_ft_strtrim(void)
{
	char	*res;

	res = ft_strtrim("x x xhello", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
	res = ft_strtrim("hellox x x", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
	res = ft_strtrim("x x xhellox x x", "x ");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
	res = ft_strtrim("x ax x x x x", "x ");
	TEST_ASSERT_EQUAL_STRING("a", res);
	free(res);
	res = ft_strtrim("x x x x x x", "x ");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_strtrim("", "x ");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_strtrim("hello", "");
	TEST_ASSERT_EQUAL_STRING("hello", res);
	free(res);
	res = ft_strtrim("", "");
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
	res = ft_strtrim("abcdba", "acb");
	TEST_ASSERT_EQUAL_STRING("d", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strtrim);
	return (UNITY_END());
}
