#include <stdio.h>
#include <stdlib.h>
#include "file1.h"

int main() {
    DataProcessor* processor = init_processor();
    if (!processor) {
        printf("初始化失败\n");
        return 1;
    }

    process_data(processor);
    printf("数据处理完成\n");

    return 0;
}
