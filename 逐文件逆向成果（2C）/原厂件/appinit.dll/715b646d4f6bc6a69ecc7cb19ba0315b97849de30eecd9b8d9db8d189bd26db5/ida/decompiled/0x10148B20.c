int __cdecl sub_10148B20(int a1, int a2, int a3, unsigned int a4, unsigned int a5, int a6, int a7, int *a8)
{
  int (*v8)(void); // eax
  int result; // eax
  unsigned int v10; // esi
  int v12; // eax

  v8 = *(int (**)(void))(a1 + 8);
  if ( v8 != nullptr )
    return v8();
  v10 = a2 & 0xFFFFFF7F;
  if ( (a2 & 0xFFFFFF7F) == 2 || v10 == 3 || v10 == 5 )
  {
    a5 = a4;
    if ( a4 > 0x7FFFFFFF )
      return -1;
  }
  v12 = a7;
  if ( a7 > 0 && (a2 & 0x80u) != 0 && v10 != 6 )
  {
    v12 = *a8;
    if ( (unsigned int)*a8 > 0x7FFFFFFF )
      return -1;
  }
  result = (*(int (__cdecl **)(int, int, int, unsigned int, int, int))(a1 + 4))(a1, a2, a3, a5, a6, v12);
  if ( result > 0 && (a2 & 0x80u) != 0 && v10 != 6 )
  {
    *a8 = result;
    return 1;
  }
  return result;
}
