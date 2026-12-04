#ifndef MEMMAN_ALLOCATE_H
#define MEMMAN_ALLOCATE_H

#ifdef __cplusplus
extern "C" {
#endif
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#ifdef __cplusplus
}
#endif

#endif
