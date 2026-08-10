#include "common.h"
#include"students.h"
#include"hp_ma.h" 

/**
 * 使用凯撒密码算法对消息进行加密
 * message 要加密的消息
 * shift   偏移量
 */
void caesarEncrypt(char *message, int shift) {
    for (int i = 0; message[i] != '\0'; ++i) {
    	// 检查字符是否为字母
        if (isalpha(message[i])) {
        	// 确定字母的基数（大写或小写）
            char base = isupper(message[i]) ? 'A' : 'a';
            message[i] = ((message[i] - base + shift) % 26) + base;
        }
    }
}

/**
 * 使用凯撒密码算法对消息进行加密
 * message 要加密的消息
 * shift   偏移量
 */
void caesarDecrypt(char *message, int shift) {
    for (int i = 0; message[i] != '\0'; ++i) {
    	// 检查字符是否为字母
        if (isalpha(message[i])) {
        	// 确定字母的基数（大写或小写）
            char base = isupper(message[i]) ? 'A' : 'a';
            // 应用凯撒密码反向偏移
            message[i] = ((message[i] - base - shift + 26) % 26) + base;
        }
    }
}
