int __cdecl sub_10013785(_WORD *a1, char *a2)
{
  char v2; // cl
  __int16 v4; // cx
  __int16 v5; // ax
  __int16 v6; // cx
  __int16 v7; // dx
  int v8; // [esp-4h] [ebp-Ch]

  if ( a1 != nullptr && a2 != nullptr )
  {
    *a1 = 0;
    v2 = *a2;
    if ( *a2 >= 0 )
    {
      *a1 = v2 & 0x7F;
      return 1;
    }
    if ( (v2 & 0xE0) == 0xC0 )
    {
      v4 = a2[1] & 0x3F;
      *a1 = v4;
      v5 = v4 | ((*a2 & 0x1F) << 6);
      v8 = 2;
    }
    else
    {
      if ( (v2 & 0xF0) != 0xE0 )
        return -2;
      v6 = a2[2] & 0x3F;
      *a1 = v6;
      v7 = v6 | ((a2[1] & 0x3F) << 6);
      *a1 = v7;
      v5 = v7 | (*a2 << 12);
      v8 = 3;
    }
    *a1 = v5;
    return v8;
  }
  return -1;
}
