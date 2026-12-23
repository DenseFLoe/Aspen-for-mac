_DWORD *__cdecl sub_1025AEA0(int a1)
{
  _DWORD *v2; // esi
  wchar_t *v3; // eax
  wchar_t *v4; // eax
  wchar_t *v5; // eax

  if ( a1 == 0 )
    return nullptr;
  v2 = calloc(0x14u, 1u);
  if ( v2 != nullptr )
  {
    if ( *(_DWORD *)a1 != 0 )
      v3 = _wcsdup(*(const wchar_t **)a1);
    else
      v3 = nullptr;
    *v2 = v3;
    if ( *(_DWORD *)(a1 + 4) != 0 )
      v4 = _wcsdup(*(const wchar_t **)(a1 + 4));
    else
      v4 = nullptr;
    v2[1] = v4;
    if ( *(_DWORD *)(a1 + 8) != 0 )
      v5 = _wcsdup(*(const wchar_t **)(a1 + 8));
    else
      v5 = nullptr;
    v2[2] = v5;
    if ( *(_DWORD *)(a1 + 12) != 0 )
    {
      v2[3] = _wcsdup(*(const wchar_t **)(a1 + 12));
      v2[4] = *(_DWORD *)(a1 + 16);
      return v2;
    }
    v2[3] = 0;
    v2[4] = *(_DWORD *)(a1 + 16);
  }
  return v2;
}
