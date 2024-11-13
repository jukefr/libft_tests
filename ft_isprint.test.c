/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:33:39 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:29 by kjullien         ###   ########.fr       */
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

void	test_ft_isprint(void)
{
	TEST_ASSERT(ft_isprint('0'));
	TEST_ASSERT(ft_isprint('9'));
	TEST_ASSERT(ft_isprint('A'));
	TEST_ASSERT(ft_isprint('Z'));
	TEST_ASSERT(ft_isprint('a'));
	TEST_ASSERT(ft_isprint('z'));
	TEST_ASSERT(ft_isprint('~'));
	TEST_ASSERT_FALSE(ft_isprint('\n'));
	TEST_ASSERT_FALSE(ft_isprint(0));
	TEST_ASSERT_FALSE(ft_isprint(127));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_isprint);
	return (UNITY_END());
}
