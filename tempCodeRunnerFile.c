
#include <stdio.h>
#include "stack.h" // 우리가 만든 스택 함수 원형이 담긴 헤더 파일

int main() {
    printf("--- 스택 구현 최종 테스트 시작 ---\n");

    // 1. 초기 상태 확인 (size: 0, empty: 1)
    printf("1. 초기 상태: 크기(%d), 비었는지(%d)\n", size(), empty());
    
    // --- PUSH 연산 ---
    printf("\n2. PUSH 5, 15 실행\n");
    push(5);
    printf("   5 PUSH 후: 크기(%d), TOP(%d)\n", size(), top()); // TOP은 5
    push(15);
    printf("   15 PUSH 후: 크기(%d), TOP(%d)\n", size(), top()); // TOP은 15 (새로운 맨 위)
    
    // 3. TOP 확인 (제거하지 않음)
    printf("\n3. TOP 확인: %d (노드 제거 없음)\n", top());

    // --- POP 연산 ---
    printf("\n4. POP 실행: %d\n", pop()); // 15가 나와야 함
    printf("   POP 후 상태: 크기(%d), TOP(%d)\n", size(), top()); // 5가 남아 있어야 함

    // 5. 남은 요소 POP
    printf("5. POP 실행: %d\n", pop()); // 5가 나와야 함
    
    // 6. 비어있는 상태 확인 (스택 언더플로우 테스트)
    printf("\n6. POP 후 상태:\n");
    printf("   크기: %d, 비었는지(%d)\n", size(), empty()); 
    
    printf("7. 빈 스택 TOP 시도: %d\n", top()); // 비었으므로 -1 반환
    printf("8. 빈 스택 POP 시도: %d\n", pop()); // 비었으므로 -1 반환
    
    return 0;
}