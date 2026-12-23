size_t __cdecl sub_1019E690(int a1, void *a2, int a3, size_t Size)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // ebp
  void *v8; // eax
  void *v9; // eax
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  size_t v15; // ebx
  int v16; // [esp-Ch] [ebp-28h]
  int v17; // [esp-Ch] [ebp-28h]
  int v18; // [esp-8h] [ebp-24h]
  _BYTE v19[16]; // [esp+Ch] [ebp-10h] BYREF

  v4 = (_DWORD *)sub_10141F70(a1);
  v5 = v4;
  v6 = (int)(v4 + 70);
  if ( v4[62] == 0 )
    return -1;
  if ( (int)v4[68] >= 0 )
    return sub_101A0670(a1, a2, a3, Size);
  if ( a3 == 0 && a2 != nullptr )
    return 0;
  if ( v4[63] == 0 || sub_100F6140(a1) == 0 && v5[64] == 0 )
    return -1;
  if ( a2 == nullptr )
  {
    if ( a3 != 0 )
    {
      if ( v5[65] != 0 || Size == 0 )
      {
        sub_101BF3C0(v6, a3, Size);
        return Size;
      }
    }
    else
    {
      v16 = 15 - v5[66];
      v8 = (void *)sub_10141F90(a1);
      if ( sub_101BFC40(v6, v8, v16, Size) == 0 )
      {
        v5[65] = 1;
        return Size;
      }
    }
    return -1;
  }
  if ( v5[65] == 0 )
  {
    v17 = 15 - v5[66];
    v9 = (void *)sub_10141F90(a1);
    if ( sub_101BFC40(v6, v9, v17, Size) != 0 )
      return -1;
    v5[65] = 1;
  }
  v10 = sub_100F6140(a1) == 0;
  v11 = v5[82];
  if ( v10 )
  {
    if ( v11 != 0 )
      v13 = sub_101BF670(v6, a3, a2, Size, v5[82]);
    else
      v13 = sub_101BF480(v6, a3, a2, Size);
    if ( v13 != 0
      || sub_101BFCB0(v6, v19, v5[67]) == 0
      || (v18 = v5[67], v14 = sub_10141F60(a1), sub_10141BB0(v19, v14, v18) != 0) )
    {
      v15 = 0xFFFFFFFF;
    }
    else
    {
      v15 = Size;
      if ( Size != -1 )
      {
LABEL_38:
        v5[63] = 0;
        v5[64] = 0;
        v5[65] = 0;
        return v15;
      }
    }
    sub_10141B90(a2, Size);
    goto LABEL_38;
  }
  if ( v11 != 0 )
    v12 = sub_101BFA20(v6, a3, a2, Size, v5[82]);
  else
    v12 = sub_101BF810(v6, a3, a2, Size);
  if ( v12 != 0 )
    return -1;
  v5[64] = 1;
  return Size;
}
