#include"common.h"
#include"students.h"
#include"hp_ma.h"


/**
 * 使用XOR密码算法对消息进行加密
 * 
 *message 要加密的消息
 *key XOR加密的密钥
 */
void xorEncrypt(char *message, char key) {
    for (int i = 0; message[i] != '\0'; ++i) {
    	// 对每个字符进行XOR操作
        message[i] ^= key;
    }
}

/**
 * 使用XOR密码算法对消息进行解密
 * 
 *message 要解密的消息
 *key XOR解密的密钥（与加密时相同）
 */
void xorDecrypt(char *message, char key) {
    xorEncrypt(message, key); // 解密与 XOR 密码的加密相同
}
