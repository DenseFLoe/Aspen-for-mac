errno_t __cdecl _wctomb_s_l(int *SizeConverted, char *MbCh, size_t SizeInBytes, wchar_t WCh, _locale_t Locale)
{
  _Mbstatet *v5; // esi
  errno_t v7; // esi
  UINT v8; // ecx
  int v9; // eax
  int v10; // eax
  _Mbstatet *v11; // [esp-8h] [ebp-24h]
  int v12; // [esp+4h] [ebp-18h] BYREF
  int v13; // [esp+8h] [ebp-14h]
  char v14; // [esp+10h] [ebp-Ch]
  char32_t v15; // [esp+14h] [ebp-8h] BYREF
  int v16; // [esp+18h] [ebp-4h] BYREF

  if ( MbCh != nullptr || SizeInBytes == 0 )
  {
    if ( SizeConverted != nullptr )
      *SizeConverted = -1;
    v11 = v5;
    if ( SizeInBytes > 0x7FFFFFFF )
    {
      v7 = 22;
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return v7;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v12, Locale);
    v7 = 0;
    v8 = *(_DWORD *)(v13 + 8);
    if ( v8 == 65001 )
    {
      v15 = 0;
      v16 = 0;
      v9 = __crt_mbstring::__c32rtomb_utf8((__crt_mbstring *)MbCh, (char *)WCh, (char32_t)&v15, v11);
      if ( SizeConverted != nullptr )
        *SizeConverted = v9;
      if ( v9 > 4 )
        v7 = *_errno();
      goto LABEL_21;
    }
    if ( *(_DWORD *)(v13 + 168) != 0 )
    {
      v16 = 0;
      v10 = __acrt_WideCharToMultiByte(v8, 0, &WCh, 1, MbCh, SizeInBytes, 0, (int)&v16);
      if ( v10 != 0 )
      {
        if ( v16 == 0 )
        {
          if ( SizeConverted != nullptr )
            *SizeConverted = v10;
          goto LABEL_21;
        }
        goto LABEL_20;
      }
      if ( GetLastError() != 122 )
      {
LABEL_20:
        v7 = 42;
        *_errno() = 42;
        goto LABEL_21;
      }
      if ( MbCh != nullptr && SizeInBytes != 0 )
        memset(MbCh, 0, SizeInBytes);
    }
    else
    {
      if ( WCh > 0xFFu )
      {
        if ( MbCh != nullptr && SizeInBytes != 0 )
          memset(MbCh, 0, SizeInBytes);
        goto LABEL_20;
      }
      if ( MbCh == nullptr )
      {
LABEL_27:
        if ( SizeConverted != nullptr )
          *SizeConverted = 1;
        goto LABEL_21;
      }
      if ( SizeInBytes != 0 )
      {
        *MbCh = WCh;
        goto LABEL_27;
      }
    }
    v7 = 34;
    *_errno() = 34;
    _invalid_parameter_noinfo();
LABEL_21:
    if ( v14 != 0 )
      *(_DWORD *)(v12 + 848) &= ~2u;
    return v7;
  }
  if ( SizeConverted != nullptr )
    *SizeConverted = 0;
  return 0;
}
