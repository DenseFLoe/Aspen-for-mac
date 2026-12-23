char __cdecl sub_1022BE60(void **a1)
{
  _DWORD *v2; // [esp+14h] [ebp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [esp+18h] [ebp-94h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [esp+20h] [ebp-8Ch]
  HANDLE hObject; // [esp+28h] [ebp-84h]
  const CHAR *v6; // [esp+2Ch] [ebp-80h]
  char v7; // [esp+3Bh] [ebp-71h]
  int v8[6]; // [esp+3Ch] [ebp-70h] BYREF
  _DWORD v9[6]; // [esp+54h] [ebp-58h] BYREF
  int v10[6]; // [esp+6Ch] [ebp-40h] BYREF
  _DWORD v11[6]; // [esp+84h] [ebp-28h] BYREF
  int v12; // [esp+A8h] [ebp-4h]

  v7 = 0;
  if ( a1[4] != nullptr )
  {
    sub_102133B0(v11);
    v12 = 0;
    if ( dword_103D72A4 != 0 && dword_103D72A4 != 162 )
    {
      v3 = sub_102168B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, a1);
      LOBYTE(v12) = 1;
      v2 = sub_101F6940(v9, "Global\\", v3);
      sub_10204270((int)v11, (int)v2);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v9);
      LOBYTE(v12) = 0;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v8);
    }
    else
    {
      v4 = sub_102168B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, a1);
      sub_10204270((int)v11, (int)v4);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v10);
    }
    v6 = (const CHAR *)v11;
    if ( v11[5] >= 0x10u )
      v6 = (const CHAR *)v11[0];
    hObject = OpenSemaphoreA(0x1F0003u, false, v6);
    if ( hObject != nullptr )
    {
      CloseHandle(hObject);
      v7 = 1;
    }
    v12 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v11);
  }
  return v7;
}
