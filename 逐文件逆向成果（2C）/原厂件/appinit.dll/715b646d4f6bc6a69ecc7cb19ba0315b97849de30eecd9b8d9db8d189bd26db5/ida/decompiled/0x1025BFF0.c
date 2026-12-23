int __cdecl sub_1025BFF0(HMODULE hModule, int a2, int a3, int a4, int a5)
{
  const CHAR *v5; // eax

  v5 = sub_10238550(hModule, (int)&unk_102DCE7C);
  if ( v5 != nullptr )
    return ((int (__stdcall *)(int, int, _DWORD, int, _DWORD, _DWORD, int))v5)(a2, a3, 0, a4, 0, 0, a5);
  else
    return 1;
}
