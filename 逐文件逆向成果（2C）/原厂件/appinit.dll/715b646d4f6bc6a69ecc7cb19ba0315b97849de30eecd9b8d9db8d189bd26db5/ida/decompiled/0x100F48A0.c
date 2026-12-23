void *__cdecl sub_100F48A0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  void *result; // eax
  int (__cdecl **v7)(_DWORD, _DWORD, _DWORD); // esi
  BOOL v8; // edi

  result = sub_100F4840(0x18u);
  v7 = (int (__cdecl **)(_DWORD, _DWORD, _DWORD))result;
  if ( result != nullptr )
  {
    sub_10142490(result, 1);
    v8 = sub_100F4A90(v7, a5, a6) != 0 && v7[5](v7, a1, a2) != 0 && sub_100F49F0(v7, a3, a4) != 0;
    sub_100F4E00(v7);
    sub_100F4610(v7);
    return (void *)v8;
  }
  return result;
}
