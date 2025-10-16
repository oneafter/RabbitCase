
#ifndef FILE3_H
#define FILE3_H

typedef struct {
    char* server;
    int port;
    void* security;
} Config;

void load_network_settings(void* config);
void free_network_settings(void* config);

#endif
