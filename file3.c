
#include "file3.h"
#include "file4.h"
#include <stdlib.h>
#include <string.h>

void load_network_settings(void* config) {
    Config* cfg = (Config*)config;
    cfg->server = strdup("example.com");
    cfg->port = 8080;
    cfg->security = init_security();
}

void free_network_settings(void* config) {
    Config* cfg = (Config*)config;
    free(cfg->server);
    free_security(cfg->security);
}
