int __cdecl sub_1015A9D0(int *a1, int *a2)
{
  int v2; // edx
  signed int v3; // ebx
  int v4; // ecx
  signed int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // esi
  bool v8; // cf
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  int result; // eax

  v2 = *a1;
  v3 = a2[1];
  v4 = *a2;
  v5 = a1[1];
  v6 = v3;
  if ( v5 < v3 )
    v6 = a1[1];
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
    while ( *(_DWORD *)v2 == *(_DWORD *)v4 )
    {
      v2 += 4;
      v4 += 4;
      v8 = v7 < 4;
      v7 -= 4;
      if ( v8 )
        goto LABEL_6;
    }
  }
  v8 = *(_BYTE *)v2 < *(_BYTE *)v4;
  if ( *(_BYTE *)v2 != *(_BYTE *)v4
    || v7 != -3
    && ((v9 = *(_BYTE *)(v2 + 1), v8 = v9 < *(_BYTE *)(v4 + 1), v9 != *(_BYTE *)(v4 + 1))
     || v7 != -2
     && ((v10 = *(_BYTE *)(v2 + 2), v8 = v10 < *(_BYTE *)(v4 + 2), v10 != *(_BYTE *)(v4 + 2))
      || v7 != -1 && (v11 = *(_BYTE *)(v2 + 3), v8 = v11 < *(_BYTE *)(v4 + 3), v11 != *(_BYTE *)(v4 + 3)))) )
  {
    result = v8 ? -1 : 1;
    goto LABEL_16;
  }
LABEL_15:
  result = 0;
LABEL_16:
  if ( result == 0 )
    return v5 - v3;
  return result;
}
