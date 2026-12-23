int __cdecl sub_1025BFA0(HMODULE hModule, int a2, int a3)
{
  const CHAR *v3; // eax

  v3 = sub_10238550(hModule, (int)&unk_102DCE58);
  if ( v3 != nullptr )
    return ((int (__stdcall *)(int, _DWORD, int))v3)(a2, 0, a3);
  else
    return 1;
}
