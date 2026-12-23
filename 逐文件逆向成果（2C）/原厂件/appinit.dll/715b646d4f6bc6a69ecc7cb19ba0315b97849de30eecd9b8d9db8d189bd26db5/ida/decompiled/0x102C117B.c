errno_t __cdecl _mbsnbcpy_s_l(
        unsigned __int8 *Dst,
        size_t DstSizeInBytes,
        const unsigned __int8 *Src,
        size_t MaxCount,
        _locale_t Locale)
{
  size_t v5; // edi
  errno_t v7; // ebx
  unsigned __int8 *v8; // ecx
  const unsigned __int8 *v9; // edx
  unsigned __int8 v10; // al
  bool v11; // zf
  size_t v12; // eax
  unsigned __int8 v13; // al
  unsigned __int8 *v14; // edx
  unsigned __int8 *j; // ecx
  size_t v16; // edi
  unsigned __int8 *v17; // edx
  unsigned __int8 *v18; // ecx
  unsigned __int8 *i; // ecx
  int v20; // [esp+8h] [ebp-14h] BYREF
  int v21; // [esp+10h] [ebp-Ch]
  char v22; // [esp+14h] [ebp-8h]
  size_t v23; // [esp+18h] [ebp-4h]

  v5 = MaxCount;
  if ( MaxCount != 0 )
  {
    if ( Dst == nullptr )
    {
LABEL_11:
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return 22;
    }
  }
  else if ( Dst == nullptr )
  {
    if ( DstSizeInBytes == 0 )
      return 0;
    goto LABEL_11;
  }
  if ( DstSizeInBytes == 0 )
    goto LABEL_11;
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
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v20, Locale);
  v7 = 0;
  if ( *(_DWORD *)(v21 + 8) != 0 )
  {
    v8 = Dst;
    v9 = Src;
    v23 = DstSizeInBytes;
    if ( MaxCount == -1 )
    {
      do
      {
        v10 = *v9;
        *v8++ = *v9++;
        v11 = v10 == 0;
        v12 = v23;
        if ( v11 )
          break;
        v12 = v23 - 1;
        v23 = v12;
      }
      while ( v12 != 0 );
    }
    else
    {
      do
      {
        v13 = *v9;
        *v8++ = *v9++;
        v11 = v13 == 0;
        v12 = v23;
        if ( v11 )
          break;
        v12 = v23 - 1;
        v23 = v12;
        if ( v12 == 0 )
          break;
        --v5;
      }
      while ( v5 != 0 );
      if ( v5 == 0 )
        *v8++ = 0;
    }
    if ( v12 != 0 )
    {
      if ( v8 - Dst < 2 )
        goto LABEL_47;
      v14 = v8 - 2;
      for ( i = v14; i >= Dst; --i )
      {
        if ( (*(_BYTE *)(*i + v21 + 25) & 4) == 0 )
          break;
      }
      if ( (((_BYTE)v14 - (_BYTE)i) & 1) == 0 )
        goto LABEL_47;
    }
    else
    {
      if ( *v9 != 0 && v5 != 1 )
        goto LABEL_30;
      v14 = v8 - 1;
      for ( j = v14; j >= Dst; --j )
      {
        if ( (*(_BYTE *)(*j + v21 + 25) & 4) == 0 )
          break;
      }
      if ( (((_BYTE)v14 - (_BYTE)j) & 1) == 0 )
      {
LABEL_30:
        if ( v5 == -1 )
        {
          v16 = DstSizeInBytes;
          if ( DstSizeInBytes <= 1 )
            goto LABEL_38;
          v17 = &Dst[DstSizeInBytes - 2];
          v18 = v17;
          if ( v17 >= Dst )
          {
            do
            {
              if ( (*(_BYTE *)(*v18 + v21 + 25) & 4) == 0 )
                break;
              --v18;
            }
            while ( v18 >= Dst );
            v16 = DstSizeInBytes;
          }
          if ( (((_BYTE)v17 - (_BYTE)v18) & 1) != 0 )
            *v17 = 0;
          else
LABEL_38:
            Dst[v16 - 1] = 0;
          v7 = 80;
        }
        else
        {
          *Dst = 0;
          v7 = 34;
          *_errno() = 34;
          _invalid_parameter_noinfo();
        }
        goto LABEL_47;
      }
    }
    *v14 = 0;
    v7 = 42;
    *_errno() = 42;
  }
  else
  {
    v7 = strncpy_s((char *)Dst, DstSizeInBytes, (const char *)Src, MaxCount);
  }
LABEL_47:
  if ( v22 != 0 )
    *(_DWORD *)(v20 + 848) &= ~2u;
  return v7;
}
