
#include "file1.h"
#include "file2.h"
#include <stdlib.h>

DataProcessor* init_processor() {
    DataProcessor* p = malloc(sizeof(DataProcessor));
    if (!p) return NULL;

    p->buffer = malloc(1024);
    p->config = load_config();
    p->size = 1024;

    return p;
}

void process_data(DataProcessor* processor) {
    // 处理数据...
}

void cleanup_processor(DataProcessor* processor) {
    if (processor) {
        free(processor->buffer);
        free(processor);
    }
}
