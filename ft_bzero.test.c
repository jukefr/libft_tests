/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:45:05 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:08 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_bzero.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdint.h>
#include <stdlib.h>
#include <strings.h>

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

void	test_ft_bzero(void)
{
	bzero(expected_area, 20);
	ft_bzero(testing_area, 20);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_bzero);
	return (UNITY_END());
}
