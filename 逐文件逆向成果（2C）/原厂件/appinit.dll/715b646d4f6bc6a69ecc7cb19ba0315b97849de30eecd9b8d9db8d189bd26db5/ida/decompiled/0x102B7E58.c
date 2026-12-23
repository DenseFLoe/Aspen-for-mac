bool __cdecl is_root_or_empty(const wchar_t *a1)
{
  unsigned int v1; // eax
  int v2; // ecx

  if ( a1 == nullptr )
    return false;
  v1 = *a1;
  if ( (v1 >= 0x41 && v1 <= 0x5A || v1 >= 0x61 && *a1 <= 0x7Au) && a1[1] == 58 )
    LOWORD(v1) = a1[2];
  return (_WORD)v1 == 0 || is_slash(v1) && *(_WORD *)(v2 + 2) == 0;
}
