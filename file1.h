
#ifndef FILE1_H
#define FILE1_H

typedef struct {
    void* buffer;
    int size;
    void* config;
} DataProcessor;

DataProcessor* init_processor();
void process_data(DataProcessor* processor);
void cleanup_processor(DataProcessor* processor);

#endif
