int __cdecl sub_1004AB4C(int a1, char *Str2, int a3, int a4, int a5)
{
  const char *v5; // esi
  int v6; // edi
  int v7; // ebx
  int v8; // ebp
  int v9; // eax
  unsigned int v10; // ecx

  v5 = *((const char **)*(&dword_1054F360 + a1) + 2020);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    if ( v5 == nullptr || v8 >= a4 )
      return v7;
    if ( strcmp(v5 + 28, Str2) == 0 )
      break;
LABEL_12:
    v5 = *((const char **)v5 + 15);
  }
  v9 = *(_DWORD *)v5;
  if ( a3 != 0 )
    v10 = *(_DWORD *)(v9 + 124) - *(_DWORD *)(v9 + 128);
  else
    v10 = *(_DWORD *)(v9 + 128);
  if ( v10 == a5 && ++v6 <= 1 )
  {
LABEL_11:
    ++v8;
    goto LABEL_12;
  }
  if ( v10 < -1 - v7 )
  {
    v7 += v10;
    goto LABEL_11;
  }
  return -1;
}
