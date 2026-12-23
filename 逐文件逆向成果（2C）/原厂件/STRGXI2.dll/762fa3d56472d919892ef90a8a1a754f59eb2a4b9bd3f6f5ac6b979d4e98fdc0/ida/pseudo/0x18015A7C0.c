__int64 __fastcall sub_18015A7C0(char *Destination, int a2, unsigned int a3, int a4)
{
  CHAR *v7; // rax
  CHAR *v8; // rdi
  __int64 v10; // r9
  __int64 v11; // rax
  wchar_t *v12; // rdi
  __int64 v13; // rax
  wchar_t *v14; // rax
  __int64 v15; // rax
  char v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh] BYREF
  char v18[4]; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t v19; // [rsp+2Ch] [rbp-D4h] BYREF
  wchar_t v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  char Destinationa[128]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v22[1024]; // [rsp+C0h] [rbp-40h] BYREF

  v17 = a2;
  if ( Destination != nullptr && a2 >= 1 && a3 <= 1 )
  {
    memset(Destination, 0, a2);
    memset(Destinationa, 0, sizeof(Destinationa));
    strncpy(Destinationa, aLsdefaultdir_0, 0xCu);
    if ( a4 != 0 )
    {
      v7 = sub_180148750(Destinationa);
      v8 = v7;
      if ( v7 != nullptr )
      {
        if ( *v7 != 0 )
        {
          strncpy(Destination, v7, v17 - 1);
          free(v8);
          sub_180154A90(Destination, asc_1804B80DC, v17);
          return 0;
        }
        free(v7);
      }
    }
    if ( a3 != 0 )
      return sub_18017A220(Destination, &v17, 4);
    if ( (int)sub_1801499D0(qword_1805437A0, (__int64)Destination) <= 0 )
      return sub_18017A220(Destination, &v17, 8);
    v18[0] = 47;
    v16[0] = 92;
    v10 = -1;
    do
      ++v10;
    while ( Destination[v10] != 0 );
    sub_180147BB0(v22, 0x400u, Destination, v10 + 1);
    sub_180147BB0(v20, 1u, v18, 1u);
    sub_180147BB0(&v19, 1u, v16, 1u);
    v11 = sub_180147E50((__int64)v22);
    v12 = sub_180147D80(v22, v11, v20[0], 1);
    v13 = sub_180147E50((__int64)v22);
    v14 = sub_180147D80(v22, v13, v19, 1);
    if ( v14 > v12 )
      v12 = v14;
    if ( v12 != nullptr )
    {
      *v12 = 0;
      v15 = sub_180147E50((__int64)v22);
      sub_180147BD0(Destination, v17, v22, v15 + 1);
      sub_180154A90(Destination, asc_1804B8100, v17);
      return 0;
    }
  }
  return 1;
}
