int __usercall sub_100EADD0@<eax>(int a1@<ebx>, _DWORD *a2, int a3, _BYTE *Src, _DWORD *a5)
{
  _BYTE *v5; // ecx
  _DWORD *v6; // ebp
  signed int v8; // edi
  _DWORD *v9; // esi
  int v10; // eax
  int v11; // eax
  char v12; // al
  void (__cdecl *v13)(_DWORD, _DWORD, _BYTE *); // eax
  void *v14; // [esp-14h] [ebp-18h]

  v5 = Src;
  v6 = a2;
  if ( *Src == 0 && *a2 != 0 )
    return 2;
  v8 = 0;
  if ( *Src != 0 )
  {
    do
      ++v8;
    while ( Src[v8] != 0 );
  }
  if ( *(_BYTE *)(a1 + 456) != 0 )
    ++v8;
  v9 = *(_DWORD **)(a1 + 372);
  if ( v9 == nullptr )
  {
    v9 = (_DWORD *)(*(int (__cdecl **)(int))(a1 + 12))(28);
    if ( v9 != nullptr )
    {
      v11 = (*(int (__cdecl **)(int))(a1 + 12))(v8 + 24);
      v9[4] = v11;
      if ( v11 != 0 )
      {
        v5 = Src;
        v9[6] = v8 + 24;
        v6 = a2;
        goto LABEL_18;
      }
      (*(void (__cdecl **)(_DWORD *))(a1 + 20))(v9);
    }
    return 1;
  }
  if ( v8 > v9[6] )
  {
    v10 = (*(int (__cdecl **)(_DWORD, int))(a1 + 16))(v9[4], v8 + 24);
    if ( v10 != 0 )
    {
      v5 = Src;
      v9[6] = v8 + 24;
      v6 = a2;
      v9[4] = v10;
      goto LABEL_12;
    }
    return 1;
  }
LABEL_12:
  *(_DWORD *)(a1 + 372) = v9[1];
LABEL_18:
  v14 = (void *)v9[4];
  v9[5] = v8;
  memmove(v14, v5, v8);
  v12 = *(_BYTE *)(a1 + 456);
  if ( v12 != 0 )
    *(_BYTE *)(v9[4] + v8 - 1) = v12;
  *v9 = v6;
  v9[3] = a3;
  v9[2] = v6[1];
  if ( *Src != 0 || v6 != (_DWORD *)(*(_DWORD *)(a1 + 352) + 152) )
    v6[1] = v9;
  else
    v6[1] = 0;
  v9[1] = *a5;
  *a5 = v9;
  v13 = *(void (__cdecl **)(_DWORD, _DWORD, _BYTE *))(a1 + 100);
  if ( v13 != nullptr )
    v13(*(_DWORD *)(a1 + 4), *v6, v6[1] != 0 ? Src : nullptr);
  return 0;
}
