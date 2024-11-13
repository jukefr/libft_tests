/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:34:20 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:23 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strlen.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <string.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_strlen(void)
{
	TEST_ASSERT_EQUAL(strlen("hello"), ft_strlen("hello"));
	TEST_ASSERT_EQUAL(strlen("world"), ft_strlen("world"));
	TEST_ASSERT_EQUAL(strlen(""), ft_strlen(""));
	TEST_ASSERT_EQUAL(strlen("0123456789"), ft_strlen("0123456789"));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strlen);
	return (UNITY_END());
}
