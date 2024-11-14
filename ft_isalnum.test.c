/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:28:51 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 01:07:49 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_isalnum.c"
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
	TEST_ASSERT(ft_isalnum('0'));
	TEST_ASSERT(ft_isalnum('5'));
	TEST_ASSERT(ft_isalnum('9'));
}

void	test_letter(void)
{
	TEST_ASSERT(ft_isalnum('a'));
	TEST_ASSERT(ft_isalnum('A'));
	TEST_ASSERT(ft_isalnum('z'));
	TEST_ASSERT(ft_isalnum('Z'));
}

void	test_non_alnum_space(void)
{
	TEST_ASSERT_FALSE(ft_isalnum(' '));
}

void	test_non_alnum_null(void)
{
	TEST_ASSERT_FALSE(ft_isalnum(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_digit);
	RUN_TEST(test_letter);
	RUN_TEST(test_non_alnum_space);
	RUN_TEST(test_non_alnum_null);
	return (UNITY_END());
}

