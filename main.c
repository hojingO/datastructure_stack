// 📁 main.c 파일

#include <stdio.h>
#include "stack.h" 

int main() {
    printf("--- 스택 구현 최종 테스트 시작 ---\n");

    printf("1. 초기 상태: 크기(%d), 비었는지(%d)\n", size(), empty());
    
    printf("\n2. PUSH 5, 15 실행\n");
    push(5);
    push(15);
    printf("   PUSH 후: 크기(%d), TOP(%d)\n", size(), top()); 

    printf("\n3. POP 실행: %d\n", pop()); 
    printf("   POP 후 상태: 크기(%d), TOP(%d)\n", size(), top()); 

    printf("4. POP 실행: %d\n", pop()); 
    
    printf("\n5. 최종 상태:\n");
    printf("   크기: %d, 비었는지(%d)\n", size(), empty()); 
    
    printf("6. 빈 스택 POP 시도: %d\n", pop()); 
    
    return 0;
}