int sub_100F7160()
{
  int *v1; // eax
  bool v2; // zf

  if ( (sub_10148040(&dword_1053CAC0, (int)sub_100F7710) != 0 ? dword_1053CAC8 : 0) == 0 )
    return 0;
  sub_100F7840(&unk_1040BFB0);
  sub_100F7840(&unk_1040C1A0);
  v1 = &dword_1040C0D8;
  if ( dword_1040C0D8 != 0 )
  {
    do
    {
      *v1 |= 0x2000000u;
      v2 = v1[2] == 0;
      v1 += 2;
    }
    while ( !v2 );
  }
  sub_100F7840(&dword_1040C0D8);
  sub_100F7540();
  return 1;
}
