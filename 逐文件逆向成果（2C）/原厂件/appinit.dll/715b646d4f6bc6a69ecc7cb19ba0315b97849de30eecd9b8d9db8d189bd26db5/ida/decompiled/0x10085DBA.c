int __cdecl sub_10085DBA(int a1, char *Str2, int a3, int a4, int a5, int a6)
{
  int v6; // edi
  int v7; // ebx
  int v8; // ebp
  int i; // esi
  unsigned int v11; // ecx

  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( a5 != -1 )
    return a5 - a6;
  for ( i = *((_DWORD *)*(&dword_1054F360 + a1) + 2020); ; i = *(_DWORD *)(i + 60) )
  {
    if ( i == 0 || v8 >= a3 )
      return v7;
    if ( strcmp((const char *)(i + 28), Str2) == 0 )
      break;
LABEL_11:
    ;
  }
  v11 = *(_DWORD *)(*(_DWORD *)i + 124);
  if ( v11 == a6 && ++v6 <= 1 )
  {
LABEL_10:
    ++v8;
    goto LABEL_11;
  }
  if ( v11 < -1 - v7 )
  {
    v7 += v11;
    goto LABEL_10;
  }
  return -1;
}
