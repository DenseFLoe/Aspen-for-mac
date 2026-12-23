errno_t __cdecl wcstombs_s_l(
        size_t *PtNumOfCharConverted,
        char *Dst,
        size_t DstSizeInBytes,
        const wchar_t *Src,
        size_t MaxCountInBytes,
        _locale_t Locale)
{
  errno_t v6; // r14d
  size_t v10; // r8
  unsigned __int64 v11; // rax
  int *v13; // rax
  errno_t v14; // ebx
  size_t v15; // rax

  v6 = 0;
  if ( Dst != nullptr )
  {
    if ( DstSizeInBytes != 0 )
      goto LABEL_3;
LABEL_15:
    v13 = errno();
    v14 = 22;
LABEL_16:
    *v13 = v14;
    invalid_parameter_noinfo();
    return v14;
  }
  if ( DstSizeInBytes != 0 )
    goto LABEL_15;
LABEL_3:
  if ( Dst != nullptr )
    *Dst = 0;
  if ( PtNumOfCharConverted != nullptr )
    *PtNumOfCharConverted = 0;
  v10 = MaxCountInBytes;
  if ( MaxCountInBytes > DstSizeInBytes )
    v10 = DstSizeInBytes;
  if ( v10 > 0x7FFFFFFF )
    goto LABEL_15;
  v11 = wcstombs_l_helper(Dst, Src, v10, (__m128i *)Locale);
  if ( v11 == -1 )
  {
    if ( Dst != nullptr )
      *Dst = 0;
    return *errno();
  }
  v15 = v11 + 1;
  if ( Dst != nullptr )
  {
    if ( v15 > DstSizeInBytes )
    {
      if ( MaxCountInBytes != -1 )
      {
        *Dst = 0;
        if ( DstSizeInBytes <= v15 )
        {
          v13 = errno();
          v14 = 34;
          goto LABEL_16;
        }
      }
      v15 = DstSizeInBytes;
      v6 = 80;
    }
    Dst[v15 - 1] = 0;
  }
  if ( PtNumOfCharConverted != nullptr )
    *PtNumOfCharConverted = v15;
  return v6;
}
