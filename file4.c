
#include "file4.h"
#include <stdlib.h>

typedef struct {
    char* cert;
    char* key;
} Security;

void* init_security() {
    Security* sec = malloc(sizeof(Security));
    if (!sec) return NULL;

    sec->cert = malloc(512);
    sec->key = malloc(512);

    return sec;
}

void free_security(void* sec) {
    Security* s = (Security*)sec;
    free(s->cert);
    free(s->key);
    free(s);
}
