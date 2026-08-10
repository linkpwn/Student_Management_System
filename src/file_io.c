#include "common.h"
#include"students.h"
#include"hp_ma.h" 

/**
 * 从文件中读取内容到缓冲区
 *filename 要读取的文件名
 *buffer 用于存储读取内容的缓冲区
 *bufferSize 缓冲区的最大容量
 */
size_t readFromFile(const char *filename, char *buffer, size_t bufferSize) {
    // 以只读模式打开文件
    FILE *file = fopen(filename, "r");
    // 如果文件打开失败，打印错误信息
    if (file == NULL) {
        perror("打开文件失败！！！");
         // 退出程序，并返回失败状态
        exit(EXIT_FAILURE);
    }
    // 从文件中读取bufferSize个字符到buffer
    size_t bytesRead = fread(buffer, sizeof(char), bufferSize, file);
    // 读取完毕后关闭文件
    fclose(file);
    return  bytesRead;
}

/**
 * 将内容写入指定文件
 * 
 *filename 要写入的文件名
 *buffer 包含要写入内容的缓冲区
 */
void writeToFile(const char *filename, const char *buffer) {
	// 以写入模式打开文件
    FILE *file = fopen(filename, "w");
    // 如果文件打开失败，打印错误信息
    if (file == NULL) {
        perror("打开文件失败！！！");
        // 退出程序，并返回失败状态
        exit(EXIT_FAILURE);
    }
    // 将buffer中的内容写入文件
    fwrite(buffer, sizeof(char), strlen(buffer), file);
    // 写入完毕后关闭文件
    fclose(file);
}
