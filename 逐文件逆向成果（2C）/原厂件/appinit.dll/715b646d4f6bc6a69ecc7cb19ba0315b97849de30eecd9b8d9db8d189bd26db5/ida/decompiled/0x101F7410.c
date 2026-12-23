bool __cdecl sub_101F7410(int a1, unsigned int a2, int a3, int a4)
{
  unsigned int v6; // ecx
  bool v7; // cf
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  int v11; // eax

  if ( a2 != a4 )
    return false;
  v6 = a2 - 4;
  if ( a2 < 4 )
  {
LABEL_5:
    if ( v6 == -4 )
      goto LABEL_14;
  }
  else
  {
    while ( *(_DWORD *)a1 == *(_DWORD *)a3 )
    {
      a1 += 4;
      a3 += 4;
      v7 = v6 < 4;
      v6 -= 4;
      if ( v7 )
        goto LABEL_5;
    }
  }
  v7 = *(_BYTE *)a1 < *(_BYTE *)a3;
  if ( *(_BYTE *)a1 != *(_BYTE *)a3
    || v6 != -3
    && ((v8 = *(_BYTE *)(a1 + 1), v7 = v8 < *(_BYTE *)(a3 + 1), v8 != *(_BYTE *)(a3 + 1))
     || v6 != -2
     && ((v9 = *(_BYTE *)(a1 + 2), v7 = v9 < *(_BYTE *)(a3 + 2), v9 != *(_BYTE *)(a3 + 2))
      || v6 != -1 && (v10 = *(_BYTE *)(a1 + 3), v7 = v10 < *(_BYTE *)(a3 + 3), v10 != *(_BYTE *)(a3 + 3)))) )
  {
    v11 = v7 ? -1 : 1;
    return v11 == 0;
  }
LABEL_14:
  v11 = 0;
  return v11 == 0;
}
