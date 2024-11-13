/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:36:04 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:48 by kjullien         ###   ########.fr       */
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

void	test_ft_toupper(void)
{
	TEST_ASSERT_EQUAL(toupper('a'), ft_toupper('a'));
	TEST_ASSERT_EQUAL(toupper('z'), ft_toupper('z'));
	TEST_ASSERT_EQUAL(toupper('A'), ft_toupper('A'));
	TEST_ASSERT_EQUAL(toupper('Z'), ft_toupper('Z'));
	TEST_ASSERT_EQUAL(toupper('0'), ft_toupper('0'));
	TEST_ASSERT_EQUAL(toupper('9'), ft_toupper('9'));
	TEST_ASSERT_EQUAL(toupper('\n'), ft_toupper('\n'));
	TEST_ASSERT_EQUAL(toupper(0), ft_toupper(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_toupper);
	return (UNITY_END());
}
