__int64 __fastcall sub_180130A90(int *a1, int *a2)
{
  int v2; // eax
  _DWORD *v3; // r9
  int v4; // r10d
  char v5; // bl
  char v6; // di
  char v7; // si
  int v8; // r11d
  int v9; // r8d
  char *v10; // rdx
  char v11; // bp
  __int64 result; // rax
  unsigned int v13; // [rsp+0h] [rbp-28h]
  unsigned __int8 v14; // [rsp+Ch] [rbp-1Ch]

  v2 = *a2;
  v3 = a1 + 2;
  *a1 = *a2;
  v4 = a2[1];
  v5 = HIBYTE(v2);
  v6 = BYTE2(v2);
  v7 = BYTE1(v2);
  a1[1] = v4;
  v8 = a2[2];
  a1[2] = v8;
  v9 = a2[3];
  v10 = (char *)&unk_1804B0E80;
  v14 = v9;
  a1[3] = v9;
  v11 = v2;
  do
  {
    v3 += 4;
    v10 += 4;
    v11 ^= *(v10 - 4) ^ byte_1804B0880[BYTE1(v9)];
    LOBYTE(v13) = v11;
    v7 ^= byte_1804B0880[BYTE2(v9)];
    BYTE1(v13) = v7;
    v5 ^= byte_1804B0880[v14];
    v6 ^= byte_1804B0880[HIBYTE(v9)];
    HIBYTE(v13) = v5;
    BYTE2(v13) = v6;
    result = v13;
    v4 ^= v13;
    *(v3 - 2) = v13;
    v8 ^= v4;
    *(v3 - 1) = v4;
    v9 ^= v8;
    *v3 = v8;
    v14 = v9;
    v3[1] = v9;
  }
  while ( (__int64)v10 < (__int64)byte_1804B0EA8 );
  return result;
}
