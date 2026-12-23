int __cdecl sub_1015D510(unsigned int *a1, _DWORD *a2)
{
  unsigned int v2; // ecx
  int result; // eax
  unsigned int v4; // edx
  int v5; // esi
  unsigned int v6; // ecx
  bool v7; // cf
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al

  v2 = *a1;
  result = *a1 - *a2;
  if ( *a1 == *a2 )
  {
    v4 = a1[2];
    v5 = a2[2];
    v7 = v2 < 4;
    v6 = v2 - 4;
    if ( v7 )
    {
LABEL_5:
      if ( v6 == -4 )
        goto LABEL_14;
    }
    else
    {
      while ( *(_DWORD *)v4 == *(_DWORD *)v5 )
      {
        v4 += 4;
        v5 += 4;
        v7 = v6 < 4;
        v6 -= 4;
        if ( v7 )
          goto LABEL_5;
      }
    }
    v7 = *(_BYTE *)v4 < *(_BYTE *)v5;
    if ( *(_BYTE *)v4 != *(_BYTE *)v5
      || v6 != -3
      && ((v8 = *(_BYTE *)(v4 + 1), v7 = v8 < *(_BYTE *)(v5 + 1), v8 != *(_BYTE *)(v5 + 1))
       || v6 != -2
       && ((v9 = *(_BYTE *)(v4 + 2), v7 = v9 < *(_BYTE *)(v5 + 2), v9 != *(_BYTE *)(v5 + 2))
        || v6 != -1 && (v10 = *(_BYTE *)(v4 + 3), v7 = v10 < *(_BYTE *)(v5 + 3), v10 != *(_BYTE *)(v5 + 3)))) )
    {
      result = v7 ? -1 : 1;
      goto LABEL_15;
    }
LABEL_14:
    result = 0;
LABEL_15:
    if ( result == 0 )
      return a1[1] - a2[1];
  }
  return result;
}
