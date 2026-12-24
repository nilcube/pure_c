#include "pure_c/queue.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define BLACK       "\033[30m"
#define RED         "\033[31m"
#define GREEN       "\033[32m"
#define YELLOW      "\033[33m"
#define BLUE        "\033[34m"
#define MAGENTA     "\033[35m"
#define CYAN        "\033[36m"
#define WHITE       "\033[37m"
#define RESET       "\033[0m"

bool test1(void)
{
  Queue* q = queue_init();
  if (q == NULL)
    return true;
  free(q);
  return false;
}

bool test2(void){
  Queue* q = queue_init();

  if (q == NULL)
    return true;
  for (int i=0;i<10; i++)
    queue_put(q, NULL);
  for (int i=0;i<11; i++)
    free(queue_get(q));
  return false;
}

bool test3(void){
  Queue* q = queue_init();

  if (q == NULL)
    return true;
  for (int i=0;i<10; i++)
    queue_put(q, NULL);
  queue_free(q,NULL);

  q = queue_init();
  for (int i=0;i<10; i++)
    queue_put(q, malloc(sizeof(char)));
  queue_free(q, free);
  q = NULL;
  return false;
}


void print_test_result(bool bad_result, int test_number){
  if (bad_result)
    printf("\tTest %d: %s[%s]%s\n", test_number, RED, "KO", RESET);
  else
    printf("\tTest %d: %s[%s]%s\n", test_number, GREEN, "OK", RESET);
}

int main(void)
{
  print_test_result(test1(), 1);
  print_test_result(test2(), 2);
  print_test_result(test3(), 3);
  return 0;
}
