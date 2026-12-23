_BYTE *__fastcall sub_1800FEE30(unsigned int a1, _BYTE *a2, char a3)
{
  unsigned int v3; // r11d
  _BYTE *v4; // r10
  __int64 i; // r9
  unsigned __int16 v6; // cx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  int v9; // ecx

  v3 = a1;
  v4 = a2;
  if ( a1 > 9 )
  {
    if ( a1 > 0x63 )
    {
      if ( a1 > 0x3E7 )
      {
        if ( a1 > 0x270F )
        {
          if ( a1 > 0x1869F )
          {
            if ( a1 > 0xF423F )
            {
              if ( a1 > 0x98967F )
              {
                if ( a1 > 0x5F5E0FF )
                  LOWORD(i) = (a1 > 0x3B9AC9FF) + 9;
                else
                  LOWORD(i) = 8;
              }
              else
              {
                LOWORD(i) = 7;
              }
            }
            else
            {
              LOWORD(i) = 6;
            }
          }
          else
          {
            LOWORD(i) = 5;
          }
        }
        else
        {
          LOWORD(i) = 4;
        }
      }
      else
      {
        LOWORD(i) = 3;
      }
    }
    else
    {
      LOWORD(i) = 2;
    }
  }
  else
  {
    LOWORD(i) = 1;
  }
  v6 = 0;
  if ( (unsigned __int16)i < 0xAu )
  {
    do
    {
      if ( a3 == 0 )
        break;
      ++v6;
      *v4++ = a3;
    }
    while ( v6 < 10 - (unsigned __int16)i );
  }
  v7 = 1;
  if ( (unsigned __int16)i > 1u )
  {
    v8 = (unsigned __int16)(i - 1);
    do
    {
      v7 *= 10;
      --v8;
    }
    while ( v8 != 0 );
  }
  if ( (_WORD)i != 0 )
  {
    for ( i = (unsigned __int16)i; i != 0; --i )
    {
      ++v4;
      v9 = v3 / v7 + 48;
      v3 %= v7;
      *(v4 - 1) = v9;
      v7 /= 0xAu;
    }
  }
  *v4 = 0;
  return a2;
}
