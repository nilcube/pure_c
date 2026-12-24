#ifndef PURE_C_QUEUE
# define PURE_C_QUEUE

# include <pthread.h>
# include <stdbool.h>
# include "common.h"


typedef struct Queue {

  Node* head;
  Node* tail;

  size_t length; // store the queue length.

  pthread_mutex_t mutex; // multi-thread access.

} Queue;


/* 
 * Initializes the `Queue`.
 * Return `NULL` if allocation
 * or mutex initialization failed.
*/
Queue* queue_init(void);

/*
 * Returns the `Queue` 's head.
 * If the head is not `NULL`, advances the `Queue` 's head to the next node.
 *
 * Note: Passing `NULL` as an argument may cause a segmentation fault.
 */
Node* queue_get(Queue *q);

/*
 * free the `Queue` q & and pass Node's data
 * to del, if del function wasn't `NULL`.
 *
 * if q is `NULL`, the function will do nothing.
*/
void queue_free(Queue* q, void (*del)(void *));

/*
 * init a `Node` and add it to the Queue's tail.
 * if initialization faild it return `NULL`.
 *
 * if `Queue` was `NULL`, it will segfault.
*/
Node* queue_put(Queue* q, void* data);

/*
 * Return Queue's length.
 * if `Queue` was `NULL`, it will segfault.
*/
size_t queue_length(Queue* q);

/*
 * check if `Queue` is empty.
 * if `Queue` was `NULL`, it will segfault.
*/
bool is_queue_empty(Queue* q);


#endif 

