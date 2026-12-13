// 02.2  세 칸의 크기를 재는 일과 그 배열의 시작 위치를 기억하는 일은 어떻게 다를까요?
// array_vs_pointer.c를 Java로 옮긴 코드입니다.
// Java에는 포인터와 sizeof가 없습니다. 배열 변수는 배열 객체를 가리키는 참조이고, 참조의 크기는 JVM이 정합니다.
// 그래서 C 코드의 두 줄 중 배열 크기만 같은 방법으로 계산하고, 두 번째 줄은 참조가 같은 배열을 가리키는지 확인합니다.
public class ArrayVsPointer {
    public static void main(String[] args) {
        int[] arr = {3, 2, 7};      // ❶ int형 원소 3개를 저장하는 배열 선언
        int[] p = arr;              // ❷ 같은 배열 객체를 가리키는 참조 p

        System.out.println(arr.length * Integer.BYTES);     // ❸ 원소 수 × int 크기(4바이트) = 12
        System.out.println(p == arr);                       // ❹ p와 arr은 같은 배열을 가리킵니다: true
    }
}
