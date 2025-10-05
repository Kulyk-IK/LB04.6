#include <iostream>
#include <cmath>

int main() {
	double sum1 = 0.0;
	////while - loop
	{
		int k = 1;
		while (k <= 20) {
			double sum2 = 0.0;
			int i = k;

			while (i <= 40 - k) {
				sum2 += i * i;
				i++;
			}

			sum1 += (1.0 + sqrt(sum2)) / (k * k);

			k++;
		}
		std::cout << sum1 << std::endl;
	}

	////do...while - loop
	{
		sum1 = 0.0;
		
		int k = 1;
		do {
			double sum2 = 0.0;

			int i = k;
			do {
				sum2 += i * i;
				i++;
			} while (i <= 40 - k);

			sum1 += (1.0 + sqrt(sum2)) / (k * k);

			k++;
		} while (k <= 20);
		std::cout << sum1 << std::endl;
	}

	////for++ - loop
	sum1 = 0.0;

	for (int k = 1; k <= 20; k++) {
		double sum2 = 0.0;

		for (int i = k; i <= 40 - k; i++) {
			sum2 += i * i;
		}

		sum1 += (1.0 + sqrt(sum2)) / (k * k);
	}
	std::cout << sum1 << std::endl;

	//for-- - loop
	sum1 = 0.0;

	for (int k = 20; k >= 1; k--) {
		double sum2 = 0.0;

		for (int i = 40 - k; i >= k; i--) {
			sum2 += i * i;
		}

		sum1 += (1.0 + sqrt(sum2)) / (k * k);
	}
	std::cout << sum1 << std::endl;

	return 0;
}