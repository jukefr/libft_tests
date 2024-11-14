/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:47:51 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:46:13 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strncmp.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_with_full_string_comparison(void)
{
	TEST_ASSERT_EQUAL(0, ft_strncmp("hello", "hello", 5));
}

void	test_with_full_string_difference(void)
{
	TEST_ASSERT_LESS_THAN(0, ft_strncmp("hello", "world", 5));
}

void	test_with_truncated_string_comparison(void)
{
	TEST_ASSERT_LESS_THAN(0, ft_strncmp("hello", "world", 3));
}

void	test_with_partial_string_comparison(void)
{
	TEST_ASSERT_EQUAL(0, ft_strncmp("aaadc", "aaabc", 3));
}

void	test_with_size_zero(void)
{
	TEST_ASSERT_EQUAL(0, ft_strncmp("hello", "world", 0));
}

void	test_with_cast_to_unsigned_char(void)
{
	TEST_ASSERT_GREATER_THAN(0, ft_strncmp("Étape", "world", 5));
}

void	test_with_last_byte_comparison(void)
{
	TEST_ASSERT_GREATER_THAN(0, ft_strncmp("aaaax", "aaaaa", 5));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_full_string_comparison);
	RUN_TEST(test_with_full_string_difference);
	RUN_TEST(test_with_truncated_string_comparison);
	RUN_TEST(test_with_partial_string_comparison);
	RUN_TEST(test_with_size_zero);
	RUN_TEST(test_with_cast_to_unsigned_char);
	RUN_TEST(test_with_last_byte_comparison);
	return (UNITY_END());
}

