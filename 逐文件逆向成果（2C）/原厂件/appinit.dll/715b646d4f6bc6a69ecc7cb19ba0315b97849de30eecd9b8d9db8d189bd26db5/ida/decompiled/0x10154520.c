int __cdecl sub_10154520(char a1)
{
  _DWORD *v2; // esi
  _DWORD *v3; // eax

  if ( dword_1053E0F4 != 0 )
  {
    sub_100F7360(15, 116, 70, (int)"crypto\\init.c", 625);
    return 0;
  }
  if ( (sub_10148040(&dword_1053E100, (void (*)(void))sub_101543A0) ? dword_1053E108 : 0) == 0
    || (sub_10148040(&dword_1053E10C, (void (*)(void))sub_101544C0) ? dword_1053E110 : 0) == 0
    || (sub_10148040(&dword_1053E114, (void (*)(void))sub_10154410) ? dword_1053E118 : 0) == 0 )
  {
    return 0;
  }
  v2 = sub_10147F70((DWORD *)&dword_1040C370);
  if ( v2 == nullptr )
  {
    v3 = sub_100F4840(0xCu);
    v2 = v3;
    if ( v3 == nullptr )
      return 0;
    if ( !sub_10148090((DWORD *)&dword_1040C370, v3) )
    {
      sub_100F4610(v2);
      return 0;
    }
  }
  if ( (a1 & 1) != 0 )
    *v2 = 1;
  if ( (a1 & 2) != 0 )
    v2[1] = 1;
  if ( (a1 & 4) != 0 )
    v2[2] = 1;
  return 1;
}
