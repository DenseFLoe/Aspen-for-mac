int __usercall sub_1001840E@<eax>(char a1@<bpl>, char a2@<dil>, int a3, int a4, char *Destination, size_t a6)
{
  int v6; // ebx
  __int16 v8; // ax
  int i; // esi
  __int16 v10; // ax
  int v11; // esi
  unsigned int v12; // eax
  int v13; // eax
  int v14; // esi
  int v15; // ebp
  int v16; // ebp
  int v17; // edi
  int v18; // esi
  int v19; // edi
  int v20; // esi
  int v21; // esi
  int v22; // eax
  bool v23; // zf
  int v24; // esi
  int v25; // esi
  int v26; // esi
  int v27; // edx
  unsigned int v28; // eax
  int v29; // [esp-14h] [ebp-628h]
  char v31[4]; // [esp+4h] [ebp-610h] BYREF
  int v32; // [esp+8h] [ebp-60Ch]
  char v33[8]; // [esp+Ch] [ebp-608h] BYREF
  char v34[4]; // [esp+14h] [ebp-600h] BYREF
  __int16 v35; // [esp+18h] [ebp-5FCh] BYREF
  int v36; // [esp+1Ch] [ebp-5F8h]
  char v37[4]; // [esp+20h] [ebp-5F4h] BYREF
  int v38; // [esp+24h] [ebp-5F0h]
  unsigned int v39[2]; // [esp+28h] [ebp-5ECh] BYREF
  unsigned int v40[2]; // [esp+30h] [ebp-5E4h] BYREF
  int v41[4]; // [esp+38h] [ebp-5DCh] BYREF
  int v42; // [esp+48h] [ebp-5CCh]
  int v43; // [esp+4Ch] [ebp-5C8h]
  int v44; // [esp+50h] [ebp-5C4h]
  _BYTE v45[16]; // [esp+54h] [ebp-5C0h] BYREF
  unsigned int v46[2]; // [esp+64h] [ebp-5B0h] BYREF
  unsigned int v47; // [esp+6Ch] [ebp-5A8h] BYREF
  _BYTE Buf1[16]; // [esp+74h] [ebp-5A0h] BYREF
  unsigned __int8 v49[16]; // [esp+84h] [ebp-590h] BYREF
  unsigned int v50[2]; // [esp+94h] [ebp-580h] BYREF
  unsigned int v51; // [esp+9Ch] [ebp-578h] BYREF
  char Buf2[16]; // [esp+A4h] [ebp-570h] BYREF
  char Str[116]; // [esp+B4h] [ebp-560h] BYREF
  char Source[116]; // [esp+128h] [ebp-4ECh] BYREF
  int v55[29]; // [esp+19Ch] [ebp-478h] BYREF
  _BYTE v56[1028]; // [esp+210h] [ebp-404h] BYREF

  *(_DWORD *)v34 = 0;
  *(_DWORD *)v37 = 0;
  v36 = 0;
  v6 = 0;
  if ( (unsigned __int16)sub_10027370(v56, 1028) != 0 )
    return 47;
  v8 = sub_100273D0(v56);
  if ( v8 != 0 )
  {
    sub_1003063B(a3, &off_10405B08, 47, 2, v8);
    return 47;
  }
  if ( (unsigned __int16)sub_10027430(v56, "RNBO_STANDALONE") != 0 )
  {
    sub_10027680();
    return 48;
  }
  sub_100276D0(v56, 0);
  if ( (unsigned __int16)sub_10027490(v56, 9679) != 0 )
  {
    sub_1003063B(a3, &off_10405B08, 48, 2, a2);
    sub_10027680();
    return 48;
  }
  for ( i = a4; i != 0; --i )
  {
    if ( (unsigned __int16)sub_100274F0(v56) != 0 )
    {
      v29 = 48;
      goto LABEL_53;
    }
  }
  v10 = sub_10018BC7(v56, &unk_102E573C, v41);
  if ( v10 != 0 )
    goto LABEL_13;
  v12 = j_unknown_libname_169(0);
  srand(v12);
  v13 = rand();
  v14 = 16 * (v13 % 3000);
  v15 = (v13 % 3000) & 3;
  v42 = v15;
  v43 = v14;
  sub_1001836A((unsigned int *)((char *)&unk_103F9820 + v14), v46, v41);
  sub_1001836A((unsigned int *)((char *)&unk_103F9828 + v14), &v47, v41);
  v16 = sub_100183E9((unsigned __int8 *)&v46[v15]);
  memset(v33, 0, 5u);
  v17 = rand() % 5;
  v18 = rand() % 5;
  v38 = rand() % 100;
  v10 = sub_10027550(v56, 15, &v35);
  if ( v10 != 0 )
  {
LABEL_13:
    v11 = 47;
    sub_1003063B(a3, &off_10405B08, 47, 2, v10);
    goto LABEL_54;
  }
  v32 = 1536;
  if ( (v35 & 0xFF00) != 0x600 || (_BYTE)v35 != 0 )
  {
    sub_1003063B(a3, &off_10405B08, 49, 2, v35 & 0xFF00, (unsigned __int8)v35, v32, 0);
    sub_10027620(v56, 0, 0);
    sub_10027680();
    return 49;
  }
  v19 = 5 * v17;
  v32 = 0;
  do
  {
    if ( v18 == dword_104053A0[v19] )
    {
      Str[0] = 0;
      strncat(Str, "UBIKBALM", 0x70u);
      v20 = (unsigned __int8)(strlen(Str) >> 1);
      sub_100182A8(Str, (int)v55);
      v10 = sub_100275B0(v56, 10, v55, Str, v31, v20);
      if ( v10 != 0 )
        goto LABEL_13;
      sub_1001830F((int)Str, v20, (int)Source);
      sub_1021FEA0(Source, (int)"%lx", (char)v34);
      Str[0] = 0;
      strncat(Str, Source, 0x70u);
      Str[8] = 0;
      v21 = (unsigned __int8)(strlen(Str) >> 1);
      sub_100182A8(Str, (int)v55);
      v10 = sub_100275B0(v56, 8, v55, Str, v31, v21);
      if ( v10 != 0 )
        goto LABEL_13;
      sub_1001830F((int)Str, v21, (int)Source);
      sub_1021FEA0(Source, (int)"%lx", (char)v37);
      v22 = dword_104053A0[v19];
      goto LABEL_42;
    }
    if ( v18 == dword_104053A4[v19] )
    {
      sub_10018231((int)Buf1, 16);
      v10 = sub_100275B0(v56, 10, Buf1, Buf2, v31, 16);
      if ( v10 != 0 )
        goto LABEL_13;
      v23 = memcmp(Buf1, Buf2, 0x10u) == 0;
      v22 = dword_104053A4[v19];
      if ( v23 )
        v6 = 1;
LABEL_42:
      v33[v22] = 1;
      goto LABEL_43;
    }
    if ( v18 == dword_104053A8[v19] )
    {
      v24 = 16 * v38;
      sub_1001836A((unsigned int *)&unk_103F9820 + 4 * v38, v39, v41);
      sub_1001836A((unsigned int *)((char *)&unk_103F9828 + v24), v40, v41);
      v10 = sub_100275B0(v56, 8, v39, v45, v31, 16);
      if ( v10 != 0 )
        goto LABEL_13;
      v10 = sub_100275B0(v56, 0, v45, v39, v31, 16);
      if ( v10 != 0 )
        goto LABEL_13;
      v22 = dword_104053A8[v19];
      goto LABEL_42;
    }
    if ( v18 != dword_104053AC[v19] )
    {
      if ( v18 != dword_104053B0[v19] )
        break;
      v26 = 16 * v38;
      sub_1001836A((unsigned int *)&unk_103EDCA0 + 4 * v38, v39, v41);
      sub_1001836A((unsigned int *)((char *)&unk_103EDCA8 + v26), v40, v41);
      v10 = sub_100275B0(v56, 10, v39, v45, v31, 16);
      if ( v10 != 0 )
        goto LABEL_13;
      if ( memcmp(v39, v45, 0x10u) == 0 )
        v6 = 1;
      v10 = sub_100275B0(v56, 0, v45, v39, v31, 16);
      if ( v10 != 0 )
        goto LABEL_13;
      v23 = memcmp(v39, v45, 0x10u) == 0;
      v22 = dword_104053B0[v19];
      if ( !v23 )
        v6 = 1;
      goto LABEL_42;
    }
    v25 = v43;
    sub_1001836A((unsigned int *)((char *)&unk_103EDCA0 + v43), v50, v41);
    sub_1001836A((unsigned int *)((char *)&unk_103EDCA8 + v25), &v51, v41);
    v10 = sub_100275B0(v56, 8, v50, v49, v31, 16);
    if ( v10 != 0 )
      goto LABEL_13;
    v36 = sub_100183E9(&v49[4 * v42]);
    v33[dword_104053AC[v19]] = 1;
LABEL_43:
    v44 = v32 + 1;
    if ( v32 == 4 )
    {
      v18 = sub_1001828A(v33);
      if ( v18 == 0xFFFF )
        break;
      v28 = v32;
    }
    else
    {
      v27 = rand() % 5;
      v28 = v44;
      v32 = v44;
      v18 = v27;
    }
  }
  while ( v28 < 5 );
  if ( memcmp(v46, v49, 0x10u) != 0 || v6 != 0 )
  {
    v29 = 50;
    goto LABEL_53;
  }
  *(_DWORD *)v34 ^= *(_DWORD *)v37 ^ v36 ^ v16;
  sub_1020DAB0(Source, "%08lx", *(_DWORD *)v34);
  Source[8] = 0;
  if ( a6 > strlen(Source) )
  {
    strcpy(Destination, Source);
    sub_10002B8C(Destination);
    sub_10027620(v56, 0, 0);
    sub_10027680();
    return 0;
  }
  else
  {
    v29 = -3;
LABEL_53:
    v11 = v29;
    sub_1003063B(a3, &off_10405B08, v29, 2, a1);
LABEL_54:
    sub_10027620(v56, 0, 0);
    sub_10027680();
    return v11;
  }
}
