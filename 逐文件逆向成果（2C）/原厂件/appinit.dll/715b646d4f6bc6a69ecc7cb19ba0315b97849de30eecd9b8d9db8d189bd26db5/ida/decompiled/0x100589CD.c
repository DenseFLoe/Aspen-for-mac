int __cdecl sub_100589CD(char *Str, int a2)
{
  char *v3; // eax
  _BYTE v4[4]; // [esp+4h] [ebp-648h] BYREF
  char Buffer[268]; // [esp+8h] [ebp-644h] BYREF
  char v6; // [esp+114h] [ebp-538h] BYREF
  char Src[104]; // [esp+5E4h] [ebp-68h] BYREF

  if ( Str == nullptr )
    return 1;
  sub_10005E9B((int)v4);
  switch ( a2 )
  {
    case 1:
      v3 = v4;
      break;
    case 2:
      sub_10060598(Str, Buffer);
      goto LABEL_10;
    case 256:
      v3 = &v6;
      break;
    default:
      goto LABEL_10;
  }
  sub_1021FEA0(Str, (int)"%lx", (char)v3);
LABEL_10:
  if ( sub_10005C53((int)v4, a2, 0, Src) != 0 )
    return 1;
  sub_100029F6(Str, Src, 200);
  return 0;
}
