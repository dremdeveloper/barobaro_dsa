# 첫 예제 실행하기

책의 코드를 한 줄씩 따라가다 보면 ‘여기까지 실행했을 때 변수에 어떤 값이 들어 있을까?’ 하고 궁금할 때가 있습니다. 이번에는 코드를 직접 실행해서 그 값을 화면에 띄워 봅시다.

첫 실습으로 2장의 배열 예제를 골랐습니다. 점수 세 개를 더하는 짧은 코드라서 손으로 계산한 값과 프로그램이 계산한 값을 하나씩 맞춰 보기 좋습니다.

웹에서 바로 시작할 수 있으니 따로 설치할 프로그램은 없습니다. 예제를 내려받아 쓰시려면 [내 컴퓨터에서 실행하기](#내-컴퓨터에서-실행하기)를 참고하세요.

## 웹에서 먼저 실행하기

1장에서는 13, 25, 17 중 가장 큰 점수를 찾았습니다. 이번에는 같은 세 점수를 `arr`라는 배열에 담아 차례로 더합니다.

1. [array_sum.c](../examples/02장_자료구조를_위한_C언어_문법/c/array_sum.c)를 열고 코드 오른쪽 위의 복사 버튼을 누르세요. 마우스로 직접 선택할 때는 `#include`부터 마지막 `}`까지 복사합니다.
2. [온라인 C 컴파일러](https://www.programiz.com/c-programming/online-compiler/)를 새 탭에 엽니다. 편집기에 있는 코드를 모두 지우고 복사한 코드를 붙여 넣으세요. 외부 사이트이므로 공개된 예제만 사용하세요.
3. **Run**을 누르세요. 세 점수가 이미 코드에 들어 있어서 따로 입력할 값은 없습니다.

![GitHub에서 코드를 복사해 온라인 C 컴파일러에 붙여 넣고 Run을 누르면 Output에 55가 나옵니다.](../assets/guide/web-run.svg)

출력 창에 세 점수의 합인 `55`가 나오면 제대로 실행된 겁니다.

## 두 번째 점수까지 더한 값은?

13에 25를 더하면 38입니다. 프로그램도 마지막 점수인 17을 더하기 전에 38을 기억하고 있을까요?

코드에서 `sum += arr[i];`를 찾아보세요. 이 줄을 지날 때마다 점수 하나를 더하고 그 합을 `sum`에 저장합니다. 값을 화면에 보여 주는 `printf`는 반복문 밖에 있어서 세 점수를 다 더한 뒤에 한 번만 실행됩니다.

`printf`를 덧셈 바로 아래로 옮기면 점수를 하나 더할 때마다 합계를 볼 수 있습니다. 아래 그림에서 반복문이 끝나는 중괄호(`}`)와 `printf`의 위치를 비교해 보세요.

![printf가 반복문 밖에 있으면 55만 나오고 안에 있으면 13, 38, 55가 차례로 나옵니다.](../assets/guide/print-position.svg)

편집기에서 `for`로 시작하는 줄부터 `printf`가 있는 줄까지 다음 코드로 바꾸세요. 그 아래의 `return 0;`과 마지막 `}`는 그대로 둡니다.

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

두 번째 줄에 손으로 계산한 **38**이 나왔습니다. `i`는 배열에서 몇 번째 칸을 읽을지 나타냅니다. 첫 칸의 번호가 0이라 두 번째 점수는 `arr[1]`에 있습니다.

| `i` | 이번에 더한 값 | 더한 뒤의 `sum` |
|---|---|---|
| 0 | `arr[0]` = 13 | 0 + 13 = 13 |
| 1 | `arr[1]` = 25 | 13 + 25 = 38 |
| 2 | `arr[2]` = 17 | 38 + 17 = 55 |

`55`가 두 번 나왔다면 반복문 아래에 원래의 `printf`가 남아 있는지 보세요. 다시 처음부터 해 보고 싶을 때는 [원래 코드](../examples/02장_자료구조를_위한_C언어_문법/c/array_sum.c)를 열면 됩니다.

다른 예제에서도 결과가 예상과 다르면 값이 바뀌는 줄 바로 아래에 `printf`를 넣어 보세요. 손으로 적은 값과 처음으로 달라지는 곳부터 코드를 다시 읽어 보면 원인을 찾기 쉽습니다.

## 내 컴퓨터에서 실행하기

컴퓨터에 예제를 내려받으면 코드를 고쳐 가며 여러 번 실행할 수 있습니다. C 컴파일러가 이미 있다면 파일을 받은 뒤 [직접 컴파일](#c만-설치했다면)해도 됩니다.

### 1. 파일 내려받기

[저장소 첫 화면](https://github.com/dremdeveloper/barobaro_dsa)의 초록색 **Code → Download ZIP**을 누르고 압축을 풉니다. 폴더 이름 끝에 `-main`이나 브랜치 이름이 붙어도 괜찮습니다. `README.md`, `run.py`, `examples`가 나란히 보이는 폴더를 찾으세요.

![압축을 풀고 examples, README.md, run.py가 함께 보이는 폴더에서 터미널을 엽니다.](../assets/guide/project-folder.svg)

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

`run.py`가 하는 일은 파일을 찾아 컴파일하고 실행하는 것입니다. 입력이 필요하면 해당 장 폴더의 `.in` 파일을 읽어 프로그램에 전달합니다. 출력 창에서 `입력 파일`로 시작하는 줄은 실행 도구의 안내입니다.

### C만 설치했다면

[2장 폴더](../examples/02장_자료구조를_위한_C언어_문법/) 안의 `c` 폴더를 여세요. `array_sum.c`가 보이면 그곳에서 터미널을 엽니다.

`gcc`로 컴파일하면 `sum`이라는 실행 파일이 생깁니다. 컴파일에 성공하면 대개 아무 메시지도 나오지 않습니다.

```sh
gcc -std=c99 -Wall -Wextra array_sum.c -o sum
./sum
```

PowerShell이라면 두 번째 줄은 `.\sum.exe`입니다. 소스를 고쳤다면 첫 번째 줄부터 다시 실행하세요. Visual Studio를 쓴다면 [C 환경별 안내](../syntax/c/README.md)를 보세요.

다른 예제도 [장별 목차](../README.md#예제-코드)에서 골라 실행해 보세요. 예상과 다른 결과가 나왔다면 [오류 메시지와 대처 방법](help.md)을 참고하세요.
