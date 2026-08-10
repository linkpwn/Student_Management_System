#include "common.h"
#include"students.h"
#include"hp_ma.h" 

//显示程序的基本信息和开发者的基本信息 
void displayAbout(){
    printf("\n%s v%s\n", PROGRAM_NAME, VERSION);
    printf("开发时间：%s\n", DEVELOPMENT_TIME);
    printf("本程序演示了简单的加密方法，包括凯撒密码、反向密码、换位密码和异或密码。\n");
    printf("仅供教育目的使用。\n\n");

    DeveloperInfo dev;
    initializeDeveloperInfo(&dev);
    printDeveloperInfo(&dev);
}

void displayAbout1(){
    printf("\n学生管理系统 v1.0\n");
    printf("开发时间：%s\n", DEVELOPMENT_TIME);
    printf("本程序演示了一个简单的学生管理系统。\n");
    printf("仅供教育目的使用。\n\n");

    DeveloperInfo dev;
    initializeDeveloperInfo(&dev);
    printDeveloperInfo(&dev);
}

//提供程序的管理员使用指南
void displayHelp(){
    printf("\n使用说明:\n");
    printf("1. 从主菜单选择一个选项。\n");
    printf("2. 对于加密或解密，选择所需的方法。\n");
    printf("3. 提供输入文件名、输出文件名及任何所需的参数，如移位值或密钥。\n");
    printf("4. 程序将根据您的选择处理文件。\n");
    printf("5. 要退出程序，请从主菜单选择“退出”选项。\n\n");
}

//提供程序的用户使用指南
void displayHelp1(){
    printf("\n使用说明:\n");
    printf("1. 从主菜单选择一个选项。\n");
    printf("2. 根据提示输入功能的选项进入功能区\n");
    printf("3. 进入功能区后，根据选项提示,选择你要进行的操作\n");
    printf("4. 程序将根据您的选择处理文件\n");
    printf("5. 要退出程序，请从主菜单选择“退出”选项。\n\n");
}


