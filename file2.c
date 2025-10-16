
#include "file2.h"
#include "file3.h"
#include <stdlib.h>

void* load_config() {
    void* config = malloc(sizeof(Config));
    if (!config) return NULL;

    load_network_settings(config);
    return config;
}

void free_config(void* config) {
    free(config);
}
