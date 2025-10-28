#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//int main()
//{
//	printf("hello bite!\n");
//	sleep(3);
//
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	printf("hello bite!");
//	sleep(3);
//
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	printf("hello world!");
//	fflush(stdout);
//	sleep(3);
//
//	return 0;
//}


//#include"process.h"    
//#include<stdio.h>    
//#include<unistd.h>    
//
//double total = 1024.0;
//double speed = 1.0;
//
//void DownLoad()
//{
//    double current = 0;
//    while (current <= total)
//    {
//        FlushProcess(total, current); // 下载代码
//        usleep(3000);
//        current += speed; // 充当下载数据
//    }
//    printf("\ndownload %.2lfMB Done\n", current);
//}
//
//int main()
//{
//    DownLoad();
//
//    return 0;
//}


//SRC = $(wildcard * .c)
//OBJ = $(SRC:.c = .o)
//BIN = processbar
//
//$(BIN) :$(OBJ)
//gcc - o $@ $ ^
//%.o: % .c
//gcc - c $ <
//
//    .PHONY :
//    clean :
//    rm - rf $(OBJ) $(BIN)