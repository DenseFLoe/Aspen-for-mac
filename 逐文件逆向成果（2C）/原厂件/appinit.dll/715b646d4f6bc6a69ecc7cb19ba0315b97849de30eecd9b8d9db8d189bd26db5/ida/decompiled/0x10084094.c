int __cdecl sub_10084094(char *Destination, int a2)
{
  char *v3; // eax
  _BYTE v4[4]; // [esp+4h] [ebp-648h] BYREF
  char Buffer[268]; // [esp+8h] [ebp-644h] BYREF
  char v6; // [esp+114h] [ebp-538h] BYREF
  char Source[104]; // [esp+5E4h] [ebp-68h] BYREF

  if ( Destination == nullptr )
    return 1;
  sub_10005E9B((int)v4);
  switch ( a2 )
  {
    case 1:
      v3 = v4;
      goto LABEL_9;
    case 2:
      sub_10060598(Destination, Buffer);
      break;
    case 256:
      v3 = &v6;
LABEL_9:
      sub_1021FEA0(Destination, (int)"%lx", (char)v3);
      break;
    default:
      break;
  }
  sub_10005C53((int)v4, a2, 0, Source);
  strcpy(Destination, Source);
  return 0;
}
