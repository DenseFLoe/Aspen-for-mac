__int64 __fastcall sub_180010010(__int64 a1)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  bool v6; // zf
  __int64 v7; // rax
  char *v8; // rsi
  char *v9; // rcx
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rax
  _WORD *v14; // rax
  __int64 v15; // rax
  char *v16; // rcx
  char v17; // al
  char *v18; // rax
  __int64 v19; // rbp
  char v20; // cl
  int v21; // [rsp+20h] [rbp-868h] BYREF
  unsigned __int16 v22[6]; // [rsp+24h] [rbp-864h] BYREF
  _QWORD v23[8]; // [rsp+30h] [rbp-858h] BYREF
  _BYTE v24[2048]; // [rsp+70h] [rbp-818h] BYREF

  v1 = (char *)(a1 + 72);
  LOBYTE(v21) = 46;
  memset(v23, 0, sizeof(v23));
  result = sub_1800293D0((char *)(a1 + 72));
  if ( (_DWORD)result == 0 )
  {
    sub_1800270B0(v1);
    v4 = -1;
    v5 = -1;
    do
      v6 = v1[++v5] == 0;
    while ( !v6 );
    v7 = sub_180025470((unsigned int)(v5 + 1));
    v8 = (char *)v7;
    if ( v7 != 0 )
    {
      v9 = v1;
      v10 = v7 - (_QWORD)v1;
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
      sub_180027150(v24, 1024, v8, v12 + 1, v21);
      ((void (__fastcall *)(unsigned __int16 *, __int64, int *, __int64))sub_180027150)(v22, 1, &v21, 1);
      v13 = sub_1800273F0(v24);
      v14 = (_WORD *)sub_180027320(v24, v13, v22[0], 0);
      if ( v14 != nullptr )
        *v14 = 0;
      v15 = sub_1800273F0(v24);
      do
        v6 = v1[++v4] == 0;
      while ( !v6 );
      sub_180027170(v8, v4 + 1, v24, v15 + 1);
      v16 = v8;
      do
      {
        v17 = *v16++;
        v16[a1 - (_QWORD)v8 + 71] = v17;
      }
      while ( v17 != 0 );
      if ( (unsigned int)sub_180027B70(v1) != 0 )
        sub_180028560(v1);
      sub_180026E50(v1, v23);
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
