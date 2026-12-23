int __cdecl sub_1016C060(_BYTE *a1, int a2, char a3, int *a4, int a5)
{
  void ***v5; // edi
  int v6; // ebx
  void **v7; // eax
  void **v8; // esi
  int v9; // ecx

  v5 = nullptr;
  v6 = -1;
  v7 = sub_10152FD0(a1, a2, nullptr);
  v8 = v7;
  if ( v7 != nullptr )
  {
    v5 = sub_1016BBB0(a5, (int)v7);
    v9 = sub_1016B1E0((char)v5, (int)&a3);
    if ( v9 >= 0 )
    {
      v6 = 1;
      *a4 = v9;
    }
    else
    {
      sub_100F7360(53, 105, 68, (int)"crypto\\sm2\\sm2_sign.c", 427);
    }
  }
  else
  {
    sub_100F7360(53, 105, 3, (int)"crypto\\sm2\\sm2_sign.c", 419);
  }
  sub_10169D50(v5);
  sub_10153470(v8);
  return v6;
}
