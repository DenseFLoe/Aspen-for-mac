__int64 __fastcall sub_18016ADE0(__int64 a1)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  bool v6; // zf
  char *v7; // rax
  char *v8; // rsi
  char *v9; // rcx
  signed __int64 v10; // rdx
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rax
  wchar_t *v14; // rax
  __int64 v15; // rax
  char *v16; // rcx
  char v17; // al
  char *v18; // rax
  __int64 v19; // rbp
  char v20; // cl
  char v21[4]; // [rsp+20h] [rbp-868h] BYREF
  wchar_t v22[6]; // [rsp+24h] [rbp-864h] BYREF
  _QWORD v23[8]; // [rsp+30h] [rbp-858h] BYREF
  wchar_t v24[1024]; // [rsp+70h] [rbp-818h] BYREF

  v1 = (char *)(a1 + 72);
  v21[0] = 46;
  memset(v23, 0, sizeof(v23));
  result = sub_1801616F0((char *)(a1 + 72), 64);
  if ( (_DWORD)result == 0 )
  {
    sub_180147B10(v1, 64);
    v4 = -1;
    v5 = -1;
    do
      v6 = v1[++v5] == 0;
    while ( !v6 );
    v7 = (char *)sub_180145A10((unsigned int)(v5 + 1));
    v8 = v7;
    if ( v7 != nullptr )
    {
      v9 = v1;
      v10 = v7 - v1;
      do
      {
        v11 = *v9++;
        v9[v10 - 1] = v11;
      }
      while ( v11 != 0 );
      v12 = -1;
      do
        ++v12;
      while ( v1[v12] != 0 );
      sub_180147BB0(v24, 0x400u, v8, v12 + 1);
      sub_180147BB0(v22, 1u, v21, 1u);
      v13 = sub_180147E50((__int64)v24);
      v14 = sub_180147D80(v24, v13, v22[0], 0);
      if ( v14 != nullptr )
        *v14 = 0;
      v15 = sub_180147E50((__int64)v24);
      do
        v6 = v1[++v4] == 0;
      while ( !v6 );
      sub_180147BD0(v8, v4 + 1, v24, v15 + 1);
      v16 = v8;
      do
      {
        v17 = *v16++;
        v16[a1 - (_QWORD)v8 + 71] = v17;
      }
      while ( v17 != 0 );
      if ( (unsigned int)sub_1801485D0(v1) != 0 )
        sub_18014B6D0(v1);
      sub_1801478B0(v1, v23, 0x40u);
      v18 = (char *)v23;
      v19 = a1 - (_QWORD)v23;
      do
      {
        v20 = *v18++;
        v18[v19 + 71] = v20;
      }
      while ( v20 != 0 );
      free(v8);
      return 0;
    }
    else
    {
      return 3355447303LL;
    }
  }
  return result;
}
