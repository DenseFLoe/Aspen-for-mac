int __cdecl sub_101DBBB0(unsigned int ***a1, signed int ***a2)
{
  unsigned int *v2; // ecx
  unsigned int v3; // edx
  signed int *v4; // eax
  unsigned int v5; // edi
  signed int v6; // ebx
  signed int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // esi
  bool v10; // cf
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // cl
  int result; // eax

  v2 = **a1;
  v3 = v2[2];
  v4 = **a2;
  v5 = *v2;
  v6 = *v4;
  v7 = v4[2];
  v8 = v6;
  if ( (int)*v2 <= v6 )
    v8 = *v2;
  v10 = v8 < 4;
  v9 = v8 - 4;
  if ( v10 )
  {
LABEL_6:
    if ( v9 == -4 )
      goto LABEL_15;
  }
  else
  {
    while ( *(_DWORD *)v3 == *(_DWORD *)v7 )
    {
      v3 += 4;
      v7 += 4;
      v10 = v9 < 4;
      v9 -= 4;
      if ( v10 )
        goto LABEL_6;
    }
  }
  v10 = *(_BYTE *)v3 < *(_BYTE *)v7;
  if ( *(_BYTE *)v3 != *(_BYTE *)v7
    || v9 != -3
    && ((v11 = *(_BYTE *)(v3 + 1), v10 = v11 < *(_BYTE *)(v7 + 1), v11 != *(_BYTE *)(v7 + 1))
     || v9 != -2
     && ((v12 = *(_BYTE *)(v3 + 2), v10 = v12 < *(_BYTE *)(v7 + 2), v12 != *(_BYTE *)(v7 + 2))
      || v9 != -1 && (v13 = *(_BYTE *)(v3 + 3), v10 = v13 < *(_BYTE *)(v7 + 3), v13 != *(_BYTE *)(v7 + 3)))) )
  {
    result = v10 ? -1 : 1;
    goto LABEL_16;
  }
LABEL_15:
  result = 0;
LABEL_16:
  if ( result == 0 )
    return v5 - v6;
  return result;
}
