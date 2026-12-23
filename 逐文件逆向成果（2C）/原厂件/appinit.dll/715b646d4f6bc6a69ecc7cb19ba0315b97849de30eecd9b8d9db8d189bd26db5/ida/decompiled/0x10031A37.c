int __cdecl sub_10031A37(int a1, _DWORD *a2, int a3, _BYTE *Src, int *a5)
{
  char v5; // ah
  char v6; // cl
  char v7; // bl
  int result; // eax
  _BYTE *v9; // eax
  char v10; // bl
  bool v11; // zf
  signed int v12; // edi
  char v13; // dl
  bool v14; // al
  int v15; // esi
  int v16; // eax
  int v17; // eax
  char v18; // cl
  void (__cdecl *v19)(_DWORD, _DWORD, _BYTE *); // ecx
  _BYTE *v20; // eax

  v5 = 1;
  v6 = 0;
  v7 = 1;
  if ( *Src != 0 )
  {
    v9 = (_BYTE *)*a2;
    if ( *a2 != 0 && *v9 == 120 && v9[1] == 109 && v9[2] == 108 )
    {
      v10 = v9[3];
      if ( v10 == 110 && v9[4] == 115 && v9[5] == 0 )
        return 39;
      v11 = v10 == 0;
      v7 = 1;
      v6 = v11;
      v5 = 1;
    }
    else
    {
      v5 = 1;
    }
  }
  else if ( *a2 != 0 )
  {
    return 28;
  }
  v12 = 0;
  if ( *Src == 0 )
    goto LABEL_29;
  do
  {
    if ( v7 != 0 && (v12 > 36 || Src[v12] != byte_102E8D90[v12]) )
      v7 = 0;
    if ( v6 == 0 && v5 != 0 && (v12 > 29 || Src[v12] != byte_102E8DBC[v12]) )
      v5 = 0;
    ++v12;
  }
  while ( Src[v12] != 0 );
  if ( v7 != 0 && v12 == 36 )
    v13 = 1;
  else
LABEL_29:
    v13 = 0;
  v14 = v5 != 0 && v12 == 29;
  if ( v6 != v13 )
  {
    result = 40;
    if ( v6 != 0 )
      return 38;
    return result;
  }
  if ( v14 )
    return 40;
  if ( *(_BYTE *)(a1 + 456) != 0 )
    ++v12;
  v15 = *(_DWORD *)(a1 + 360);
  if ( v15 == 0 )
  {
    v15 = (*(int (__cdecl **)(int))(a1 + 12))(28);
    if ( v15 != 0 )
    {
      v17 = (*(int (__cdecl **)(int))(a1 + 12))(v12 + 24);
      *(_DWORD *)(v15 + 16) = v17;
      if ( v17 != 0 )
      {
        *(_DWORD *)(v15 + 24) = v12 + 24;
        goto LABEL_52;
      }
      (*(void (__cdecl **)(int))(a1 + 20))(v15);
    }
    return 1;
  }
  if ( v12 > *(_DWORD *)(v15 + 24) )
  {
    v16 = (*(int (__cdecl **)(_DWORD, int))(a1 + 16))(*(_DWORD *)(v15 + 16), v12 + 24);
    if ( v16 != 0 )
    {
      *(_DWORD *)(v15 + 16) = v16;
      *(_DWORD *)(v15 + 24) = v12 + 24;
      goto LABEL_46;
    }
    return 1;
  }
LABEL_46:
  *(_DWORD *)(a1 + 360) = *(_DWORD *)(v15 + 4);
LABEL_52:
  *(_DWORD *)(v15 + 20) = v12;
  memmove(*(void **)(v15 + 16), Src, v12);
  v18 = *(_BYTE *)(a1 + 456);
  if ( v18 != 0 )
    *(_BYTE *)(*(_DWORD *)(v15 + 16) + v12 - 1) = v18;
  *(_DWORD *)v15 = a2;
  *(_DWORD *)(v15 + 12) = a3;
  *(_DWORD *)(v15 + 8) = a2[1];
  if ( *Src != 0 || a2 != (_DWORD *)(*(_DWORD *)(a1 + 340) + 132) )
    a2[1] = v15;
  else
    a2[1] = 0;
  *(_DWORD *)(v15 + 4) = *a5;
  *a5 = v15;
  if ( a3 != 0 )
  {
    v19 = *(void (__cdecl **)(_DWORD, _DWORD, _BYTE *))(a1 + 100);
    if ( v19 != nullptr )
    {
      v20 = nullptr;
      if ( a2[1] != 0 )
        v20 = Src;
      v19(*(_DWORD *)(a1 + 4), *a2, v20);
    }
  }
  return 0;
}
