errno_t __cdecl _mbstowcs_s_l(
        size_t *PtNumOfCharConverted,
        wchar_t *DstBuf,
        size_t SizeInWords,
        const char *SrcBuf,
        size_t MaxCount,
        _locale_t Locale)
{
  errno_t v6; // esi
  size_t v7; // eax
  int *v8; // eax
  unsigned int v9; // eax
  size_t v10; // eax
  int v12; // [esp-4h] [ebp-20h]
  int v13; // [esp+Ch] [ebp-10h] BYREF
  __crt_locale_pointers v14; // [esp+10h] [ebp-Ch] BYREF
  char v15; // [esp+18h] [ebp-4h]

  v6 = 0;
  if ( DstBuf == nullptr )
  {
    if ( SizeInWords == 0 )
      goto LABEL_3;
LABEL_12:
    v6 = 22;
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return v6;
  }
  if ( SizeInWords == 0 )
    goto LABEL_12;
LABEL_3:
  if ( DstBuf != nullptr )
    *DstBuf = 0;
  if ( PtNumOfCharConverted != nullptr )
    *PtNumOfCharConverted = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v13, Locale);
  v7 = SizeInWords;
  if ( MaxCount <= SizeInWords )
    v7 = MaxCount;
  if ( v7 <= 0x7FFFFFFF )
  {
    v9 = _mbstowcs_l_helper(DstBuf, SrcBuf, v7, &v14);
    if ( v9 == -1 )
    {
      if ( DstBuf != nullptr )
        *DstBuf = 0;
      v6 = *_errno();
      goto LABEL_26;
    }
    v10 = v9 + 1;
    if ( DstBuf != nullptr )
    {
      if ( v10 > SizeInWords )
      {
        if ( MaxCount != -1 )
        {
          *DstBuf = 0;
          v8 = _errno();
          v12 = 34;
          goto LABEL_21;
        }
        v10 = SizeInWords;
        v6 = 80;
      }
      DstBuf[v10 - 1] = 0;
    }
    if ( PtNumOfCharConverted != nullptr )
      *PtNumOfCharConverted = v10;
    goto LABEL_26;
  }
  v8 = _errno();
  v12 = 22;
LABEL_21:
  v6 = v12;
  *v8 = v12;
  _invalid_parameter_noinfo();
LABEL_26:
  if ( v15 != 0 )
    *(_DWORD *)(v13 + 848) &= ~2u;
  return v6;
}
