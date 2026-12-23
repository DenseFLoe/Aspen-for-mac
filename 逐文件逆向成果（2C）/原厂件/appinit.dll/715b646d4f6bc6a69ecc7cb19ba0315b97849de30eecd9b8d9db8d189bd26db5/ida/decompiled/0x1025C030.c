int __cdecl sub_1025C030(HMODULE hModule, int a2, int a3, int a4)
{
  const CHAR *v4; // eax

  v4 = sub_10238550(hModule, (int)&unk_102DCE48);
  if ( v4 != nullptr )
    return ((int (__stdcall *)(int, _DWORD, int, int))v4)(a2, 0, a3, a4);
  else
    return 1;
}
