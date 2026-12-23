errno_t __cdecl wctomb_s_l(int *SizeConverted, char *MbCh, size_t SizeInBytes, wchar_t WCh, _locale_t Locale)
{
  errno_t v9; // ebx
  int v10; // eax
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  char v13; // [rsp+58h] [rbp-10h]
  BOOL UsedDefaultChar; // [rsp+78h] [rbp+10h] BYREF
  WCHAR WideCharStr; // [rsp+88h] [rbp+20h] BYREF

  WideCharStr = WCh;
  if ( MbCh != nullptr || SizeInBytes == 0 )
  {
    if ( SizeConverted != nullptr )
      *SizeConverted = -1;
    if ( SizeInBytes > 0x7FFFFFFF )
    {
      v9 = 22;
      *errno() = 22;
      invalid_parameter_noinfo();
      return v9;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v11, (__m128i *)Locale);
    if ( *(_QWORD *)(v11 + 312) == 0 )
    {
      if ( WideCharStr > 0xFFu )
      {
        if ( MbCh != nullptr && SizeInBytes != 0 )
          memset(MbCh, 0, SizeInBytes);
        goto LABEL_15;
      }
      if ( MbCh == nullptr )
        goto LABEL_22;
      if ( SizeInBytes != 0 )
      {
        *MbCh = WideCharStr;
LABEL_22:
        if ( SizeConverted != nullptr )
          *SizeConverted = 1;
LABEL_28:
        v9 = 0;
        goto LABEL_16;
      }
LABEL_33:
      v9 = 34;
      *errno() = 34;
      invalid_parameter_noinfo();
LABEL_16:
      if ( v13 != 0 )
        *(_DWORD *)(v12 + 200) &= ~2u;
      return v9;
    }
    UsedDefaultChar = false;
    v10 = WideCharToMultiByte(*(_DWORD *)(v11 + 4), 0, &WideCharStr, 1, MbCh, SizeInBytes, nullptr, &UsedDefaultChar);
    if ( v10 != 0 )
    {
      if ( !UsedDefaultChar )
      {
        if ( SizeConverted != nullptr )
          *SizeConverted = v10;
        goto LABEL_28;
      }
    }
    else if ( GetLastError() == 122 )
    {
      if ( MbCh != nullptr && SizeInBytes != 0 )
        memset(MbCh, 0, SizeInBytes);
      goto LABEL_33;
    }
LABEL_15:
    *errno() = 42;
    v9 = *errno();
    goto LABEL_16;
  }
  if ( SizeConverted != nullptr )
    *SizeConverted = 0;
  return 0;
}
