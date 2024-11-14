/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:39:05 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:38:54 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_atoi.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	reset(void)
{
}

void	test_with_zero_input(void)
{
	TEST_ASSERT_EQUAL(atoi("0"), ft_atoi("0"));
}

void	test_with_leading_zeros(void)
{
	TEST_ASSERT_EQUAL(atoi("0123"), ft_atoi("0123"));
}

void	test_with_positive_number(void)
{
	TEST_ASSERT_EQUAL(atoi("12345"), ft_atoi("12345"));
}

void	test_with_negative_number(void)
{
	TEST_ASSERT_EQUAL(atoi("-12345"), ft_atoi("-12345"));
}

void	test_with_double_negative(void)
{
	TEST_ASSERT_EQUAL(atoi("--12345"), ft_atoi("--12345"));
}

void	test_with_negative_and_text(void)
{
	TEST_ASSERT_EQUAL(atoi("-12345a123"), ft_atoi("-12345a123"));
}

void	test_with_extra_text_in_negative(void)
{
	TEST_ASSERT_EQUAL(atoi("-a12345a123"), ft_atoi("-a12345a123"));
}

void	test_with_whitespace_before_number(void)
{
	TEST_ASSERT_EQUAL(atoi("  \t12345"), ft_atoi("  \t12345"));
}

void	test_with_whitespace_and_newline(void)
{
	TEST_ASSERT_EQUAL(atoi("  \t12345\n\v"), ft_atoi("  \t12345\n\v"));
}

void	test_with_large_number(void)
{
	TEST_ASSERT_EQUAL(atoi("1312131213121312"), ft_atoi("1312131213121312"));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_zero_input);
	RUN_TEST(test_with_leading_zeros);
	RUN_TEST(test_with_positive_number);
	RUN_TEST(test_with_negative_number);
	RUN_TEST(test_with_double_negative);
	RUN_TEST(test_with_negative_and_text);
	RUN_TEST(test_with_extra_text_in_negative);
	RUN_TEST(test_with_whitespace_before_number);
	RUN_TEST(test_with_whitespace_and_newline);
	RUN_TEST(test_with_large_number);
	return (UNITY_END());
}

