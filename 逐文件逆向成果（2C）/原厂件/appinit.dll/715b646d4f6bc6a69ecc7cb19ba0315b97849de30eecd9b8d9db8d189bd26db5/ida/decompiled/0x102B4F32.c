errno_t __cdecl _strupr_s_l(char *String, size_t Size, _locale_t Locale)
{
  errno_t result; // eax
  int v4; // [esp+0h] [ebp-10h] BYREF
  __crt_locale_pointers v5; // [esp+4h] [ebp-Ch] BYREF
  char v6; // [esp+Ch] [ebp-4h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v4, Locale);
  result = _strupr_s_l_stat(String, Size, &v5);
  if ( v6 != 0 )
    *(_DWORD *)(v4 + 848) &= ~2u;
  return result;
}
