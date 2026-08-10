#include "common.h"
#include"students.h"
#include"hp_ma.h" 

int call_en_or_de(){
	int choice,cipherChoice;
	char inputFile[MAX_STRING_LENGTH],outputFile[MAX_STRING_LENGTH];
	int shift = 0; // 凯撒密码的移位值
	int transpositionKey = 0; // 置换密码的密钥
	char xorKey = '\0'; // XOR 密码的密钥
	
	// 主循环，持续显示菜单并处理用户输入
	while(true){
		displayMenu();//显示主菜单
		
		// 提示用户选择操作，并读取用户输入
		 printf("请输入你的选择:\n");
		 //检查是否成功读取一个整数 
		 if(scanf("%d",&choice) != 1){
		    printf("输入非整数，请您输入一个整数\n");
		    //如果输入无效，提示用户重新输入 
		    // 清除输入缓冲区中的剩余字符
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { /* discard */ }
			continue;
		} 
		//根据用户选择执行相应操作
		switch(choice){
			case 1:
				//提示用户选择加密方法
				printf("选择加密的方法\n");
				printf("1.凯撒加密\n");
				printf("2.替换加密\n");
				printf("3.置换加密\n");
				printf("4.异或加密\n"); 
				printf("请输入您的选择：");
				// 检查是否成功读取一个整数
				if(scanf("%d", &cipherChoice) != 1){
					printf("输入非整数，请您输入一个整数\n");
					break;
				}
				
				//提示用户输入文件名
				printf("请输入加密前文件名\n");
				scanf("%s",inputFile);
				printf("请输出加密后文件名\n");
				scanf("%s",outputFile);
				
				//根据选择的加密方法获取额外参数
				switch(cipherChoice){
					case 1:
						printf("请输入凯撒密码的偏移值:\n");
						//获取凯撒密码的偏移值
						scanf("%d",&shift);
						break;
					case 3:
					    printf("请输入置换密码的密钥:\n");
						//获取置换密码的秘钥
						scanf("%d",&transpositionKey);
						break;
					case 4:
					    printf("请输入异或密码的密钥:\n");
						//获取异或密码的秘钥
						scanf(" %c",&xorKey);
						break;	
						}
					// 调用 encryptMessage 函数进行加密 
					encryptMessage(inputFile, outputFile, cipherChoice,
                              (cipherChoice == 1) ? shift :
                              (cipherChoice == 3) ? transpositionKey :
                              (cipherChoice == 4) ? xorKey : 0);
                    break;
                
            case 2:
			// 解密操作
			//提示用户选择解密方法
				printf("选择解密的方法\n");
				printf("1.凯撒解密\n");
				printf("2.替换解密\n");
				printf("3.置换解密\n");
				printf("4.异或解密\n"); 
				printf("请输入您的选择：");
				// 检查是否成功读取一个整数
				if(scanf("%d", &cipherChoice) != 1){
					printf("输入非整数，请您输入一个整数\n");
					break;
				}
				
				//提示用户输入文件名
				printf("请输入解密前文件名\n");
				scanf("%s",inputFile);
				printf("请输出解密后文件名\n");
				scanf("%s",outputFile);
				
				//根据选择的解密方法获取额外参数
				switch(cipherChoice){
					case 1:
						printf("请输入凯撒密码的偏移值:\n");
						//获取凯撒密码的偏移值
						scanf("%d",&shift);
						break;
					case 3:
					    printf("请输入置换密码的密钥:\n");
						//获取置换密码的秘钥
						scanf("%d",&transpositionKey);
						break;
					case 4:
					    printf("请输入异或密码的密钥:\n");
						//获取异或密码的秘钥
						scanf(" %c",&xorKey);
						break;	
							}
					// 调用 decryptMessage 函数进行加密 
					decryptMessage(inputFile, outputFile, cipherChoice,
                              (cipherChoice == 1) ? shift :
                              (cipherChoice == 3) ? transpositionKey :
                              (cipherChoice == 4) ? xorKey : 0);
                    break; 
				
			case 3:
			    //显示关于信息
			    displayAbout();
				break;
			case 4:
			    //显示帮助信息
				displayHelp();
				break;
			case 5:
				all_de();
				break;
			case 6:
			    //退出程序
				printf("退出程序...\n");
				return 0;
			default:
				printf("输入错误，请输入正确的选项！！！"); 
				}   
		} 
	}


