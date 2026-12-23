unsigned int __cdecl sub_10067618(int a1, int a2, int a3, int a4)
{
  int i; // edi
  size_t v5; // eax
  size_t v6; // eax
  char Str[256]; // [esp+8h] [ebp-100h] BYREF

  if ( a1 == 0 )
    return -2;
  if ( a2 < 16 )
    return -2;
  if ( a3 == 0 )
    return -2;
  if ( a4 < 16 )
    return -2;
  sub_1006785E(Str, 0x100u);
  if ( sub_10067CAA(Str, 256) != 0 )
    return -2;
  for ( i = 0; i < 16; ++i )
  {
    if ( strlen(Str) + 4 >= 0x100 )
      break;
    v5 = strlen(Str);
    sub_1020DAB0(&Str[v5], " %2X ", *(unsigned __int8 *)(i + a1));
  }
  v6 = strlen(Str);
  return sub_100304F2(Str, v6, a3, a4) != 0 ? 0xFFFFFFFE : 0;
}
