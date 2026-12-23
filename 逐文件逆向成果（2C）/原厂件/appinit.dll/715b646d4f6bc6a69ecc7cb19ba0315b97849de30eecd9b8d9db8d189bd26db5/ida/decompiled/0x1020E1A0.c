int __cdecl sub_1020E1A0(int a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  bool v8; // cf
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  int result; // eax

  v6 = a2;
  if ( a4 < a2 )
    v6 = a4;
  v8 = v6 < 4;
  v7 = v6 - 4;
  if ( v8 )
  {
LABEL_6:
    if ( v7 == -4 )
      goto LABEL_15;
  }
  else
  {
    while ( *(_DWORD *)a1 == *(_DWORD *)a3 )
    {
      a1 += 4;
      a3 += 4;
      v8 = v7 < 4;
      v7 -= 4;
      if ( v8 )
        goto LABEL_6;
    }
  }
  v8 = *(_BYTE *)a1 < *(_BYTE *)a3;
  if ( *(_BYTE *)a1 != *(_BYTE *)a3
    || v7 != -3
    && ((v9 = *(_BYTE *)(a1 + 1), v8 = v9 < *(_BYTE *)(a3 + 1), v9 != *(_BYTE *)(a3 + 1))
     || v7 != -2
     && ((v10 = *(_BYTE *)(a1 + 2), v8 = v10 < *(_BYTE *)(a3 + 2), v10 != *(_BYTE *)(a3 + 2))
      || v7 != -1 && (v11 = *(_BYTE *)(a1 + 3), v8 = v11 < *(_BYTE *)(a3 + 3), v11 != *(_BYTE *)(a3 + 3)))) )
  {
    result = v8 ? -1 : 1;
    goto LABEL_16;
  }
LABEL_15:
  result = 0;
LABEL_16:
  if ( result == 0 )
  {
    if ( a4 <= a2 )
      return a4 < a2;
    else
      return -1;
  }
  return result;
}
