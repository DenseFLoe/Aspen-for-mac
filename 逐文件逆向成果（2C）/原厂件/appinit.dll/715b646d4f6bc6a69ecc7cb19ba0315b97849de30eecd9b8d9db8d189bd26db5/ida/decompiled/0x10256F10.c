bool __cdecl sub_10256F10(wchar_t *Str)
{
  char v1; // bl
  wchar_t *v2; // eax

  v1 = 0;
  if ( Str == nullptr || wcschr(Str, 0x20u) != nullptr )
    return false;
  v2 = wcschr(Str, 0x40u);
  if ( v2 != nullptr && v2 != Str )
    return wcschr(v2, 0x2Eu) != nullptr;
  return v1;
}
