int __cdecl sub_101A15E0(int a1, int a2, void *Src)
{
  int v3; // eax
  _DWORD *v4; // edi
  int v6; // eax
  int v7; // esi
  void *v8; // eax
  int v9; // [esp-4h] [ebp-14h]
  size_t v10; // [esp-4h] [ebp-14h]

  v3 = sub_10141F70(a1);
  v4 = (_DWORD *)v3;
  if ( Src != nullptr )
  {
    if ( a2 == 0 )
      goto LABEL_8;
  }
  else if ( a2 == 0 )
  {
    return 1;
  }
  v9 = v3;
  v6 = sub_10141FA0(a1);
  v7 = sub_101C1D30(a2, 8 * v6, v9);
  sub_101BFBF0(v4 + 78, v4[75], v4[74], v4, sub_101C1380);
  if ( v7 < 0 )
  {
    sub_100F7360(6, 175, 176, (int)"crypto\\evp\\e_aria.c", 504);
    return 0;
  }
  v4[90] = 0;
  v4[70] = 1;
LABEL_8:
  if ( Src != nullptr )
  {
    v10 = 15 - v4[74];
    v8 = (void *)sub_10141F90(a1);
    memmove(v8, Src, v10);
    v4[71] = 1;
  }
  return 1;
}
