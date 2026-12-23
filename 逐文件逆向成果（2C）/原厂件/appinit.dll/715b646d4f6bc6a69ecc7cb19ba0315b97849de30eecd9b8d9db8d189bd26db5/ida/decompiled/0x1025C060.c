int __cdecl sub_1025C060(HMODULE hModule, int a2, int a3, int a4, int a5, int a6, int a7)
{
  const CHAR *v7; // eax

  v7 = sub_10238550(hModule, (int)"ZezcXnh{bDgoh{}lj~");
  if ( v7 != nullptr )
    return ((int (__stdcall *)(int, int, int, _DWORD, int, int, int))v7)(a2, a3, a4, 0, a5, a6, a7);
  else
    return 1;
}
