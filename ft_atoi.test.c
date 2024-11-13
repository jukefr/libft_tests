/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:39:05 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:04 by kjullien         ###   ########.fr       */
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

void	test_ft_strnstr(void)
{
	TEST_ASSERT_EQUAL(atoi("0"), ft_atoi("0"));
	TEST_ASSERT_EQUAL(atoi("0123"), ft_atoi("0123"));
	TEST_ASSERT_EQUAL(atoi("12345"), ft_atoi("12345"));
	TEST_ASSERT_EQUAL(atoi("-12345"), ft_atoi("-12345"));
	TEST_ASSERT_EQUAL(atoi("--12345"), ft_atoi("--12345"));
	TEST_ASSERT_EQUAL(atoi("-12345a123"), ft_atoi("-12345a123"));
	TEST_ASSERT_EQUAL(atoi("-a12345a123"), ft_atoi("-a12345a123"));
	TEST_ASSERT_EQUAL(atoi("  \t12345"), ft_atoi("  \t12345"));
	TEST_ASSERT_EQUAL(atoi("  \t12345\n\v"), ft_atoi("  \t12345\n\v"));
	TEST_ASSERT_EQUAL(atoi("1312131213121312"), ft_atoi("1312131213121312"));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strnstr);
	return (UNITY_END());
}
