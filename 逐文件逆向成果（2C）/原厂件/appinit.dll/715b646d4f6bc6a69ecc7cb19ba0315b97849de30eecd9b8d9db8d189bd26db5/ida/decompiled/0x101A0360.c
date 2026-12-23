int __cdecl sub_101A0360(int a1, int a2, void *Src)
{
  int v3; // eax
  _DWORD *v4; // esi
  int v6; // eax
  void *v7; // eax
  int v8; // [esp-4h] [ebp-14h]
  size_t v9; // [esp-4h] [ebp-14h]

  v3 = sub_10141F70(a1);
  v4 = (_DWORD *)v3;
  if ( Src == nullptr )
  {
    if ( a2 == 0 )
      return 1;
  }
  else if ( a2 == 0 )
  {
LABEL_6:
    if ( Src != nullptr )
    {
      v9 = 15 - v4[66];
      v7 = (void *)sub_10141F90(a1);
      memmove(v7, Src, v9);
      v4[63] = 1;
    }
    return 1;
  }
  v8 = v3;
  v6 = sub_10141FA0(a1);
  sub_101A86B0(a2, 8 * v6, v8);
  sub_101BFBF0(v4 + 70, v4[67], v4[66], v4, sub_101A7EE0);
  v4[82] = 0;
  v4[62] = 1;
  goto LABEL_6;
}
