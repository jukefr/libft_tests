/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:28:51 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:14 by kjullien         ###   ########.fr       */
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

void	test_ft_isalnum(void)
{
	TEST_ASSERT(ft_isalnum('0'));
	TEST_ASSERT(ft_isalnum('5'));
	TEST_ASSERT(ft_isalnum('9'));
	TEST_ASSERT(ft_isalnum('a'));
	TEST_ASSERT(ft_isalnum('A'));
	TEST_ASSERT(ft_isalnum('z'));
	TEST_ASSERT(ft_isalnum('Z'));
	TEST_ASSERT_FALSE(ft_isalnum(' '));
	TEST_ASSERT_FALSE(ft_isalnum(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_isalnum);
	return (UNITY_END());
}
