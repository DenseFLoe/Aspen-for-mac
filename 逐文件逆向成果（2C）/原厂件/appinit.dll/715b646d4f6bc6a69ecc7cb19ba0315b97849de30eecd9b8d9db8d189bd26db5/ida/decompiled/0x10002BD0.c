int __cdecl sub_10002BD0(unsigned int a1, _BYTE *a2, int a3)
{
  char v4; // dl

  if ( a3 < 4 )
    return -1;
  if ( (unsigned __int16)a1 > 0x7Fu )
  {
    if ( (unsigned __int16)a1 > 0x7FFu )
    {
      v4 = a1;
      LOWORD(a1) = (unsigned __int16)a1 >> 6;
      *a2 = (a1 >> 6) & 0xF | 0xE0;
      a2[1] = a1 & 0x3F | 0x80;
      a2[2] = v4 & 0x3F | 0x80;
      a2[3] = 0;
      return 3;
    }
    else
    {
      *a2 = (a1 >> 6) & 0x1F | 0xC0;
      a2[1] = a1 & 0x3F | 0x80;
      a2[2] = 0;
      return 2;
    }
  }
  else
  {
    *a2 = a1 & 0x7F;
    a2[1] = 0;
    return 1;
  }
}
