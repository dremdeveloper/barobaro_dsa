# 03.2  행, 열, 값 배열의 같은 번호끼리 한 묶음입니다. 첫 묶음은 1행 3열에 3을 놓으라는 뜻입니다.
# sparse_matrix_coo.c를 Python으로 옮긴 코드입니다.
N = 5
NNZ = 3

# ❶ 유효한 데이터의 행, 열, 값을 각각 리스트에 저장
row = [1, 3, 4]
col = [3, 1, 4]
val = [3, 12, 5]

# ❷ 좌표 리스트로 2차원 행렬 복원
A = [[0] * N for _ in range(N)]
for k in range(NNZ):
    A[row[k]][col[k]] = val[k]

# ❸ 복원한 행렬 출력
for i in range(N):
    print("".join(f"{A[i][j]:3d}" for j in range(N)))
