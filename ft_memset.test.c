/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:35:28 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:46 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_memset.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

void	*expected_area;
void	*testing_area;

void	setUp(void)
{
	expected_area = malloc(20 * sizeof(uint8_t));
	testing_area = malloc(20 * sizeof(uint8_t));
}

void	tearDown(void)
{
	free(expected_area);
	free(testing_area);
}

void	reset(void)
{
	bzero(testing_area, 20);
	bzero(expected_area, 20);
}

void	test_ft_memset(void)
{
	// Base Test
	reset();
	memset(expected_area, 123, 20);
	ft_memset(testing_area, 123, 20);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	// Size 0 Test
	reset();
	memset(expected_area, 123, (0));
	ft_memset(testing_area, 123, 0);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	// Value Bigger Than uint8 Test
	reset();
	memset(expected_area, 1312, 20);
	ft_memset(testing_area, 1312, 20);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_memset);
	return (UNITY_END());
}
