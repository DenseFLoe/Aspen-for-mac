int __cdecl sub_101DBC60(_DWORD *a1, int a2, signed int a3)
{
  int v3; // ebp
  int v4; // edi
  size_t **v5; // eax
  size_t *v6; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  _DWORD *v12; // ecx
  _DWORD *v13; // edx
  unsigned int v14; // esi
  bool v15; // cf
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  int result; // eax
  _BYTE v21[16]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v22[16]; // [esp+20h] [ebp-10h] BYREF

  v3 = 0;
  v4 = 0;
  if ( *a1 != 0 )
  {
    if ( *a1 == 1 )
    {
      v5 = (size_t **)a1[1];
      v6 = *v5;
      v7 = **v5;
      if ( v7 < 0 || v7 > a3 )
        return -1;
      if ( v7 > 0 )
      {
        memmove(v21, (const void *)v6[2], **v5);
        v8 = v6[3] & 7;
        if ( v8 != 0 )
          v21[v7 - 1] &= ~(255 >> (8 - v8));
      }
      memset(&v21[v7], 0, a3 - v7);
      v4 = 8 * a3;
    }
  }
  else
  {
    v9 = a1[1];
    v10 = *(_DWORD *)v9;
    if ( *(int *)v9 < 0 || v10 > a3 )
      return -1;
    if ( v10 > 0 )
    {
      memmove(v21, *(const void **)(v9 + 8), *(_DWORD *)v9);
      v11 = *(_DWORD *)(v9 + 12) & 7;
      if ( v11 != 0 )
        v21[v10 - 1] &= ~(255 >> (8 - v11));
    }
    memset(&v21[v10], 0, a3 - v10);
    v4 = 8 * v10 - (*(_DWORD *)(v9 + 12) & 7);
  }
  if ( *(_DWORD *)a2 != 0 )
  {
    if ( *(_DWORD *)a2 != 1 )
      goto LABEL_21;
    if ( sub_101DC820(v22, **(_DWORD **)(a2 + 4), a3, 0) != 0 )
    {
      v3 = 8 * a3;
      goto LABEL_21;
    }
    return -1;
  }
  if ( sub_101DC820(v22, *(_DWORD *)(a2 + 4), a3, 0) == 0 )
    return -1;
  v3 = 8 * **(_DWORD **)(a2 + 4) - (*(_DWORD *)(*(_DWORD *)(a2 + 4) + 12) & 7);
LABEL_21:
  v12 = v21;
  v13 = v22;
  v14 = a3 - 4;
  if ( (unsigned int)a3 < 4 )
  {
LABEL_24:
    if ( v14 == -4 )
      goto LABEL_33;
  }
  else
  {
    while ( *v12 == *v13 )
    {
      ++v12;
      ++v13;
      v15 = v14 < 4;
      v14 -= 4;
      if ( v15 )
        goto LABEL_24;
    }
  }
  v15 = *(_BYTE *)v12 < *(_BYTE *)v13;
  if ( *(_BYTE *)v12 != *(_BYTE *)v13
    || v14 != -3
    && ((v16 = *((_BYTE *)v12 + 1), v15 = v16 < *((_BYTE *)v13 + 1), v16 != *((_BYTE *)v13 + 1))
     || v14 != -2
     && ((v17 = *((_BYTE *)v12 + 2), v15 = v17 < *((_BYTE *)v13 + 2), v17 != *((_BYTE *)v13 + 2))
      || v14 != -1 && (v18 = *((_BYTE *)v12 + 3), v15 = v18 < *((_BYTE *)v13 + 3), v18 != *((_BYTE *)v13 + 3)))) )
  {
    result = v15 ? -1 : 1;
    goto LABEL_34;
  }
LABEL_33:
  result = 0;
LABEL_34:
  if ( result == 0 )
    return v4 - v3;
  return result;
}
