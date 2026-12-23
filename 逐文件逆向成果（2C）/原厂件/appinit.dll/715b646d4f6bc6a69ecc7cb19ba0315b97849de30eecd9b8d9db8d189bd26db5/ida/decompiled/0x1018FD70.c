int __cdecl sub_1018FD70(int a1, const char *a2, int a3, unsigned int a4, int a5)
{
  size_t v6; // edi
  unsigned int v7; // esi
  const char *v8; // ecx
  _BYTE v9[136]; // [esp+4h] [ebp-88h] BYREF

  if ( a3 == 0 )
    return 1;
  v6 = a5;
  if ( a5 <= 0 )
  {
    v6 = 0;
  }
  else
  {
    if ( a5 > 128 )
      v6 = 128;
    memset(v9, 32, v6);
    if ( sub_10148AF0(a1, (int)v9, v6) <= 0 )
      return 0;
  }
  if ( sub_10148E40(a1, (int)"%s", a2) <= 0 )
    return 0;
  v7 = 0;
  if ( a4 == 0 )
    return sub_10148AF0(a1, (int)"\n", 1) > 0;
  while ( 1 )
  {
    if ( v7 % 0xF == 0 )
    {
      v9[0] = 10;
      memset(&v9[1], 32, v6 + 4);
      if ( sub_10148AF0(a1, (int)v9, v6 + 5) <= 0 )
        break;
    }
    v8 = Default;
    if ( v7 + 1 != a4 )
      v8 = ":";
    if ( sub_10148E40(a1, (int)"%02x%s", *(unsigned __int8 *)(v7 + a3), v8) <= 0 )
      break;
    if ( ++v7 >= a4 )
      return sub_10148AF0(a1, (int)"\n", 1) > 0;
  }
  return 0;
}
