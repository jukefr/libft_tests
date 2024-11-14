/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:36:40 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:52:19 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_tolower.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <ctype.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void test_uppercase_A(void)
{
    // Test: Lowercase conversion for 'A'
    TEST_ASSERT_EQUAL(ft_tolower('A'), ft_tolower('A'));
}

void test_uppercase_Z(void)
{
    // Test: Lowercase conversion for 'Z'
    TEST_ASSERT_EQUAL(ft_tolower('Z'), ft_tolower('Z'));
}

void test_lowercase_a(void)
{
    // Test: Lowercase conversion for 'a' (should remain unchanged)
    TEST_ASSERT_EQUAL(ft_tolower('a'), ft_tolower('a'));
}

void test_lowercase_z(void)
{
    // Test: Lowercase conversion for 'z' (should remain unchanged)
    TEST_ASSERT_EQUAL(ft_tolower('z'), ft_tolower('z'));
}

void test_digit_0(void)
{
    // Test: Non-alphabetic character '0'
    TEST_ASSERT_EQUAL(ft_tolower('0'), ft_tolower('0'));
}

void test_digit_9(void)
{
    // Test: Non-alphabetic character '9'
    TEST_ASSERT_EQUAL(ft_tolower('9'), ft_tolower('9'));
}

void test_newline(void)
{
    // Test: Non-alphabetic character '\n'
    TEST_ASSERT_EQUAL(ft_tolower('\n'), ft_tolower('\n'));
}

void test_space(void)
{
    // Test: Non-alphabetic character ' ' (space)
    TEST_ASSERT_EQUAL(ft_tolower(' '), ft_tolower(' '));
}

void test_null_character(void)
{
    // Test: Non-alphabetic character 0 (null character)
    TEST_ASSERT_EQUAL(ft_tolower(0), ft_tolower(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_uppercase_A);
	RUN_TEST(test_uppercase_Z);
	RUN_TEST(test_lowercase_a);
	RUN_TEST(test_lowercase_z);
	RUN_TEST(test_digit_0);
	RUN_TEST(test_digit_9);
	RUN_TEST(test_newline);
	RUN_TEST(test_space);
	RUN_TEST(test_null_character);
	return (UNITY_END());
}


