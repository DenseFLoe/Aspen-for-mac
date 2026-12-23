int __cdecl sub_101DD500(char *a1, int a2, _DWORD *a3)
{
  char v4; // cl
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx

  if ( a2 <= 0 )
    return 0;
  v4 = *a1;
  if ( *a1 >= 0 )
  {
    *a3 = *a1 & 0x7F;
    return 1;
  }
  if ( (v4 & 0xE0) == 0xC0 )
  {
    if ( a2 >= 2 )
    {
      if ( (a1[1] & 0xC0) == 0x80 )
      {
        v5 = a1[1] & 0x3F | ((v4 & 0x1F) << 6);
        if ( v5 >= 0x80 )
        {
          *a3 = v5;
          return 2;
        }
        return -4;
      }
      return -3;
    }
    return -1;
  }
  if ( (v4 & 0xF0) == 0xE0 )
  {
    if ( a2 < 3 )
      return -1;
    if ( (a1[1] & 0xC0) == 0x80 && (a1[2] & 0xC0) == 0x80 )
    {
      v6 = a1[2] & 0x3F | ((a1[1] & 0x3F) << 6) | ((*a1 & 0xF) << 12);
      if ( v6 >= 0x800 )
      {
        *a3 = v6;
        return 3;
      }
      return -4;
    }
    return -3;
  }
  if ( (v4 & 0xF8) == 0xF0 )
  {
    if ( a2 < 4 )
      return -1;
    if ( (a1[1] & 0xC0) == 0x80 && (a1[2] & 0xC0) == 0x80 && (a1[3] & 0xC0) == 0x80 )
    {
      v7 = a1[3] & 0x3F | ((a1[2] & 0x3F) << 6) | ((a1[1] & 0x3F) << 12) | ((*a1 & 7) << 18);
      if ( v7 >= 0x10000 )
      {
        *a3 = v7;
        return 4;
      }
      return -4;
    }
    return -3;
  }
  if ( (v4 & 0xFC) == 0xF8 )
  {
    if ( a2 < 5 )
      return -1;
    if ( (a1[1] & 0xC0) == 0x80 && (a1[2] & 0xC0) == 0x80 && (a1[3] & 0xC0) == 0x80 && (a1[4] & 0xC0) == 0x80 )
    {
      v8 = a1[4] & 0x3F | ((a1[3] & 0x3F) << 6) | ((a1[2] & 0x3F) << 12) | ((a1[1] & 0x3F) << 18) | ((*a1 & 3) << 24);
      if ( v8 >= 0x200000 )
      {
        *a3 = v8;
        return 5;
      }
      return -4;
    }
    return -3;
  }
  if ( (v4 & 0xFE) != 0xFC )
    return -2;
  if ( a2 < 6 )
    return -1;
  if ( (a1[1] & 0xC0) != 0x80
    || (a1[2] & 0xC0) != 0x80
    || (a1[3] & 0xC0) != 0x80
    || (a1[4] & 0xC0) != 0x80
    || (a1[5] & 0xC0) != 0x80 )
  {
    return -3;
  }
  v9 = a1[5] & 0x3F
     | ((a1[4] & 0x3F) << 6)
     | ((a1[3] & 0x3F) << 12)
     | ((a1[2] & 0x3F) << 18)
     | ((a1[1] & 0x3F) << 24)
     | ((*a1 & 1) << 30);
  if ( v9 < 0x4000000 )
    return -4;
  *a3 = v9;
  return 6;
}
