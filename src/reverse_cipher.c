#include"common.h"
#include"students.h"
#include"hp_ma.h"


/**
 * 使用反向密码算法对消息进行加密
 * 反向密码算法通过反转字符串中的字符顺序来加密消息。
 *message 要加密的消息
 */
void reverseEncrypt(char *message) {
	// 获取消息的长度
    int length = strlen(message);
    for (int i = 0; i < length / 2; ++i) {
    	// 临时存储前半部分的字符
        char temp = message[i];
        // 将后半部分的字符复制到前半部
        message[i] = message[length - i - 1];
         // 将临时存储的字符复制到后半部分
        message[length - i - 1] = temp;
    }
}

/**
 * 使用反向密码算法对消息进行解密
 * 由于反向密码的加密和解密过程相同，解密函数直接调用加密函数。
 *message 要解密的消息
 */
void reverseDecrypt(char *message) {
    reverseEncrypt(message); // 解密与反向密码的加密相同
}
