#include"common.h"
#include"students.h"
#include"hp_ma.h"


/**
 * 使用置换密码算法对消息进行加密
 * 置换密码通过重新排列消息中的字符来加密
 *message 要加密的消息
 *key 密钥，表示列数，用于确定置换的步长
 */
void transpositionEncrypt(char *message, int key) {
	// 获取消息的长度
    int length = strlen(message);
    // 创建一个缓冲区用于存储加密后的消息
    char buffer[BUFFER_SIZE] = "";
    int col;
    int row;
    // 对于密钥指定的每列
    for (col = 0; col < key; ++col) {
    	// 对于每列中的每个字符
        for (row = col; row < length; row += key) {
            strncat(buffer, message + row, 1);
        }
    }
    // 将字符添加到缓冲区
    strcpy(message, buffer);
}

void transpositionDecrypt(char *message, int key) {
	// 获取加密消息的长度
    int length = strlen(message);
    // 列数等于密钥值
    int numCols = key;
    // 计算行数，确保能容纳所有字符
    int numRows = (length + key - 1) / key;
    // 计算填充位置的数量
    int numEmptySlots = numRows * numCols - length;                           
    int numEmptySlots1=numEmptySlots;
    // 创建一个缓冲区用于存储解密后的消息
    char buffer[BUFFER_SIZE] = "";
    // 用于跟踪message中当前处理的位置
    int index = 0;
    // 构建一个二维数组来模拟矩阵
    char matrix[numRows][numCols];
    memset(matrix, '\0', sizeof(matrix));
    int col; 
    // 遍历每一列
    for ( col = 0; col < numCols; ++col) {
        int row = 0;
        // 遍历每一行 
        while (row < numRows && index < length) {
        	
            if (numEmptySlots1 > 0 && row == numRows - 1 && col>=numCols-numEmptySlots ) {
                // 跳过应该为空的槽位
                numEmptySlots1--;
                row++;
                continue;
            }
            matrix[row][col] = message[index++];
            //移动到下一行 
            row++;
        }
    }
    // 按行顺序读取矩阵，恢复原始消息
    for (int row = 0; row < numRows; ++row) {
        for (int col= 0; col< numCols; ++col) {
            if (matrix[row][col] != '\0') {
                strncat(buffer, &matrix[row][col], 1);
            }
        }
    }
    // 将解密后的消息复制回原消息
    strcpy(message, buffer);
}
