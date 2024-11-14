/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:32:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 01:07:15 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_isascii.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_digit(void)
{
	TEST_ASSERT(ft_isascii('0'));
	TEST_ASSERT(ft_isascii('9'));
}

void	test_uppercase(void)
{
	TEST_ASSERT(ft_isascii('A'));
	TEST_ASSERT(ft_isascii('Z'));
}

void	test_lowercase(void)
{
	TEST_ASSERT(ft_isascii('a'));
	TEST_ASSERT(ft_isascii('z'));
}

void	test_whitespace(void)
{
	TEST_ASSERT(ft_isascii('\n'));
	TEST_ASSERT(ft_isascii(' '));
}

void	test_null(void)
{
	TEST_ASSERT(ft_isascii(0));
}

void	test_non_ascii_char(void)
{
	TEST_ASSERT_FALSE(ft_isascii(u'È'));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_digit);
	RUN_TEST(test_uppercase);
	RUN_TEST(test_lowercase);
	RUN_TEST(test_whitespace);
	RUN_TEST(test_null);
	RUN_TEST(test_non_ascii_char);
	return (UNITY_END());
}

