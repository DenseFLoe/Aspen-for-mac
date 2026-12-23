void **__cdecl sub_101EDC80(void ***a1, void **a2, size_t Size)
{
  size_t v3; // ebx
  void **v4; // esi
  void **v5; // eax
  unsigned __int8 *v6; // edi
  void *v7; // ecx
  unsigned __int8 *v8; // edi
  size_t v9; // ebx
  void *v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  size_t v14; // ebp
  void *v15; // edi
  void *v16; // eax
  size_t v17; // ebx
  int v18; // eax
  void *v19; // eax

  v3 = Size;
  v4 = nullptr;
  if ( Size == 0 || Size > 0xFFFF )
  {
    sub_100F7360(50, 110, 104, (int)"crypto\\ct\\ct_oct.c", 76);
    goto LABEL_21;
  }
  v5 = (void **)sub_101ED5F0();
  v4 = v5;
  if ( v5 == nullptr )
  {
LABEL_21:
    sub_101ED520(v4);
    return nullptr;
  }
  v6 = (unsigned __int8 *)*a2;
  v7 = (void *)*(unsigned __int8 *)*a2;
  *v5 = v7;
  if ( v7 != nullptr )
  {
    v19 = sub_10152A70(v6, v3);
    v4[1] = v19;
    if ( v19 == nullptr )
      goto LABEL_21;
    v4[2] = (void *)v3;
    *a2 = &v6[v3];
  }
  else
  {
    if ( v3 < 0x2B )
    {
      sub_100F7360(50, 110, 104, (int)"crypto\\ct\\ct_oct.c", 99);
      goto LABEL_21;
    }
    v8 = v6 + 1;
    v9 = v3 - 43;
    v10 = sub_10152A70(v8, 0x20u);
    v4[3] = v10;
    if ( v10 == nullptr )
      goto LABEL_21;
    v4[4] = (void *)32;
    v4[7] = (void *)(v8[32] << 24);
    v4[6] = nullptr;
    v4[7] = (void *)((v8[33] << 16) | (unsigned int)v4[7]);
    v4[7] = (void *)((v8[34] << 8) | (unsigned int)v4[7]);
    v4[7] = (void *)(v8[35] | (unsigned int)v4[7]);
    v11 = v8[36];
    v4[7] = v4[7];
    v4[6] = (void *)((v11 << 24) | (unsigned int)v4[6]);
    v12 = v8[37];
    v4[7] = v4[7];
    v4[6] = (void *)((v12 << 16) | (unsigned int)v4[6]);
    v13 = v8[38];
    v4[7] = v4[7];
    v4[6] = (void *)((v13 << 8) | (unsigned int)v4[6]);
    *((_QWORD *)v4 + 3) |= v8[39];
    v14 = v8[41] | (v8[40] << 8);
    v15 = v8 + 42;
    if ( v9 < v14 )
    {
      sub_100F7360(50, 110, 104, (int)"crypto\\ct\\ct_oct.c", 114);
      goto LABEL_21;
    }
    if ( v14 != 0 )
    {
      v16 = sub_10152A70(v15, v14);
      v4[8] = v16;
      if ( v16 == nullptr )
        goto LABEL_21;
    }
    v17 = v9 - v14;
    v4[9] = (void *)v14;
    Size = (size_t)v15 + v14;
    v18 = sub_101EDFA0(v4, &Size, v17);
    if ( v18 <= 0 )
    {
      sub_100F7360(50, 110, 104, (int)"crypto\\ct\\ct_oct.c", 128);
      goto LABEL_21;
    }
    *a2 = (void *)(v17 + Size - v18);
  }
  if ( a1 != nullptr )
  {
    sub_101ED520(*a1);
    *a1 = v4;
  }
  return v4;
}
