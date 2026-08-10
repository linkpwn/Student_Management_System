#include"common.h"
#include"students.h"
#include"hp_ma.h"

int ma_register(){
    char username[USERNAME_MAX], password[PASSWORD_MAX], email[EMAIL_MAX];

    printf("请输入管理员名: ");
    scanf("%49s", username);

    printf("请输入密码: ");
    scanf("%49s", password);
    
    printf("请输入邮箱: ");
    scanf("%99s", email); // 限制输入以防止缓冲区溢出
    
    // 在追加模式下打开文件并写入用户名、密码和电子邮件
    FILE *ma_file = fopen(MAFILENAME, "a");
    if (ma_file == NULL) {
        perror("无法打开文件");
        exit(EXIT_FAILURE);
    }
    fprintf(ma_file, "%s %s %s\n", username, password, email);
    fclose(ma_file);
    
    printf("注册成功！\n");
    
    return 0;
}
