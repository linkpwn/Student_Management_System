#include "common.h"
#include"students.h"
#include"hp_ma.h" 
#include <stdio.h>
#include <stdlib.h>

/**
 * 对文件内容进行加密。
 * inputFile  输入文件路径，包含要加密的消息。
 * outputFile 输出文件路径，保存加密后的消息。
 * cipherType 加密算法的类型（例如：1 表示凯撒密码，2 表示异或加密等）。
 * key       加密使用的密钥。
 */
void encryptMessage(const char *inputFile, const char *outputFile, int cipherType, int key) {
	// 定义一个缓冲区用于存储文件内容
	char buffer[MAX_STRING_LENGTH];
     // 从输入文件中读取内容到缓冲区
	size_t bytesRead = readFromFile(inputFile, buffer, sizeof(buffer));
	// 如果读取失败或文件为空，输出错误信息并返回
    if (bytesRead == 0) {
        printf("读取文件失败或文件为空\n");
        return;
    }
    switch (cipherType){
    	case 1:
    	caesarEncrypt(buffer,key);
		break;
		case 2:reverseEncrypt(buffer);
		break;
		case 3:
		transpositionEncrypt( buffer, key);
		break;
		case 4:
		xorEncrypt(buffer, (char)key);
		break;
	}
    // 将加密后的内容写入输出文件
    writeToFile(outputFile, buffer);
    // 打印加密信息
    printf("使用加密类型 %d 和密钥 %d 加密消息\n", cipherType, key);
    // 在这里实现具体的加密算法...
}

/**
 * 对文件内容进行解密。
 * inputFile  输入文件路径，包含要解密的消息。
 * outputFile 输出文件路径，保存解密后的消息。
 * cipherType 解密算法的类型（应与加密时使用的类型匹配）。
 * key       解密使用的密钥（应与加密时使用的密钥相同）。
 */
void decryptMessage(const char *inputFile, const char *outputFile, int cipherType, int key) {
	// 定义一个缓冲区用于存储文件内容
	char buffer[MAX_STRING_LENGTH];
    // 从输入文件中读取内容到缓冲区
	size_t bytesRead = readFromFile(inputFile, buffer, sizeof(buffer));
	// 如果读取失败或文件为空，输出错误信息并返回
    if (bytesRead == 0) {
        printf("读取文件失败或文件为空\n");
        return;
    }
    switch (cipherType){
    	case 1:
    	caesarDecrypt(buffer, key);
		break;
		case 2:reverseDecrypt(buffer);
		break;
		case 3:
		transpositionDecrypt(buffer,key);
		break;
		case 4:
		xorDecrypt(buffer,(char)key);
		break;
	}
    // 将加密后的内容写入输出文件
    writeToFile(outputFile, buffer);
    // 打印解密信息
    printf("使用加密类型 %d 和密钥 %d 解密消息\n", cipherType, key);
    // 在这里实现具体的解密算法...
}
