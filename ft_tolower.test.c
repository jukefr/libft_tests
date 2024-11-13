/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:36:40 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:45 by kjullien         ###   ########.fr       */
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

void	test_ft_tolower(void)
{
	TEST_ASSERT_EQUAL(tolower('A'), ft_tolower('A'));
	TEST_ASSERT_EQUAL(tolower('Z'), ft_tolower('Z'));
	TEST_ASSERT_EQUAL(tolower('a'), ft_tolower('a'));
	TEST_ASSERT_EQUAL(tolower('z'), ft_tolower('z'));
	TEST_ASSERT_EQUAL(tolower('0'), ft_tolower('0'));
	TEST_ASSERT_EQUAL(tolower('9'), ft_tolower('9'));
	TEST_ASSERT_EQUAL(tolower('\n'), ft_tolower('\n'));
	TEST_ASSERT_EQUAL(tolower(' '), ft_tolower(' '));
	TEST_ASSERT_EQUAL(tolower(0), ft_tolower(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_tolower);
	return (UNITY_END());
}
