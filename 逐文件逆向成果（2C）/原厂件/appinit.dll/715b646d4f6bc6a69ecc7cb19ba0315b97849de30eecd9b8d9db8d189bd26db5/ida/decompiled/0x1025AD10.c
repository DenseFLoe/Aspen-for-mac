BOOL __cdecl sub_1025AD10(const wchar_t **a1, int a2)
{
  BOOL result; // eax
  wchar_t *v3; // esi
  wchar_t *v4; // eax

  result = true;
  if ( a1 != nullptr && a2 != 0 && *a1 != nullptr && *(_DWORD *)a2 != 0 )
  {
    if ( *(_DWORD *)(a2 + 8) != 0 && sub_1025AC70(*(wchar_t **)(a2 + 8)) != 0 )
      return false;
    v3 = wcsstr(*a1, *(const wchar_t **)a2);
    v4 = wcsstr(*(const wchar_t **)a2, *a1);
    if ( v3 != nullptr || v4 != nullptr )
      return false;
  }
  return result;
}
