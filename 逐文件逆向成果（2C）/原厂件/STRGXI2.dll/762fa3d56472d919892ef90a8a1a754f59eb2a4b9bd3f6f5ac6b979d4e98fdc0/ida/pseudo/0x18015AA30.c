__int64 __fastcall sub_18015AA30(char *Destination, int a2)
{
  CHAR *v3; // rax
  CHAR *v4; // rdi
  __int64 v6; // r9
  __int64 v7; // rax
  wchar_t *v8; // rsi
  __int64 v9; // rax
  wchar_t *v10; // rax
  __int64 v11; // rax
  char v12; // [rsp+20h] [rbp-E0h] BYREF
  char v13[7]; // [rsp+21h] [rbp-DFh] BYREF
  int v14; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v16[6]; // [rsp+34h] [rbp-CCh] BYREF
  char Destinationa[128]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v18[1024]; // [rsp+C0h] [rbp-40h] BYREF

  v14 = a2;
  if ( Destination == nullptr || a2 < 1 )
    return 1;
  memset(Destination, 0, a2);
  memset(Destinationa, 0, sizeof(Destinationa));
  strncpy(Destinationa, aLsdefaultdir_0, 0xCu);
  v3 = sub_180148750(Destinationa);
  v4 = v3;
  if ( v3 != nullptr )
  {
    if ( *v3 != 0 )
    {
      strncpy(Destination, v3, v14 - 1);
      free(v4);
      sub_180154A90(Destination, asc_1804B80DC, v14);
      return 0;
    }
    free(v3);
  }
  if ( (int)sub_1801499D0(qword_1805437A0, (__int64)Destination) <= 0 )
    return sub_18017A220(Destination, &v14, 8);
  v13[0] = 47;
  v12 = 92;
  v6 = -1;
  do
    ++v6;
  while ( Destination[v6] != 0 );
  sub_180147BB0(v18, 0x400u, Destination, v6 + 1);
  sub_180147BB0(v16, 1u, v13, 1u);
  sub_180147BB0(v15, 1u, &v12, 1u);
  v7 = sub_180147E50((__int64)v18);
  v8 = sub_180147D80(v18, v7, v16[0], 1);
  v9 = sub_180147E50((__int64)v18);
  v10 = sub_180147D80(v18, v9, v15[0], 1);
  if ( v10 > v8 )
    v8 = v10;
  if ( v8 == nullptr )
    return 1;
  *v8 = 0;
  v11 = sub_180147E50((__int64)v18);
  sub_180147BD0(Destination, v14, v18, v11 + 1);
  sub_180154A90(Destination, asc_1804B8100, v14);
  return 0;
}
