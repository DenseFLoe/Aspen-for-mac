int __stdcall sub_10295F80(int a1, int *a2)
{
  int *v2; // ebx
  unsigned int v3; // eax
  int v4; // edi
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // edx
  bool v9; // zf
  unsigned int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // edx
  int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  void **Block; // [esp+Ch] [ebp-4h]

  v2 = nullptr;
  Block = nullptr;
  v3 = a2[3];
  if ( v3 >= 0x3E8 )
    return 0;
  v4 = a2[2];
  a2[3] = v3 + 1;
  v5 = *a2;
  if ( *(_BYTE *)(*a2 + v4) != 91 )
    return 0;
  v6 = v4 + 1;
  a2[2] = v6;
  v7 = v6;
  if ( v5 != 0 )
  {
    v8 = a2[1];
    if ( v6 < v8 )
    {
      while ( 1 )
      {
        v9 = v7 == v8;
        if ( v7 >= v8 )
          break;
        if ( *(_BYTE *)(v5 + v7) > 0x20u )
        {
          v9 = v7 == v8;
          break;
        }
        a2[2] = ++v7;
      }
      if ( v9 )
        a2[2] = --v7;
    }
  }
  v10 = a2[1];
  if ( v7 < v10 && *(_BYTE *)(v5 + v7) == 93 )
  {
LABEL_36:
    --a2[3];
    if ( Block != nullptr )
      Block[1] = v2;
    *(_DWORD *)(a1 + 12) = 32;
    *(_DWORD *)(a1 + 8) = Block;
    ++a2[2];
    return 1;
  }
  a2[2] = v7 - 1;
  if ( v7 >= v10 )
    return 0;
  while ( 1 )
  {
    v11 = ((int (__cdecl *)(int))a2[4])(40);
    v12 = v11;
    if ( v11 == 0 )
      break;
    *(_OWORD *)v11 = 0;
    *(_OWORD *)(v11 + 16) = 0;
    *(_QWORD *)(v11 + 32) = 0;
    if ( Block != nullptr )
    {
      *v2 = v11;
      *(_DWORD *)(v11 + 4) = v2;
    }
    else
    {
      Block = (void **)v11;
    }
    v2 = (int *)v11;
    v13 = *a2;
    v14 = a2[2] + 1;
    a2[2] = v14;
    if ( v13 != 0 )
    {
      v15 = a2[1];
      if ( v14 < v15 )
      {
        while ( v14 < v15 )
        {
          if ( *(_BYTE *)(v13 + v14) > 0x20u )
            goto LABEL_25;
          a2[2] = ++v14;
        }
        if ( v14 == v15 )
          a2[2] = v14 - 1;
      }
    }
LABEL_25:
    if ( sub_102966C0(v12, a2) == 0 )
    {
      cJSON_Delete(Block);
      return 0;
    }
    v16 = *a2;
    if ( *a2 != 0 )
    {
      v17 = a2[2];
      v18 = a2[1];
      if ( v17 < v18 )
      {
        while ( v17 < v18 )
        {
          if ( *(_BYTE *)(v16 + v17) > 0x20u )
            goto LABEL_33;
          a2[2] = ++v17;
        }
        if ( v17 == v18 )
          a2[2] = v17 - 1;
      }
    }
LABEL_33:
    v19 = a2[2];
    if ( v19 >= a2[1] )
      break;
    if ( *(_BYTE *)(v19 + v16) != 44 )
    {
      if ( *(_BYTE *)(v19 + v16) == 93 )
        goto LABEL_36;
      break;
    }
  }
  if ( Block == nullptr )
    return 0;
  cJSON_Delete(Block);
  return 0;
}
