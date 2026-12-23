int __cdecl sub_101DD7C0(_BYTE *a1, int a2, unsigned int a3)
{
  int v3; // eax

  if ( a1 != nullptr )
  {
    v3 = a2;
    if ( a2 <= 0 )
      return -1;
  }
  else
  {
    v3 = 6;
  }
  if ( a3 < 0x80 )
  {
    if ( a1 != nullptr )
      *a1 = a3;
    return 1;
  }
  if ( a3 < 0x800 )
  {
    if ( v3 >= 2 )
    {
      if ( a1 != nullptr )
      {
        *a1 = (a3 >> 6) & 0x1F | 0xC0;
        a1[1] = a3 & 0x3F | 0x80;
      }
      return (int)Concurrency::details::_CancellationTokenState::_None();
    }
    return -1;
  }
  if ( a3 >= 0x10000 )
  {
    if ( a3 >= 0x200000 )
    {
      if ( a3 >= 0x4000000 )
      {
        if ( v3 < 6 )
          return -1;
        if ( a1 != nullptr )
        {
          *a1 = ((a3 & 0x40000000) != 0) | 0xFC;
          a1[1] = HIBYTE(a3) & 0x3F | 0x80;
          a1[2] = (a3 >> 18) & 0x3F | 0x80;
          a1[3] = (a3 >> 12) & 0x3F | 0x80;
          a1[4] = (a3 >> 6) & 0x3F | 0x80;
          a1[5] = a3 & 0x3F | 0x80;
        }
        return 6;
      }
      else
      {
        if ( v3 < 5 )
          return -1;
        if ( a1 != nullptr )
        {
          *a1 = HIBYTE(a3) & 3 | 0xF8;
          a1[1] = (a3 >> 18) & 0x3F | 0x80;
          a1[2] = (a3 >> 12) & 0x3F | 0x80;
          a1[3] = (a3 >> 6) & 0x3F | 0x80;
          a1[4] = a3 & 0x3F | 0x80;
        }
        return _RTC_NumErrors_0();
      }
    }
    else
    {
      if ( v3 < 4 )
        return -1;
      if ( a1 != nullptr )
      {
        *a1 = (a3 >> 18) & 7 | 0xF0;
        a1[1] = (a3 >> 12) & 0x3F | 0x80;
        a1[2] = (a3 >> 6) & 0x3F | 0x80;
        a1[3] = a3 & 0x3F | 0x80;
      }
      return 4;
    }
  }
  else
  {
    if ( v3 < 3 )
      return -1;
    if ( a1 != nullptr )
    {
      *a1 = (a3 >> 12) & 0xF | 0xE0;
      a1[1] = (a3 >> 6) & 0x3F | 0x80;
      a1[2] = a3 & 0x3F | 0x80;
    }
    return 3;
  }
}
