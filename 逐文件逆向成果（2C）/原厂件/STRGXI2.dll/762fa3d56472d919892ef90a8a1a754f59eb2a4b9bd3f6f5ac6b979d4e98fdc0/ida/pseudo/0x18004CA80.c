__int64 __fastcall sub_18004CA80(char *a1, char *a2)
{
  __int64 result; // rax
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  wchar_t *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // edi
  char **i; // rbx
  char *v14; // rax
  char v15; // [rsp+30h] [rbp-D0h] BYREF
  char v16[3]; // [rsp+31h] [rbp-CFh] BYREF
  wchar_t v17; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  wchar_t v20[1040]; // [rsp+40h] [rbp-C0h] BYREF
  char v21[1040]; // [rsp+860h] [rbp+760h] BYREF
  wchar_t v22[1040]; // [rsp+C70h] [rbp+B70h] BYREF
  _OWORD Destination[130]; // [rsp+1490h] [rbp+1390h] BYREF

  v15 = 92;
  memset(v21, 0, sizeof(v21));
  v19 = 1040;
  v16[0] = 46;
  memset(Destination, 0, sizeof(Destination));
  strncpy((char *)Destination, aClauth1Dll, 0x40Fu);
  strncpy((char *)&Destination[65], aClauth2Dll, 0x40Fu);
  result = sub_18002FFB0(v21, &v19, 1);
  if ( (_DWORD)result == 0 )
  {
    snprintf(a1, 0x40Fu, "%s%s", v21, aSsprsDll);
    v5 = -1;
    do
      ++v5;
    while ( a1[v5] != 0 );
    sub_180027150(v22, 0x410u, a1, v5 + 1);
    sub_180027150(v18, 1u, v16, 1u);
    sub_180027150(&v17, 1u, &v15, 1u);
    v6 = sub_1800273F0((__int64)v22);
    v7 = sub_1800273F0((__int64)v22);
    sub_180027380(v20, v7 + 1, v22, v6 + 1);
    v8 = sub_1800273F0((__int64)v20);
    v9 = sub_180027320(v20, v8, v17, 1);
    if ( v9 != nullptr )
    {
      *v9 = 0;
    }
    else
    {
      v10 = sub_1800273F0((__int64)v20);
      sub_180027380(v20, v10 + 1, v18, 1u);
    }
    v11 = sub_1800273F0((__int64)v20);
    sub_180027170(a2, 0x410u, v20, v11 + 1);
    if ( qword_1804FA5E8 != nullptr )
    {
      return 0;
    }
    else
    {
      v12 = 0;
      for ( i = (char **)&qword_1804FA5E8; ; ++i )
      {
        v14 = (char *)sub_180025470(0x410u);
        *i = v14;
        if ( v14 == nullptr )
          break;
        *v14 = 0;
        snprintf(*i, 0x40Fu, "%s%s%s", a2, asc_1804979DC, (const char *)&Destination[65 * v12++]);
        if ( v12 >= 2 )
          return 0;
      }
      if ( qword_1804FA5E8 != nullptr )
      {
        free(qword_1804FA5E8);
        qword_1804FA5E8 = nullptr;
      }
      if ( qword_1804FA5F0 != nullptr )
      {
        free(qword_1804FA5F0);
        qword_1804FA5F0 = nullptr;
      }
      return 818;
    }
  }
  return result;
}
