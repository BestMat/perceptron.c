perceptron: perceptron.c
	gcc -Wall -Wextra -pedantic -std=c99 perceptron.c -o bin/perceptron

clean: perceptron
	rm bin/perceptron
