int __cdecl sub_101A4260(int a1, int a2, int a3)
{
  int result; // eax
  int v4; // eax
  _BYTE v5[8]; // [esp+4h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  if ( a1 != 0 )
  {
    v4 = dword_1053E468;
    if ( dword_1053E468 == 0 )
    {
      v4 = sub_101D2E40();
      dword_1053E468 = v4;
    }
    (*(void (__cdecl **)(_BYTE *))(v4 + 8))(v5);
    v6 = a1;
    return sub_101A4480(v5, a2, a3);
  }
  else
  {
    result = sub_101D39F0(0, a2, a3);
    if ( result == 0 )
    {
      sub_100F7360(14, 109, 106, (int)"crypto\\conf\\conf_lib.c", 270);
      return 0;
    }
  }
  return result;
}
