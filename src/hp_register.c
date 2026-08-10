#include"common.h"
#include"students.h"
#include"hp_ma.h"

int hp_register() {
	int key=3;
    char username[USERNAME_MAX], password[PASSWORD_MAX], email[EMAIL_MAX];
    char encrypted_password[PASSWORD_MAX]; // 用于存储加密后的密码

    printf("请输入用户名: ");
    scanf("%49s", username);

    if (username_exists(username)) {
        printf("该用户名已存在，请选择其他用户名。\n");
        return 1;
    }

    printf("请输入密码: ");
    scanf("%49s", password);
    // 复制密码以便加密操作不会影响原始输入
    strcpy(encrypted_password, password);
        caesarEncrypt(encrypted_password,key);
        reverseEncrypt(encrypted_password);
        transpositionEncrypt(encrypted_password,key);
        xorEncrypt(encrypted_password, (char)key);
    printf("请输入邮箱: ");
    scanf("%99s", email); // 限制输入以防止缓冲区溢出

    // 在追加模式下打开文件并写入用户名、密码和电子邮件
    FILE *file = fopen(FILENAME, "a");
    if (file == NULL) {
        perror("无法打开文件");
        exit(EXIT_FAILURE);
    }

    fprintf(file, "%s %s %s\n", username, password, email);
    fclose(file);
    
    // 打开或创建密码文件，并以追加模式写入用户名和加密后的密码
    FILE *password_file = fopen(PASSWORDFILENAME, "a");
    if (password_file == NULL) {
        perror("无法打开密码文件");
        exit(EXIT_FAILURE);
    }

    // 写入时确保用户名和加密后的密码之间有足够的分隔符，以便后续读取
    fprintf(password_file, "%s %s %s\n", username, encrypted_password,email);
    fclose(password_file);

    printf("注册成功！\n");
    
    return 0; 
}
