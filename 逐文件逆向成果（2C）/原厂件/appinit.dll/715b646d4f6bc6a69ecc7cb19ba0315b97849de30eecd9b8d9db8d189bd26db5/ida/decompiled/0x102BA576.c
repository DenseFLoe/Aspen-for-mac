errno_t __cdecl _mbsupr_s_l(unsigned __int8 *Str, size_t SizeInBytes, _locale_t Locale)
{
  errno_t result; // eax
  unsigned __int8 v4; // al
  unsigned __int8 *v5; // ebx
  unsigned __int8 *v6; // edi
  struct __crt_multibyte_data *mbcinfo; // ecx
  char v8; // dl
  int v9; // eax
  unsigned __int8 v10; // ch
  int v11; // [esp+8h] [ebp-18h] BYREF
  __crt_locale_pointers v12; // [esp+Ch] [ebp-14h] BYREF
  char v13; // [esp+14h] [ebp-Ch]
  int v14; // [esp+18h] [ebp-8h]
  WCHAR DestStr[2]; // [esp+1Ch] [ebp-4h] BYREF

  if ( Str != nullptr )
  {
    if ( SizeInBytes != 0 )
      goto LABEL_3;
LABEL_6:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( SizeInBytes != 0 )
    goto LABEL_6;
LABEL_3:
  if ( Str == nullptr )
    return 0;
  if ( strnlen((const char *)Str, SizeInBytes) >= SizeInBytes )
  {
    *Str = 0;
    goto LABEL_6;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v11, Locale);
  v4 = *Str;
  v5 = Str;
  v6 = Str;
  if ( *Str != 0 )
  {
    mbcinfo = v12.mbcinfo;
    while ( 1 )
    {
      v14 = v4;
      v8 = *((_BYTE *)mbcinfo + v4 + 25);
      if ( (v8 & 4) == 0 )
        break;
      v9 = __acrt_LCMapStringA(
             &v12,
             *((wchar_t **)mbcinfo + 135),
             0x200u,
             (char *)v5,
             2u,
             DestStr,
             2,
             *((_DWORD *)mbcinfo + 1),
             1);
      if ( v9 == 0 )
      {
        *_errno() = 42;
        *Str = 0;
        result = *_errno();
        goto LABEL_22;
      }
      v10 = HIBYTE(DestStr[0]);
      *v6++ = DestStr[0];
      ++v5;
      if ( v9 > 1 )
      {
        *v6 = v10;
        mbcinfo = v12.mbcinfo;
LABEL_19:
        ++v6;
        goto LABEL_20;
      }
      mbcinfo = v12.mbcinfo;
LABEL_20:
      v4 = *++v5;
      if ( *v5 == 0 )
        goto LABEL_21;
    }
    if ( (v8 & 0x20) != 0 )
      v4 = *((_BYTE *)mbcinfo + v14 + 281);
    *v6 = v4;
    goto LABEL_19;
  }
LABEL_21:
  result = 0;
  *v6 = 0;
LABEL_22:
  if ( v13 != 0 )
    *(_DWORD *)(v11 + 848) &= ~2u;
  return result;
}
