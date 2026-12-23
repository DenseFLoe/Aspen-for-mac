int sub_10281170()
{
  wchar_t *v0; // esi
  BOOL v2; // eax
  int v3; // ecx
  BOOL v4; // eax
  int v5; // ecx
  BOOL v6; // eax
  int v7; // ecx
  unsigned __int16 i; // di
  int v9; // esi
  int v10; // eax
  __int16 v11; // ax
  int v12; // [esp+4h] [ebp-D0h] BYREF
  wchar_t Source[66]; // [esp+8h] [ebp-CCh] BYREF
  char SrcBuf[68]; // [esp+8Ch] [ebp-48h] BYREF

  memset(&word_104DD9C0, 0, 0x84u);
  if ( sub_10260310() != 0 )
  {
    v0 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DD9C0, 0x41u, v0);
    sub_1027BC80(v0);
    word_104DDA48 = 1;
    dword_104DDA4C = 1;
    dword_104DDA44 = 1;
    return 1;
  }
  dword_104DD980[0] = sub_1027BCD0(0x3EBu);
  dword_104DD984[0] = sub_1027BCD0(0x405u);
  dword_104DD988 = 8;
  dword_104DD98C = 0;
  dword_104DD990 = sub_1027BCD0(0x3EBu);
  dword_104DD994 = sub_1027BCD0(0x406u);
  dword_104DD998 = 8;
  dword_104DD99C = 0;
  dword_104DD9A0 = sub_1027BCD0(0x3ECu);
  dword_104DD9A4 = sub_1027BCD0(0x405u);
  dword_104DD9A8 = 8;
  dword_104DD9AC = 0;
  dword_104DD9B0 = sub_1027BCD0(0x3ECu);
  dword_104DD9B4 = sub_1027BCD0(0x406u);
  dword_104DD9B8 = 8;
  dword_104DD9BC = 0;
  word_104DDA48 = 0;
  dword_104DDA4C = 0;
  dword_104DDA44 = 0;
  dword_104DDA50 = 0;
  dword_104DDA54 = 0;
  dword_104DDA58 = 0;
  v2 = sub_1026E110(1);
  v3 = dword_104DDA50;
  if ( v2 )
    v3 = 1;
  dword_104DDA50 = v3;
  v4 = sub_1026E130(4096);
  v5 = dword_104DDA54;
  if ( v4 )
    v5 = 1;
  dword_104DDA54 = v5;
  v6 = sub_1026E130(0x8000);
  v7 = dword_104DDA58;
  dword_104DDA4C = 0;
  if ( v6 )
    v7 = 1;
  dword_104DDA58 = v7;
  sub_102814C0();
  if ( dword_104DDA4C != 0 )
    return (int)sub_10281080();
  if ( word_104DDA48 != 0 )
    goto LABEL_27;
  memset(Source, 0, 0x82u);
  for ( i = 0; i < 4u; ++i )
  {
    if ( sub_1028F750(dword_104DD980[4 * i], dword_104DD984[4 * i], Source, 65, 3) == 0 || sub_1027A820(Source) == 0 )
    {
      v11 = word_104DDA48;
      goto LABEL_24;
    }
    if ( dword_104DDA50 == 0 )
      goto LABEL_17;
    if ( dword_104DDA54 != 0 )
      goto LABEL_18;
    if ( dword_104DDA58 == 0 )
    {
LABEL_17:
      if ( sub_10260260() != 0 )
      {
LABEL_18:
        v9 = sub_1027AFE0(Source);
        memset(SrcBuf, 0, 0x41u);
        v12 = 2 * v9;
        if ( sub_10291E70(Source, 2 * v9, SrcBuf, 65) == 0 )
          break;
        v10 = sub_1027A910((size_t *)&v12, &word_104DD9C0 + 66 * (unsigned __int16)word_104DDA48, 0x41u, SrcBuf, 0x41u);
        goto LABEL_21;
      }
    }
    v10 = sub_1027ACC0(&word_104DD9C0 + 66 * (unsigned __int16)word_104DDA48, 0x41u, Source);
LABEL_21:
    if ( v10 == 0 )
      break;
    v11 = word_104DDA48 + 1;
    dword_104DDA4C = 1;
    ++word_104DDA48;
LABEL_24:
    if ( v11 != 0 )
      break;
  }
  if ( dword_104DDA4C == 0 )
  {
LABEL_27:
    sub_102816C0();
    dword_104DDA4C = 1;
  }
  return (int)sub_10281080();
}
