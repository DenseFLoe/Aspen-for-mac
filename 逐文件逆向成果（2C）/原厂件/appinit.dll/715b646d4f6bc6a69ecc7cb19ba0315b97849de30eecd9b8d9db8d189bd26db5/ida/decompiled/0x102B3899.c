errno_t __cdecl _wcstombs_s_l(
        size_t *PtNumOfCharConverted,
        char *Dst,
        size_t DstSizeInBytes,
        const wchar_t *Src,
        size_t MaxCountInBytes,
        _locale_t Locale)
{
  const wchar_t **v6; // eax
  int *v7; // eax
  unsigned int v9; // eax
  size_t v10; // eax
  errno_t v11; // ecx
  errno_t v12; // [esp-8h] [ebp-14h]

  if ( Dst != nullptr )
  {
    if ( DstSizeInBytes != 0 )
      goto LABEL_3;
LABEL_12:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( DstSizeInBytes != 0 )
    goto LABEL_12;
LABEL_3:
  if ( Dst != nullptr )
    *Dst = 0;
  if ( PtNumOfCharConverted != nullptr )
    *PtNumOfCharConverted = 0;
  v6 = (const wchar_t **)DstSizeInBytes;
  if ( MaxCountInBytes <= DstSizeInBytes )
    v6 = (const wchar_t **)MaxCountInBytes;
  if ( (unsigned int)v6 > 0x7FFFFFFF )
  {
    v7 = _errno();
    v12 = 22;
LABEL_21:
    *v7 = v12;
    _invalid_parameter_noinfo();
    return v12;
  }
  v9 = _wcstombs_l_helper((__crt_mbstring *)Dst, Src, v6, Locale);
  if ( v9 == -1 )
  {
    if ( Dst != nullptr )
      *Dst = 0;
    return *_errno();
  }
  else
  {
    v10 = v9 + 1;
    if ( Dst != nullptr )
    {
      if ( v10 <= DstSizeInBytes )
      {
        v11 = 0;
      }
      else
      {
        if ( MaxCountInBytes != -1 )
        {
          *Dst = 0;
          v7 = _errno();
          v12 = 34;
          goto LABEL_21;
        }
        v10 = DstSizeInBytes;
        v11 = 80;
      }
      Dst[v10 - 1] = 0;
    }
    else
    {
      v11 = 0;
    }
    if ( PtNumOfCharConverted != nullptr )
      *PtNumOfCharConverted = v10;
    return v11;
  }
}
