#include "main.h"

/**
 * check_prime - checks whether a number has a divisor
 * @n: number
 * @divisor: divisor to test
 *
 * Return: 1 if n has no divisor, otherwise 0
 */
int check_prime(int n, int divisor)
{
	if (divisor * divisor > n)
		return (1);
	if (n % divisor == 0)
		return (0);
	return (check_prime(n, divisor + 1));
}

/**
 * is_prime_number - checks if a number is prime
 * @n: number
 *
 * Return: 1 if prime, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);
	return (check_prime(n, 2));
}
