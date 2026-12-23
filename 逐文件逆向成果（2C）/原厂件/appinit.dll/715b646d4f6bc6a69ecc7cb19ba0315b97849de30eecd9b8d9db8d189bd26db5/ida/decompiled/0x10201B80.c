int __thiscall sub_10201B80(int this, int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // eax
  unsigned int v6; // ecx
  _DWORD *v7; // edx
  _BYTE *v8; // esi
  size_t v9; // ebx
  size_t v10; // esi
  char *v11; // ecx
  int v12; // edx
  _DWORD *v13; // eax
  _DWORD *v14; // ecx
  _BYTE *v15; // edx
  void *Src; // [esp+Ch] [ebp-8h]
  _DWORD *v17; // [esp+10h] [ebp-4h]

  if ( (*(_BYTE *)(this + 60) & 2) != 0 )
    return -1;
  if ( a2 == -1 )
    return 0;
  v4 = **(_DWORD **)(this + 32);
  v5 = *(_DWORD **)(this + 48);
  v6 = *v5 + v4;
  if ( v4 != 0 && v4 < v6 )
  {
    --*v5;
    v7 = *(_DWORD **)(this + 32);
    v8 = (_BYTE *)(*v7)++;
    *v8 = a2;
    *(_DWORD *)(this + 56) = v4 + 1;
    return a2;
  }
  Src = **(void ***)(this + 12);
  v9 = v4 != 0 ? v6 - (_DWORD)Src : 0;
  if ( v9 >= 0x20 )
  {
    if ( v9 < 0x3FFFFFFF )
    {
      v10 = 2 * v9;
      goto LABEL_13;
    }
    if ( v9 < 0x7FFFFFFF )
    {
      v10 = 0x7FFFFFFF;
      goto LABEL_13;
    }
    return -1;
  }
  v10 = 32;
LABEL_13:
  v17 = sub_10200510(v10);
  memmove(v17, Src, v9);
  *(_DWORD *)(this + 56) = (char *)v17 + v9 + 1;
  **(_DWORD **)(this + 16) = v17;
  **(_DWORD **)(this + 32) = (char *)v17 + v9;
  **(_DWORD **)(this + 48) = v10 - v9;
  if ( (*(_BYTE *)(this + 60) & 4) != 0 )
  {
    **(_DWORD **)(this + 12) = v17;
    **(_DWORD **)(this + 28) = 0;
    **(_DWORD **)(this + 44) = v17;
  }
  else
  {
    v11 = (char *)v17 + **(_DWORD **)(this + 28) - (_DWORD)Src;
    v12 = *(_DWORD *)(this + 56) - (_DWORD)v11;
    **(_DWORD **)(this + 12) = v17;
    **(_DWORD **)(this + 28) = v11;
    **(_DWORD **)(this + 44) = v12;
  }
  if ( (*(_BYTE *)(this + 60) & 1) != 0 )
    std::allocator<char>::deallocate((std::allocator<char> *)(this + 64), (char *const)Src, v9);
  v13 = *(_DWORD **)(this + 48);
  *(_DWORD *)(this + 60) |= 1u;
  --*v13;
  v14 = *(_DWORD **)(this + 32);
  v15 = (_BYTE *)(*v14)++;
  *v15 = a2;
  return a2;
}
