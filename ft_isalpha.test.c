/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:29:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 18:14:21 by kjullien         ###   ########.fr       */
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

void	test_ft_isalpha_a(void)
{
	TEST_ASSERT(ft_isalpha('a'));
}

void	test_ft_isalpha_j(void)
{
	TEST_ASSERT(ft_isalpha('j'));
}

void	test_ft_isalpha_z(void)
{
	TEST_ASSERT(ft_isalpha('z'));
}

void	test_ft_isalpha_A(void)
{
	TEST_ASSERT(ft_isalpha('A'));
}

void	test_ft_isalpha_J(void)
{
	TEST_ASSERT(ft_isalpha('J'));
}

void	test_ft_isalpha_Z(void)
{
	TEST_ASSERT(ft_isalpha('Z'));
}

void	test_ft_isalpha_0(void)
{
	TEST_ASSERT_FALSE(ft_isalpha('0'));
}

void	test_ft_isalpha_space(void)
{
	TEST_ASSERT_FALSE(ft_isalpha(' '));
}

void	test_ft_isalpha_null_terminator(void)
{
	TEST_ASSERT_FALSE(ft_isalpha(0));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_isalpha_a);
	RUN_TEST(test_ft_isalpha_j);
	RUN_TEST(test_ft_isalpha_z);
	RUN_TEST(test_ft_isalpha_A);
	RUN_TEST(test_ft_isalpha_J);
	RUN_TEST(test_ft_isalpha_Z);
	RUN_TEST(test_ft_isalpha_0);
	RUN_TEST(test_ft_isalpha_space);
	RUN_TEST(test_ft_isalpha_null_terminator);
	return (UNITY_END());
}
