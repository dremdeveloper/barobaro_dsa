# 13장 해시 실행 결과

[13장 해시 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## multiplication_hash

[`key × 0.618034`의 소수 부분에 8을 곱해 버킷을 고르는 곱셈법 해시](c/multiplication_hash.c)

```sh
python3 run.py multiplication_hash
```

```text
17을 찾았습니다.
```

## chaining_hash

[나머지 연산(`key % 7`)으로 버킷을 고르고, 충돌한 키를 연결 리스트 앞에 붙이는 체이닝 해시](c/chaining_hash.c)

```sh
python3 run.py chaining_hash
```

```text
17을 찾았습니다.
```
