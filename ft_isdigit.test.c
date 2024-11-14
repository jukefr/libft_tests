/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:29:52 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 01:08:28 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_isdigit.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_digit_char(void)
{
	TEST_ASSERT(ft_isdigit('0'));
	TEST_ASSERT(ft_isdigit('5'));
	TEST_ASSERT(ft_isdigit('9'));
}

void	test_non_digit_char(void)
{
	TEST_ASSERT_FALSE(ft_isdigit('a'));
	TEST_ASSERT_FALSE(ft_isdigit('A'));
	TEST_ASSERT_FALSE(ft_isdigit('z'));
	TEST_ASSERT_FALSE(ft_isdigit('Z'));
	TEST_ASSERT_FALSE(ft_isdigit(' '));
	TEST_ASSERT_FALSE(ft_isdigit(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_digit_char);
	RUN_TEST(test_non_digit_char);
	return (UNITY_END());
}

