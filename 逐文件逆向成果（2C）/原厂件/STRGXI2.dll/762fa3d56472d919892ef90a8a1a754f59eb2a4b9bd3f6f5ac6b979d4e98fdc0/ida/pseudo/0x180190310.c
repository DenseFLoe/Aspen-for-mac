__int64 __fastcall sub_180190310(int *a1, _DWORD *a2)
{
  int v2; // ebx
  int v4; // eax
  int v5; // ebx
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  __int64 result; // rax

  v2 = *a1;
  v4 = sub_18018FF70(*a1);
  v5 = v4 ^ (4 * v2);
  v6 = v4;
  *a2 = v4;
  v7 = sub_1801901D0(v5);
  v8 = v6 ^ (4 * v5);
  a2[1] = v7;
  v9 = sub_1801900A0(v8);
  v10 = *a2 ^ (4 * v8);
  a2[2] = v9;
  result = sub_180190270(v10);
  a2[3] = result;
  return result;
}
