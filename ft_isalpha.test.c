/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:29:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 01:09:11 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_isalpha.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_lowercase(void)
{
	TEST_ASSERT(ft_isalpha('a'));
	TEST_ASSERT(ft_isalpha('j'));
	TEST_ASSERT(ft_isalpha('z'));
}

void	test_uppercase(void)
{
	TEST_ASSERT(ft_isalpha('A'));
	TEST_ASSERT(ft_isalpha('J'));
	TEST_ASSERT(ft_isalpha('Z'));
}

void	test_non_alpha(void)
{
	TEST_ASSERT_FALSE(ft_isalpha('0'));
	TEST_ASSERT_FALSE(ft_isalpha(' '));
	TEST_ASSERT_FALSE(ft_isalpha(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_lowercase);
	RUN_TEST(test_uppercase);
	RUN_TEST(test_non_alpha);
	return (UNITY_END());
}

