/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:42:10 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:41 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_memcpy.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

void	*expected_area;
void	*testing_area;
char	*testing_string = "hello world";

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
	memcpy(expected_area, testing_string, 20);
	ft_memcpy(testing_area, testing_string, 20);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_bzero);
	return (UNITY_END());
}
