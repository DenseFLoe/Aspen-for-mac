const CHAR *__cdecl sub_1025BFD0(HMODULE hModule, int a2)
{
  const CHAR *result; // eax

  result = sub_10238550(hModule, (int)&unk_102DCE94);
  if ( result != nullptr )
    return (const CHAR *)((int (__stdcall *)(int))result)(a2);
  return result;
}
