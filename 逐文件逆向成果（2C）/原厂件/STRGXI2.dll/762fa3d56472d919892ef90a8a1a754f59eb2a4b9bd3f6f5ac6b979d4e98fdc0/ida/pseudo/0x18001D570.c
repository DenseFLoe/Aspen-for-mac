__int64 __fastcall sub_18001D570(char *Destination, int a2, unsigned int a3)
{
  char *v6; // rax
  char *v7; // rdi
  __int64 v8; // r8
  char *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rax
  _WORD *v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh] BYREF
  char v18[4]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 v19; // [rsp+2Ch] [rbp-D4h] BYREF
  _WORD v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  char Destinationa[128]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[2048]; // [rsp+C0h] [rbp-40h] BYREF

  v17 = a2;
  if ( Destination == nullptr || a2 < 1 || a3 > 1 )
    return 1;
  memset(Destination, 0, a2);
  memset(Destinationa, 0, sizeof(Destinationa));
  strncpy(Destinationa, aLsdefaultdir, 0xCu);
  v6 = (char *)sub_180027CF0(Destinationa);
  v7 = v6;
  if ( v6 != nullptr )
  {
    if ( *v6 != 0 )
    {
      strncpy(Destination, v6, v17 - 1);
      free(v7);
      v8 = v17;
      v9 = asc_180477D28;
      goto LABEL_8;
    }
    free(v6);
  }
  if ( a3 != 0 )
    return sub_18002FFB0(Destination, &v17, 4);
  if ( (int)sub_1800322A0(qword_1804F0F70) <= 0 )
    return sub_18002FFB0(Destination, &v17, 8);
  v18[0] = 47;
  LOBYTE(v16) = 92;
  v10 = -1;
  do
    ++v10;
  while ( Destination[v10] != 0 );
  sub_180027150(v22, 1024, Destination, v10 + 1, v16);
  sub_180027150(v20, 1, v18, 1, v16);
  ((void (__fastcall *)(unsigned __int16 *, __int64, int *, __int64))sub_180027150)(&v19, 1, &v16, 1);
  v11 = sub_1800273F0(v22);
  v12 = (_WORD *)sub_180027320(v22, v11, v20[0], 1);
  v13 = sub_1800273F0(v22);
  v14 = sub_180027320(v22, v13, v19, 1);
  if ( v14 > (unsigned __int64)v12 )
    v12 = (_WORD *)v14;
  if ( v12 == nullptr )
    return 1;
  *v12 = 0;
  v15 = sub_1800273F0(v22);
  sub_180027170(Destination, v17, v22, v15 + 1);
  v8 = v17;
  v9 = asc_180477D38;
LABEL_8:
  sub_18002F7A0(Destination, v9, v8);
  return 0;
}
