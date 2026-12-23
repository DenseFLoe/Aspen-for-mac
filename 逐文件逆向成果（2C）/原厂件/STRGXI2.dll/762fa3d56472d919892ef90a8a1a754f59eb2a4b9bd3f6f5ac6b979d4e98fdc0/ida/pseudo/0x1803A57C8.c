errno_t __cdecl mbsnbcpy_s_l(
        unsigned __int8 *Dst,
        size_t DstSizeInBytes,
        const unsigned __int8 *Src,
        size_t MaxCount,
        _locale_t Locale)
{
  rsize_t v5; // rdi
  const unsigned __int8 *v6; // rsi
  errno_t v10; // ebx
  size_t v11; // rdx
  unsigned __int8 *v12; // rcx
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  unsigned __int8 *v15; // r14
  unsigned __int8 *j; // rsi
  unsigned __int8 *v17; // rsi
  unsigned __int8 *k; // rdi
  unsigned __int8 *v19; // rsi
  unsigned __int8 *i; // rdi
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-18h]
  char v23; // [rsp+38h] [rbp-10h]

  v5 = MaxCount;
  v6 = Src;
  if ( MaxCount != 0 )
  {
    if ( Dst == nullptr )
      goto LABEL_11;
  }
  else if ( Dst == nullptr )
  {
    if ( DstSizeInBytes == 0 )
      return 0;
    goto LABEL_11;
  }
  if ( DstSizeInBytes != 0 )
  {
    if ( MaxCount == 0 )
    {
      *Dst = 0;
      return 0;
    }
    if ( Src == nullptr )
    {
      *Dst = 0;
      goto LABEL_11;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
    v11 = DstSizeInBytes;
    v12 = Dst;
    if ( *((_DWORD *)Localea.mbcinfo + 2) == 0 )
    {
      v10 = strncpy_s((char *)Dst, DstSizeInBytes, (const char *)v6, v5);
      goto LABEL_50;
    }
    if ( v5 == -1 )
    {
      do
      {
        v13 = *v6++;
        *v12++ = v13;
        if ( v13 == 0 )
          break;
        --v11;
      }
      while ( v11 != 0 );
    }
    else
    {
      do
      {
        v14 = *v6++;
        *v12++ = v14;
        if ( v14 == 0 )
          break;
        if ( --v11 == 0 )
          break;
        --v5;
      }
      while ( v5 != 0 );
      if ( v5 == 0 )
        *v12++ = 0;
    }
    if ( v11 != 0 )
    {
      if ( v12 - Dst < 2 )
        goto LABEL_49;
      v19 = v12 - 2;
      for ( i = v12 - 2; i >= Dst; --i )
      {
        if ( ismbblead_l(*i, &Localea) == 0 )
          break;
      }
      if ( (((_BYTE)v19 - (_BYTE)i) & 1) == 0 )
      {
LABEL_49:
        v10 = 0;
LABEL_50:
        if ( v23 != 0 )
          *(_DWORD *)(v22 + 200) &= ~2u;
        return v10;
      }
      *v19 = 0;
    }
    else
    {
      if ( *v6 != 0 && v5 != 1 )
        goto LABEL_32;
      v15 = v12 - 1;
      for ( j = v12 - 1; j >= Dst; --j )
      {
        if ( ismbblead_l(*j, &Localea) == 0 )
          break;
      }
      if ( (((_BYTE)v15 - (_BYTE)j) & 1) == 0 )
      {
LABEL_32:
        if ( v5 == -1 )
        {
          if ( DstSizeInBytes <= 1 )
            goto LABEL_39;
          v17 = &Dst[DstSizeInBytes - 2];
          for ( k = v17; k >= Dst; --k )
          {
            if ( ismbblead_l(*k, &Localea) == 0 )
              break;
          }
          if ( (((_BYTE)v17 - (_BYTE)k) & 1) != 0 )
            *v17 = 0;
          else
LABEL_39:
            Dst[DstSizeInBytes - 1] = 0;
          v10 = 80;
        }
        else
        {
          *Dst = 0;
          v10 = 34;
          *errno() = 34;
          invalid_parameter_noinfo();
        }
        goto LABEL_50;
      }
      *v15 = 0;
    }
    v10 = 42;
    *errno() = 42;
    goto LABEL_50;
  }
LABEL_11:
  v10 = 22;
  *errno() = 22;
  invalid_parameter_noinfo();
  return v10;
}
