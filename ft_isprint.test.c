/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:33:39 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 01:06:29 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_isprint.c"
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
	TEST_ASSERT(ft_isprint('0'));
	TEST_ASSERT(ft_isprint('9'));
}

void	test_uppercase(void)
{
	TEST_ASSERT(ft_isprint('A'));
	TEST_ASSERT(ft_isprint('Z'));
}

void	test_lowercase(void)
{
	TEST_ASSERT(ft_isprint('a'));
	TEST_ASSERT(ft_isprint('z'));
}

void	test_special_char(void)
{
	TEST_ASSERT(ft_isprint('~'));
}

void	test_non_printable_newline(void)
{
	TEST_ASSERT_FALSE(ft_isprint('\n'));
}

void	test_null(void)
{
	TEST_ASSERT_FALSE(ft_isprint(0));
}

void	test_del(void)
{
	TEST_ASSERT_FALSE(ft_isprint(127));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_digit);
	RUN_TEST(test_uppercase);
	RUN_TEST(test_lowercase);
	RUN_TEST(test_special_char);
	RUN_TEST(test_non_printable_newline);
	RUN_TEST(test_null);
	RUN_TEST(test_del);
	return (UNITY_END());
}

