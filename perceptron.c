// perceptron.c: A single-layer perceptron implementation in C

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

#define ITERATIONS 10000

int data[4][3] = {
  {0, 0, 0},
  {0, 1, 0},
  {1, 0, 0},
  {1, 1, 1}
};

float sigmoid(float x) {
  return 1/(1 + pow(M_E, -x));
}

float random_float(void) {
  return rand() / (float) RAND_MAX;
}

int main(void) {
  printf("BestNet: A single-layer perceptron implementation in C\n");
  printf("Training AND Gate...\n\n");
  srand(time(0));

  float weight[4][3] = {
    {random_float(), random_float()},
    {random_float(), random_float()},
    {random_float(), random_float()},
    {random_float(), random_float()}
  };

  float learning_rate = 0.9f;
  float bias = 0.0f;
  for (size_t n = 0; n < ITERATIONS; ++n) {
    for (size_t i = 0; i < 4; ++i) {
      float dot_product = 0.0f;
      dot_product += data[i][0] * weight[i][0];
      dot_product += data[i][1] * weight[i][1];

      float expected  = data[i][2];
      float predicted = sigmoid(dot_product + bias);
      float error     = expected - predicted;

      if (predicted != expected) {
	for (size_t j = 0; j < 2; ++j) {
	  weight[i][j] += learning_rate * error * data[i][j];
	}
	bias += error;
      }
    }
  }

  for (size_t i = 0; i < 4; ++i) {
    float dot_product = 0.0f;
    dot_product += data[i][0] * weight[i][0];
    dot_product += data[i][1] * weight[i][1];

    float predicted = sigmoid(dot_product + bias);
    float error = data[i][2] - predicted;

    printf("%d & %d = %f (error = %f%%)\n", data[i][0], data[i][1], predicted, fabs(error) * 100);
  }

  return 0;
}
