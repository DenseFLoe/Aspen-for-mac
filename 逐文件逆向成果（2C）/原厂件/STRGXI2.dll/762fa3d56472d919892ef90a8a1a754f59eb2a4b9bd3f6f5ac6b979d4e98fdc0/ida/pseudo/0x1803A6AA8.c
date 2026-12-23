__int64 __fastcall _add_12(unsigned int *a1, unsigned int *a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  unsigned int v5; // eax
  int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // r9d
  int v9; // r8d
  unsigned int v10; // edx
  __int64 result; // rax

  v2 = 0;
  v3 = *a1 + *a2;
  if ( v3 < *a1 || v3 < *a2 )
    v2 = 1;
  *a1 = v3;
  if ( v2 != 0 )
  {
    v5 = a1[1];
    v6 = 0;
    if ( v5 + 1 < v5 || v5 == -1 )
      v6 = 1;
    a1[1] = v5 + 1;
    if ( v6 != 0 )
      ++a1[2];
  }
  v7 = a1[1];
  v8 = a2[1];
  v9 = 0;
  v10 = v7 + v8;
  if ( v7 + v8 < v7 || v10 < v8 )
    v9 = 1;
  a1[1] = v10;
  if ( v9 != 0 )
    ++a1[2];
  result = a2[2];
  a1[2] += result;
  return result;
}
