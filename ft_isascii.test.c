/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:32:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:19 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_isascii.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_isascii(void)
{
	TEST_ASSERT(ft_isascii('0'));
	TEST_ASSERT(ft_isascii('9'));
	TEST_ASSERT(ft_isascii('A'));
	TEST_ASSERT(ft_isascii('Z'));
	TEST_ASSERT(ft_isascii('a'));
	TEST_ASSERT(ft_isascii('z'));
	TEST_ASSERT(ft_isascii('\n'));
	TEST_ASSERT(ft_isascii(' '));
	TEST_ASSERT(ft_isascii(0));
	TEST_ASSERT_FALSE(ft_isascii(u'È'));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_isascii);
	return (UNITY_END());
}
