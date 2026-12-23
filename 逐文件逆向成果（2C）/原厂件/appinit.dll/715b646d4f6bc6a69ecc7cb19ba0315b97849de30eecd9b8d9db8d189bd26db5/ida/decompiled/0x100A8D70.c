int __cdecl sub_100A8D70(_WORD *a1, char *a2)
{
  char v2; // al
  __int16 v4; // ax
  __int16 v5; // dx
  __int16 v6; // ax

  if ( a1 == nullptr || a2 == nullptr )
    return -1;
  *a1 = 0;
  v2 = *a2;
  if ( *a2 < 0 )
  {
    if ( (v2 & 0xE0) == 0xC0 )
    {
      v4 = a2[1] & 0x3F;
      *a1 = v4;
      *a1 = v4 | ((*a2 & 0x1F) << 6);
      return 2;
    }
    else if ( (v2 & 0xF0) == 0xE0 )
    {
      v5 = a2[2] & 0x3F;
      *a1 = v5;
      v6 = v5 | ((a2[1] & 0x3F) << 6);
      *a1 = v6;
      *a1 = v6 | ((*a2 & 0xF) << 12);
      return 3;
    }
    else
    {
      return -2;
    }
  }
  else
  {
    *a1 = v2 & 0x7F;
    return 1;
  }
}
