#include"common.h"
#include"students.h"
#include"hp_ma.h"

int main(){
	while(1){
	enter_menu();
	int choice ;
	int ch2;
	int ch1;
	if(scanf("%d",&choice) != 1){
		    printf("输入非整数，请您输入一个整数\n");
		    //如果输入无效，提示用户重新输入 
		    // 清除输入缓冲区中的剩余字符
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { /* discard */ }
			continue;
		} 
	switch (choice){
		case 1:
			printf("您是否注册过，如果注册过请选 1 ，如果没注册过请选 2\n");
			printf("请输入您的选择：");
			scanf("%d",&ch1);
			switch(ch1){
				case 1:
					if(hp_log()==0){
						hp_students();}
	                break;
				case 2:
					if(hp_register()==0){
						hp_students();
					}
					else {
						return 0;
					}
					break;
				default:
					printf("无效选择。请您输入1 ，2\n"); 	
			}
			break;
		case 2:
			printf("您是否注册过，如果注册过请选 1 ，如果没注册过请选 2\n");
			printf("请输入您的选择：");
			scanf("%d",&ch2);
			switch(ch2){
				case 1:
					ma_log();
					call_en_or_de();
	                break;
				case 2:
					ma_register();
					call_en_or_de();
					break;
				default:
					printf("无效选择。请您输入1 ，2 , 0\n"); 	
			}
			break;
		case 0:
		     printf("感谢使用本程序!");
			 return 0; 
	    default:
					printf("无效选择。请您输入1 ，2\n"); 		
	}
}
return 0;
}
