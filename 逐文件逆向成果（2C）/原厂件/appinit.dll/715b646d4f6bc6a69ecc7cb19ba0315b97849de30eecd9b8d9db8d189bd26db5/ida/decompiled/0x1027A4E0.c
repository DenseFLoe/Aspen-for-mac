HMODULE __stdcall sub_1027A4E0(LPCSTR lpLibFileName)
{
  HMODULE result; // eax

  sub_1027BF70(lpLibFileName, 0, 0, 0);
  if ( lpLibFileName == nullptr )
    return nullptr;
  result = LoadLibraryExA(lpLibFileName, nullptr, 0);
  if ( result == nullptr )
    return nullptr;
  return result;
}
