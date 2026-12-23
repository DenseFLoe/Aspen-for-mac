int __cdecl sub_1000992E(_BYTE *a1, __int16 a2, int a3, char *Destination)
{
  int v4; // esi
  char Str[240]; // [esp+10h] [ebp-F0h] BYREF

  v4 = 0;
  if ( Destination == nullptr || a1 == nullptr )
    return 11;
  if ( a3 != 2 )
    return 148;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(Destination, 0, 0x65u);
  memset(Str, 0, 0xEEu);
  if ( (a2 & 1) != 0 )
  {
    if ( *a1 != 0 )
    {
      sub_10002A3F(Str, a1, 238);
      v4 = 1;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 2) != 0 )
  {
    if ( a1[17] != 0 )
    {
      sub_10002A3F(Str, a1 + 17, 238);
      v4 |= 2u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 4) != 0 )
  {
    if ( a1[34] != 0 )
    {
      sub_10002A3F(Str, a1 + 34, 238);
      v4 |= 4u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a1[51] != 0 )
    {
      sub_10002A3F(Str, a1 + 51, 238);
      v4 |= 8u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x10) != 0 )
  {
    if ( a1[68] != 0 )
    {
      sub_10002A3F(Str, a1 + 68, 238);
      v4 |= 0x10u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x20) != 0 )
  {
    if ( a1[85] != 0 )
    {
      sub_10002A3F(Str, a1 + 85, 238);
      v4 |= 0x20u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x40) != 0 )
  {
    if ( a1[102] != 0 )
    {
      sub_10002A3F(Str, a1 + 102, 238);
      v4 |= 0x40u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x80u) == 0 )
  {
    sub_10002A3F(Str, Default, 238);
  }
  else if ( a1[119] != 0 )
  {
    sub_10002A3F(Str, a1 + 119, 238);
    v4 |= 0x80u;
  }
  else
  {
    sub_10002A3F(Str, "`{[}]:;'", 238);
  }
  if ( (a2 & 0x100) != 0 )
  {
    if ( a1[136] != 0 )
    {
      sub_10002A3F(Str, a1 + 136, 238);
      v4 |= 0x100u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x200) != 0 )
  {
    if ( a1[153] != 0 )
    {
      sub_10002A3F(Str, a1 + 153, 238);
      v4 |= 0x200u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x400) != 0 )
  {
    if ( a1[170] != 0 )
    {
      sub_10002A3F(Str, a1 + 170, 238);
      v4 |= 0x400u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x800) != 0 )
  {
    if ( a1[187] != 0 )
    {
      sub_10002A3F(Str, a1 + 187, 238);
      v4 |= 0x800u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x1000) != 0 )
  {
    if ( a1[204] != 0 )
    {
      sub_10002A3F(Str, a1 + 204, 238);
      v4 |= 0x1000u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( (a2 & 0x2000) != 0 )
  {
    if ( a1[221] != 0 )
    {
      sub_10002A3F(Str, a1 + 221, 238);
      v4 |= 0x2000u;
    }
    else
    {
      sub_10002A3F(Str, "`{[}]:;'", 238);
    }
  }
  else
  {
    sub_10002A3F(Str, Default, 238);
  }
  if ( v4 != 0 )
  {
    sub_10002B8C(Str);
    return sub_10009563(Str, Destination, 2);
  }
  else
  {
    memset(Destination, 0, 0x65u);
    return 151;
  }
}
