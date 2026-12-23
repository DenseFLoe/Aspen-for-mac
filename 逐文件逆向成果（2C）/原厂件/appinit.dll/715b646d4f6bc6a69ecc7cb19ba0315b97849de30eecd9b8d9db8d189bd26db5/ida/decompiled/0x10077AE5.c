int __cdecl sub_10077AE5(char *a1, char *a2)
{
  int v2; // edi
  int v3; // esi
  char *v5; // eax
  char *v6; // edi
  const char *v7; // [esp-18h] [ebp-1A54h]
  int v8; // [esp+Ch] [ebp-1A30h] BYREF
  char v9[12]; // [esp+10h] [ebp-1A2Ch] BYREF
  char v10[12]; // [esp+1Ch] [ebp-1A20h] BYREF
  char v11[12]; // [esp+28h] [ebp-1A14h] BYREF
  char v12[12]; // [esp+34h] [ebp-1A08h] BYREF
  char v13[12]; // [esp+40h] [ebp-19FCh] BYREF
  char v14[12]; // [esp+4Ch] [ebp-19F0h] BYREF
  char v15[12]; // [esp+58h] [ebp-19E4h] BYREF
  char v16[12]; // [esp+64h] [ebp-19D8h] BYREF
  char v17[12]; // [esp+70h] [ebp-19CCh] BYREF
  char v18[12]; // [esp+7Ch] [ebp-19C0h] BYREF
  char Buffer[12]; // [esp+88h] [ebp-19B4h] BYREF
  char Destination[20]; // [esp+94h] [ebp-19A8h] BYREF
  char v21[20]; // [esp+A8h] [ebp-1994h] BYREF
  char v22[24]; // [esp+BCh] [ebp-1980h] BYREF
  char v23[24]; // [esp+D4h] [ebp-1968h] BYREF
  char v24[24]; // [esp+ECh] [ebp-1950h] BYREF
  char v25[36]; // [esp+104h] [ebp-1938h] BYREF
  char v26[180]; // [esp+128h] [ebp-1914h] BYREF
  _BYTE v27[1616]; // [esp+1DCh] [ebp-1860h] BYREF
  _BYTE v28[4624]; // [esp+82Ch] [ebp-1210h] BYREF

  memset(&v28[2544], 0, 0x410u);
  memset(&v26[52], 0, 0x80u);
  memset(&v28[1504], 0, 0x410u);
  memset(&v28[3584], 0, 0x410u);
  memset(v25, 0, 0x23u);
  memset(v21, 0, sizeof(v21));
  memset(v26, 0, 0x32u);
  memset(v27, 0, 0x5EDu);
  memset(Destination, 0, sizeof(Destination));
  strncpy(Destination, "reserved", 0x13u);
  v2 = 12;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v17, 0, sizeof(v17));
  memset(v15, 0, sizeof(v15));
  memset(v13, 0, sizeof(v13));
  memset(v11, 0, sizeof(v11));
  memset(v23, 0, 0x15u);
  memset(v22, 0, 0x15u);
  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  memset(v16, 0, sizeof(v16));
  memset(v12, 0, sizeof(v12));
  memset(v18, 0, sizeof(v18));
  memset(v24, 0, 0x15u);
  memset(v14, 0, sizeof(v14));
  strncpy(v25, "english_united-states", 0x22u);
  strncpy(v21, "WINNT", 0x13u);
  strncpy(v26, byte_10516CE8, 0x31u);
  v3 = sub_1000DB09();
  sub_10005E9B((int)v28);
  if ( sub_100064C9(0x3FFF, v28, &v8, v3) != 0 )
  {
    sub_100149D8(4, off_10408AF8[0], 1536, (const char *)0x5F);
LABEL_3:
    v7 = "internal error";
LABEL_4:
    strncpy(a2, v7, 0x1D4Bu);
    a2[7499] = 0;
    return v2;
  }
  if ( sub_10006137((int)v28, v27, 0x64Du) != 0 )
  {
    sub_100149D8(4, off_10408AF8[0], 1547, (const char *)0x5F);
    goto LABEL_3;
  }
  sprintf_s(Buffer, 0xBu, "%d", 9);
  sprintf_s(v17, 0xBu, "%d", 6);
  sprintf_s(v15, 0xBu, "%d", 2);
  sprintf_s(v13, 0xBu, "%d", 1501);
  sprintf_s(v11, 0xBu, "%ld", 0);
  sprintf_s(v10, 0xBu, "%ld", 0);
  sprintf_s(v9, 0xBu, "%d", 0);
  sprintf_s(v16, 0xBu, "%d", 0);
  sprintf_s(v12, 0xBu, "%d", 0);
  sprintf_s(v18, 0xBu, "%d", 0);
  sprintf_s(v14, 0xBu, "%lu", v8);
  sub_1001459A(a1, "860");
  sprintf_s(v23, 0x14u, "%I64d", 0LL);
  sub_1001459A(a1, "860");
  sprintf_s(v22, 0x14u, "%I64d", -1LL);
  sub_1001459A(a1, "860");
  sprintf_s(v24, 0x14u, "%I64d", 0LL);
  v5 = sub_10023853("!!!", 19);
  v6 = v5;
  if ( v5 == nullptr )
  {
    v2 = 38;
    sub_100149D8(4, off_10408AF8[0], 1614, (const char *)0x26);
    v7 = "construct failed";
    goto LABEL_4;
  }
  strncpy(a2, v5, 0x1D4Bu);
  a2[7499] = 0;
  free(v6);
  return 0;
}
