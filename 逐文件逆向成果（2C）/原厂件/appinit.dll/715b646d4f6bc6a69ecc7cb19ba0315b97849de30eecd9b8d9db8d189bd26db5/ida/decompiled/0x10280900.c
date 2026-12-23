__int16 sub_10280900()
{
  wchar_t *v0; // esi
  int v1; // eax
  __int16 v2; // cx
  int v3; // eax
  wchar_t *v4; // edi
  BOOL v5; // esi
  int v6; // eax
  BOOL v7; // eax
  int v8; // ecx
  BOOL v9; // eax
  int v10; // ecx
  BOOL v11; // eax
  int v12; // ecx
  wchar_t *v13; // eax
  int v14; // esi
  wchar_t *v15; // edi
  BOOL v16; // esi
  int v18; // [esp+4h] [ebp-3ECh] BYREF
  wchar_t Destination[258]; // [esp+8h] [ebp-3E8h] BYREF
  char SrcBuf[260]; // [esp+20Ch] [ebp-1E4h] BYREF
  _DWORD v21[3]; // [esp+310h] [ebp-E0h] BYREF
  __int64 v22; // [esp+31Ch] [ebp-D4h]
  int v23; // [esp+324h] [ebp-CCh]
  int v24; // [esp+328h] [ebp-C8h]
  int v25; // [esp+32Ch] [ebp-C4h]
  __int64 v26; // [esp+330h] [ebp-C0h]
  int v27; // [esp+338h] [ebp-B8h]
  int v28; // [esp+33Ch] [ebp-B4h]
  int v29; // [esp+340h] [ebp-B0h]
  __int64 v30; // [esp+344h] [ebp-ACh]
  int v31; // [esp+34Ch] [ebp-A4h]
  int v32; // [esp+350h] [ebp-A0h]
  int v33; // [esp+354h] [ebp-9Ch]
  __int64 v34; // [esp+358h] [ebp-98h]
  int v35; // [esp+360h] [ebp-90h]
  int v36; // [esp+364h] [ebp-8Ch]
  int v37; // [esp+368h] [ebp-88h]
  __int64 v38; // [esp+36Ch] [ebp-84h]
  int v39; // [esp+374h] [ebp-7Ch]
  int v40; // [esp+378h] [ebp-78h]
  int v41; // [esp+37Ch] [ebp-74h]
  __int64 v42; // [esp+380h] [ebp-70h]
  int v43; // [esp+388h] [ebp-68h]
  int v44; // [esp+38Ch] [ebp-64h]
  int v45; // [esp+390h] [ebp-60h]
  __int64 v46; // [esp+394h] [ebp-5Ch]
  int v47; // [esp+39Ch] [ebp-54h]
  int v48; // [esp+3A0h] [ebp-50h]
  int v49; // [esp+3A4h] [ebp-4Ch]
  __int64 v50; // [esp+3A8h] [ebp-48h]
  int v51; // [esp+3B0h] [ebp-40h]
  int v52; // [esp+3B4h] [ebp-3Ch]
  int v53; // [esp+3B8h] [ebp-38h]
  __int64 v54; // [esp+3BCh] [ebp-34h]
  int v55; // [esp+3C4h] [ebp-2Ch]
  int v56; // [esp+3C8h] [ebp-28h]
  int v57; // [esp+3CCh] [ebp-24h]
  __int64 v58; // [esp+3D0h] [ebp-20h]
  int v59; // [esp+3D8h] [ebp-18h]
  int v60; // [esp+3DCh] [ebp-14h]
  int v61; // [esp+3E0h] [ebp-10h]
  __int16 v62; // [esp+3E4h] [ebp-Ch]
  int v63; // [esp+3E6h] [ebp-Ah]
  __int16 v64; // [esp+3EAh] [ebp-6h]

  v21[0] = -1637949981;
  v21[1] = -1102647314;
  v21[2] = 2008640884;
  v22 = 0;
  v23 = -1637949981;
  v24 = -1102647314;
  v25 = 2008658548;
  v26 = 0;
  v27 = -1637949981;
  v28 = -1102647314;
  v29 = 2008676468;
  v30 = 0;
  v31 = -1637949981;
  v32 = -1102647314;
  v33 = 2008629108;
  v34 = 0;
  v35 = -1637949981;
  v36 = -1102647314;
  v37 = 2008673140;
  v38 = 0;
  v39 = -1637949981;
  v40 = -1102647314;
  v41 = 2008625780;
  v42 = 0;
  v43 = -1637949981;
  v44 = -1102647314;
  v45 = 2008646260;
  v46 = 0;
  v47 = -1637949981;
  v48 = -1102647314;
  v49 = 2008637812;
  v50 = 0;
  v51 = -1637949981;
  v52 = -1102647314;
  v53 = 2008630388;
  v54 = 0;
  v55 = -1637949981;
  v56 = -1102647314;
  v57 = 2008662900;
  v58 = 0;
  v59 = -463674377;
  v60 = 2001137646;
  v61 = 541520756;
  v62 = 2105;
  v63 = 0;
  v64 = 0;
  memset(word_104DD540, 0, sizeof(word_104DD540));
  if ( sub_102602E0() )
  {
    v0 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(word_104DD540, 0x101u, v0);
    sub_1027BC80(v0);
    v1 = 1;
    v2 = 1;
  }
  else
  {
    v1 = 0;
    xmmword_104DD530 = 0;
    v2 = 0;
  }
  word_104DD748 = v2;
  dword_104DD74C = v1;
  dword_104DD744 = v1;
  dword_104DD750 = 0;
  dword_104DD754 = 0;
  dword_104DD758 = 0;
  sub_1027FEF0();
  dword_104DD750 = 0;
  dword_104DD754 = 0;
  dword_104DD758 = 0;
  sub_1027FEF0();
  if ( !sub_102602E0() )
  {
    v7 = sub_1026E110(1);
    v8 = dword_104DD750;
    if ( v7 )
      v8 = 1;
    dword_104DD750 = v8;
    v9 = sub_1026E130(0x4000);
    v10 = dword_104DD754;
    if ( v9 )
      v10 = 1;
    dword_104DD754 = v10;
    v11 = sub_1026E130(0x20000);
    v12 = dword_104DD758;
    if ( v11 )
      v12 = 1;
    dword_104DD758 = v12;
    memset(Destination, 0, 0x202u);
    LOWORD(v6) = sub_1027FAF0();
    if ( (_WORD)v6 == 0 )
      goto LABEL_29;
    v13 = sub_1027FC70(0);
    v6 = sub_1027ACC0(Destination, 0x101u, v13);
    if ( v6 == 0 )
      return v6;
    if ( dword_104DD750 == 0 )
      goto LABEL_21;
    if ( dword_104DD754 != 0 )
    {
LABEL_22:
      v14 = sub_1027AFE0(Destination);
      memset(SrcBuf, 0, 0x101u);
      v18 = 2 * v14;
      sub_10291E70(Destination, 2 * v14, SrcBuf, 256);
      v6 = sub_1027A910((size_t *)&v18, &word_104DD540[258 * (unsigned __int16)word_104DD748], 0x101u, SrcBuf, 0x100u);
      goto LABEL_24;
    }
    if ( dword_104DD758 == 0 )
    {
LABEL_21:
      if ( sub_10260250() )
        goto LABEL_22;
    }
    v6 = sub_1027ACC0(&word_104DD540[258 * (unsigned __int16)word_104DD748], 0x100u, Destination);
LABEL_24:
    if ( v6 == 0 )
      return v6;
    v6 = sub_1026E130(1);
    if ( v6 == 1 )
    {
      v6 = sub_1027FCB0();
      if ( v6 > 0 )
      {
        v15 = (wchar_t *)sub_1027C230((int)&v21[5 * v6], nullptr, nullptr, 0);
        v16 = sub_1027ABF0(&word_104DD540[258 * (unsigned __int16)word_104DD748], 0x101u, v15);
        LOWORD(v6) = sub_1027BC80(v15);
        if ( !v16 )
          return v6;
      }
    }
    word_104DD748 = 1;
LABEL_29:
    dword_104DD74C = 1;
    return v6;
  }
  if ( sub_1026E130(1) )
  {
    v3 = sub_1027FCB0();
    if ( v3 <= 0
      || (v4 = (wchar_t *)sub_1027C230((int)&v21[5 * v3], nullptr, nullptr, 0),
          word_104DD748 = 0,
          memset(word_104DD540, 0, 0x202u),
          v5 = sub_1027ACC0(word_104DD540, 0x101u, v4),
          LOWORD(v6) = sub_1027BC80(v4),
          v5) )
    {
      word_104DD748 = 1;
      dword_104DD74C = 1;
      LOWORD(v6) = 1;
    }
  }
  else
  {
    dword_104DD74C = 1;
    word_104DD748 = 0;
    LOWORD(v6) = 0;
  }
  return v6;
}
