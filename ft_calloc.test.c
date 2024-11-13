/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:39:31 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:11 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_calloc.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

void	*expected_area;
void	*testing_area;

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	reset(void)
{
	free(expected_area);
	free(testing_area);
}

void	test_ft_calloc(void)
{
	// Base Test
	reset();
	expected_area = calloc(15, sizeof(int));
	testing_area = ft_calloc(15, sizeof(int));
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 15 * sizeof(int));
	// Size 0
	reset();
	expected_area = calloc(15, 0);
	testing_area = ft_calloc(15, 0);
	// Overflow Size
	reset();
	expected_area = calloc(SIZE_MAX + 123, sizeof(int));
	testing_area = ft_calloc(SIZE_MAX + 123, sizeof(int));
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, (SIZE_MAX + 123)
		* sizeof(int));
	reset();
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_calloc);
	return (UNITY_END());
}
