void **__cdecl sub_10152FD0(_BYTE *a1, int a2, void **a3)
{
  void **v3; // edi
  void **v4; // ebp
  void **v5; // eax
  int v8; // esi
  bool v9; // zf
  signed int v10; // eax
  int v11; // edx
  void *v12; // eax
  int v13; // ecx
  int v14; // ebp
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  void *v18; // eax
  signed int v19; // [esp+8h] [ebp-8h]
  void *v20; // [esp+1Ch] [ebp+Ch]

  v3 = a3;
  v4 = nullptr;
  if ( a3 == nullptr )
  {
    v5 = (void **)sub_100F4840(0x14u);
    v4 = v5;
    if ( v5 != nullptr )
      v5[4] = (void *)1;
    else
      sub_100F7360(3, 113, 65, (int)"crypto\\bn\\bn_lib.c", 191);
    v3 = v4;
    if ( v4 == nullptr )
      return nullptr;
  }
  v8 = a2;
  v9 = a2 == 0;
  if ( a2 > 0 )
  {
    do
    {
      if ( *a1 != 0 )
        break;
      --v8;
      ++a1;
    }
    while ( v8 > 0 );
    v9 = v8 == 0;
  }
  if ( v9 )
  {
    v3[1] = nullptr;
    return v3;
  }
  v10 = ((unsigned int)(v8 - 1) >> 2) + 1;
  v11 = (v8 - 1) & 3;
  v19 = v10;
  if ( v10 <= (int)v3[2] )
    goto LABEL_18;
  v12 = (void *)sub_10153C60(v3, v10);
  v20 = v12;
  if ( v12 != nullptr )
  {
    if ( *v3 != nullptr )
    {
      sub_10141B90(*v3, 4 * (_DWORD)v3[2]);
      sub_10153D20(v3);
      v12 = v20;
    }
    v11 = (v8 - 1) & 3;
    *v3 = v12;
    v10 = v19;
    v3[2] = (void *)v19;
LABEL_18:
    v3[1] = (void *)v10;
    v3[3] = nullptr;
    v13 = 0;
    v14 = 4 * v10;
    do
    {
      v13 = (unsigned __int8)*a1 | (v13 << 8);
      v15 = v11;
      --v8;
      --v11;
      ++a1;
      if ( v15 == 0 )
      {
        v14 -= 4;
        *(_DWORD *)((char *)*v3 + v14) = v13;
        v13 = 0;
        v11 = 3;
      }
    }
    while ( v8 != 0 );
    v16 = (int)v3[1];
    if ( v16 > 0 )
    {
      v17 = (int)*v3 + 4 * v16;
      do
      {
        v9 = *(_DWORD *)(v17 - 4) == 0;
        v17 -= 4;
        if ( !v9 )
          break;
        --v16;
      }
      while ( v16 > 0 );
      v3[1] = (void *)v16;
    }
    if ( v3[1] == nullptr )
      v3[3] = nullptr;
    return v3;
  }
  if ( v4 != nullptr )
  {
    v18 = v4[4];
    if ( ((unsigned __int8)v18 & 2) == 0 )
    {
      if ( ((unsigned __int8)v18 & 8) != 0 )
        sub_1016CDA0(*v4);
      else
        sub_100F4610(*v4);
    }
    if ( ((_BYTE)v4[4] & 1) != 0 )
      sub_100F4610(v4);
  }
  return nullptr;
}
