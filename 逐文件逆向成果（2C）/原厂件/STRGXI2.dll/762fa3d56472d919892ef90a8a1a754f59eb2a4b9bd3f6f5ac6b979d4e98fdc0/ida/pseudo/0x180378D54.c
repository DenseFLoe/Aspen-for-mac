errno_t __cdecl mbstowcs_s_l(
        size_t *PtNumOfCharConverted,
        wchar_t *DstBuf,
        size_t SizeInWords,
        const char *SrcBuf,
        size_t MaxCount,
        _locale_t Locale)
{
  errno_t v10; // ebx
  size_t v11; // r8
  int *v12; // rax
  size_t v13; // rax
  size_t v14; // rax
  __m128i v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  char v18; // [rsp+38h] [rbp-20h]

  v10 = 0;
  if ( DstBuf != nullptr )
  {
    if ( SizeInWords == 0 )
    {
LABEL_5:
      v10 = 22;
      *errno() = 22;
      invalid_parameter_noinfo();
      return v10;
    }
    *DstBuf = 0;
  }
  else if ( SizeInWords != 0 )
  {
    goto LABEL_5;
  }
  if ( PtNumOfCharConverted != nullptr )
    *PtNumOfCharConverted = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v16, (__m128i *)Locale);
  v11 = MaxCount;
  if ( MaxCount > SizeInWords )
    v11 = SizeInWords;
  if ( v11 <= 0x7FFFFFFF )
  {
    v13 = mbstowcs_l_helper(DstBuf, (char *)SrcBuf, v11, &v16);
    if ( v13 == -1 )
    {
      if ( DstBuf != nullptr )
        *DstBuf = 0;
      v10 = *errno();
      goto LABEL_26;
    }
    v14 = v13 + 1;
    if ( DstBuf != nullptr )
    {
      if ( v14 > SizeInWords )
      {
        if ( MaxCount != -1 )
        {
          *DstBuf = 0;
          v12 = errno();
          v10 = 34;
          goto LABEL_21;
        }
        v14 = SizeInWords;
        v10 = 80;
      }
      DstBuf[v14 - 1] = 0;
    }
    if ( PtNumOfCharConverted != nullptr )
      *PtNumOfCharConverted = v14;
    goto LABEL_26;
  }
  v12 = errno();
  v10 = 22;
LABEL_21:
  *v12 = v10;
  invalid_parameter_noinfo();
LABEL_26:
  if ( v18 != 0 )
    *(_DWORD *)(v17 + 200) &= ~2u;
  return v10;
}
