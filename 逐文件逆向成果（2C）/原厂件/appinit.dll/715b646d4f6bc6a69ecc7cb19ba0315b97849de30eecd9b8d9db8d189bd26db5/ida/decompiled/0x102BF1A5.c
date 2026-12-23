char __cdecl parse_bcp47_region(int a1, _DWORD *a2)
{
  int v2; // ebx
  int v3; // edi
  const unsigned __int16 *v4; // eax
  int v6; // [esp-8h] [ebp-14h]

  if ( a2[2] != 0 )
    return 0;
  if ( a2[1] != 2 || (unsigned __int8)string_is_alpha(*a2, 2) == 0 )
  {
    if ( a2[1] == 3 )
    {
      v2 = *a2;
      v3 = 0;
      while ( 1 )
      {
        v6 = *(unsigned __int16 *)(v2 + 2 * v3);
        v4 = __pctype_func();
        if ( __acrt_locale_get_ctype_array_value(v4, v6, 4) == 0 )
          break;
        if ( (unsigned int)++v3 >= 3 )
          goto LABEL_8;
      }
    }
    return 0;
  }
LABEL_8:
  if ( wcsncpy_s((wchar_t *)(a1 + 128), 0x40u, (const wchar_t *)*a2, a2[1]) != 0
    || wcsncat_s((wchar_t *)(a1 + 288), 0x55u, asc_103BF390, 1u) != 0
    || wcsncat_s((wchar_t *)(a1 + 288), 0x55u, (const wchar_t *)*a2, a2[1]) != 0 )
  {
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return 1;
}
