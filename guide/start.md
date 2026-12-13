# 배열에 든 세 수 더하기

2장의 `array_sum.c`는 13, 25, 17을 차례로 더합니다. 웹에서 한 번 실행한 다음, 덧셈을 할 때마다 중간값도 나오게 고쳐 봅시다.

예제 파일을 내려받아 쓰실 분은 [내 컴퓨터에서 실행하기](#내-컴퓨터에서-실행하기)로 가세요.

## 웹에서 먼저 실행하기

1. [array_sum.c](../examples/02장_자료구조를_위한_C언어_문법/array_sum.c)를 열고 코드 오른쪽 위의 복사 버튼을 누르세요. 직접 선택할 때는 `#include`부터 마지막 `}`까지 복사합니다.
2. [온라인 C 컴파일러](https://www.programiz.com/c-programming/online-compiler/)를 새 탭에 엽니다. 편집기에 들어 있는 코드를 전부 지우고 붙여 넣으세요. 코드는 외부 서비스에서 실행되므로 공개된 예제만 사용하세요.
3. **Run**을 누릅니다. 키보드로 넣을 값은 없습니다. 출력 창에 세 수의 합인 `55`가 나옵니다.

## 세 줄로 바꿔 보기

반복문은 세 번 도는데 왜 출력은 한 줄뿐일까요? `printf`가 반복문이 끝난 다음에 한 번만 실행되기 때문입니다.

| `i` | 이번에 더한 값 | 더한 뒤의 `sum` |
|---|---|---|
| 0 | `arr[0]` = 13 | 0 + 13 = 13 |
| 1 | `arr[1]` = 25 | 13 + 25 = 38 |
| 2 | `arr[2]` = 17 | 38 + 17 = 55 |

이제 `printf`를 반복문 안으로 옮겨 봅시다. 원래 코드에서 `for`로 시작하는 줄부터 `printf`가 있는 줄까지 다음 코드로 바꾸세요. `return 0;`과 마지막 닫는 중괄호는 그대로 둡니다.

```c
for (int i = 0; i < 3; i++) {
    sum += arr[i];
    printf("%d\n", sum);
}
```

다시 **Run**을 누르면 세 줄이 나옵니다.

```text
13
38
55
```

`55`가 두 번 나왔다면 반복문 아래에 원래의 `printf`가 남아 있는지 보세요. 다시 처음부터 해 보고 싶을 때는 [원래 코드](../examples/02장_자료구조를_위한_C언어_문법/array_sum.c)를 열면 됩니다.

## 내 컴퓨터에서 실행하기

컴퓨터에 예제를 내려받으면 코드를 고쳐 가며 여러 번 실행할 수 있습니다. C 컴파일러가 이미 있다면 파일을 받은 뒤 [직접 컴파일](#c만-설치했다면)해도 됩니다.

### 1. 파일 내려받기

저장소 첫 화면의 초록색 **Code → Download ZIP**을 누르고 압축을 풉니다. 폴더 이름 끝에 `-main`이나 브랜치 이름이 붙어도 괜찮습니다. `README.md`, `run.py`, `examples`가 나란히 보이는 폴더를 찾으세요.

- **Windows**에서는 그 폴더의 주소 표시줄에 `powershell`을 입력하고 Enter를 누릅니다.
- **macOS**에서는 터미널을 열고 `cd `를 입력한 뒤 폴더를 터미널 창으로 끌어 놓고 Enter를 누릅니다. `cd` 다음의 공백 하나가 중요합니다.
- **Ubuntu**에서는 폴더의 빈 곳을 마우스 오른쪽 버튼으로 클릭하고 터미널 열기를 선택합니다.

<details>
<summary>Git을 이미 쓴다면</summary>

```sh
git clone https://github.com/dremdeveloper/barobaro_dsa.git
cd barobaro_dsa
```

</details>

### 2. 실행할 언어 고르기

C만 공부한다면 [직접 컴파일하기](#c만-설치했다면)로 시작할 수 있습니다. 장과 예제 이름으로 실행하는 `run.py`를 쓰려면 Python 3.8 이상도 필요합니다. 다른 언어는 비교하고 싶을 때 설치하세요.

| 내 환경 | C와 Python 준비 | 터미널에서 한 줄씩 확인 |
|---|---|---|
| Windows | [Python](https://www.python.org/downloads/windows/)과 [MSYS2](https://www.msys2.org/)를 설치합니다. 아래 안내를 따라 GCC를 준비하세요. | `py --version`, `gcc --version` |
| macOS | `xcode-select --install`로 명령줄 도구를 설치합니다. 필요하면 [Python](https://www.python.org/downloads/macos/)도 설치합니다. | `python3 --version`, `gcc --version` |
| Ubuntu 또는 WSL의 Ubuntu | `sudo apt update` 후 `sudo apt install build-essential python3`을 실행합니다. | `python3 --version`, `gcc --version` |

<details>
<summary>Windows에서 GCC 준비하기</summary>

1. 시작 메뉴에서 **MSYS2 UCRT64**를 열고 `pacman -Syu`를 실행하세요. 창을 닫고 다시 실행하라는 안내가 나오면 같은 터미널을 열어 한 번 더 실행합니다.
2. `pacman -S --needed mingw-w64-ucrt-x86_64-gcc`를 실행해 설치합니다.
3. 기본 경로에 설치했다면 저장소 폴더에서 연 **PowerShell**에 아래 명령을 한 줄씩 입력하세요. 첫 줄은 지금 열어 둔 창에서만 적용됩니다. 새 창을 열면 다시 입력하세요.

```powershell
$env:Path = "C:\msys64\ucrt64\bin;" + $env:Path
gcc --version
py --version
py run.py array_sum
```

`py`가 없고 `python --version`에 Python 3.8 이상이 나온다면 `python run.py array_sum`도 됩니다. 한글이 깨지면 [도움말](help.md)을 보세요.

</details>

### 3. 예제 실행하기

macOS와 Linux에서는 아래 명령을 씁니다. Windows PowerShell에서는 맨 앞의 `python3`만 `py`로 바꾸세요.

| 해 보고 싶은 일 | 명령 | 확인할 것 |
|---|---|---|
| 02장 예제 찾기 | `python3 run.py 02` | 예제 이름과 파일 경로 |
| C로 합 구하기 | `python3 run.py array_sum` | 55 |
| Python만으로 시작하기 | `python3 run.py array_sum --lang py` | 55 |
| 입력 파일로 실행하기 | `python3 run.py climb_stairs` | 3번째 계단, 3가지 |
| 내가 고른 숫자 넣기 | `python3 run.py climb_stairs --stdin` | 4를 입력하고 Enter를 누르면 5가지 |
| 책의 실전 문제 풀기 | `python3 run.py 05-01` | 13의 2진수 표현인 1101 |

`run.py`가 하는 일은 파일을 찾아 컴파일하고 실행하는 것입니다. 입력이 필요한 예제에는 같은 폴더의 `.in` 파일을 넣어 줍니다. 출력 창에서 `입력 파일`로 시작하는 줄은 실행 도구의 안내입니다.

### C만 설치했다면

`array_sum.c`가 있는 [02장 폴더](../examples/02장_자료구조를_위한_C언어_문법/README.md)로 들어가서 터미널을 여세요. `gcc`로 컴파일하면 `sum`이라는 실행 파일이 생깁니다. 컴파일에 성공하면 대개 아무 메시지도 나오지 않습니다.

```sh
gcc -std=c99 -Wall -Wextra array_sum.c -o sum
./sum
```

PowerShell이라면 두 번째 줄은 `.\sum.exe`입니다. 소스를 고쳤다면 첫 번째 줄부터 다시 실행하세요. Visual Studio를 쓴다면 [C 환경별 안내](../syntax/c/README.md)를 보세요.

다른 예제도 [장별 목차](../README.md#예제-코드)에서 골라 실행해 보세요. 예상과 다른 결과가 나왔다면 [오류 메시지와 대처 방법](help.md)을 참고하세요.
