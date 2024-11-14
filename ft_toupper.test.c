/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:36:04 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:51:51 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_toupper.c"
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

void test_lowercase_a_to_uppercase(void)
{
    TEST_ASSERT_EQUAL(toupper('a'), ft_toupper('a'));
}

void test_lowercase_z_to_uppercase(void)
{
    TEST_ASSERT_EQUAL(toupper('z'), ft_toupper('z'));
}

void test_already_uppercase_A(void)
{
    TEST_ASSERT_EQUAL(toupper('A'), ft_toupper('A'));
}

void test_already_uppercase_Z(void)
{
    TEST_ASSERT_EQUAL(toupper('Z'), ft_toupper('Z'));
}

void test_digit_0(void)
{
    TEST_ASSERT_EQUAL(toupper('0'), ft_toupper('0'));
}

void test_digit_9(void)
{
    TEST_ASSERT_EQUAL(toupper('9'), ft_toupper('9'));
}

void test_newline(void)
{
    TEST_ASSERT_EQUAL(toupper('\n'), ft_toupper('\n'));
}

void test_null_character(void)
{
    TEST_ASSERT_EQUAL(toupper(0), ft_toupper(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_lowercase_a_to_uppercase);
	RUN_TEST(test_lowercase_z_to_uppercase);
	RUN_TEST(test_already_uppercase_A);
	RUN_TEST(test_already_uppercase_Z);
	RUN_TEST(test_digit_0);
	RUN_TEST(test_digit_9);
	RUN_TEST(test_newline);
	RUN_TEST(test_null_character);
	return (UNITY_END());
}

