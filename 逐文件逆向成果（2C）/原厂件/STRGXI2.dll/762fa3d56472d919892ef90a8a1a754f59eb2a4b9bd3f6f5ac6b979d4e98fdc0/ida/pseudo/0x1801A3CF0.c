__int64 __fastcall sub_1801A3CF0(__int64 a1)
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
  _WORD *v14; // rax
  __int64 v15; // rax
  char *v16; // rcx
  char v17; // al
  char *v18; // rax
  __int64 v19; // rbp
  char v20; // cl
  _DWORD v21[4]; // [rsp+20h] [rbp-868h] BYREF
  _QWORD v22[8]; // [rsp+30h] [rbp-858h] BYREF
  _BYTE v23[2048]; // [rsp+70h] [rbp-818h] BYREF

  v1 = (char *)(a1 + 72);
  LOBYTE(v21[0]) = 46;
  memset(v22, 0, sizeof(v22));
  result = sub_1801EF240((LPCCH)(a1 + 72));
  if ( (_DWORD)result == 0 )
  {
    sub_1801ACD40(v1);
    v4 = -1;
    v5 = -1;
    do
      v6 = v1[++v5] == 0;
    while ( !v6 );
    v7 = (char *)sub_18019E280((unsigned int)(v5 + 1));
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
      sub_1801ACDE0(v23, 1024, v8, v12 + 1, *(_QWORD *)v21);
      sub_1801ACDE0(&v21[1], 1, v21, 1, *(_QWORD *)v21);
      v13 = sub_1801AD080(v23);
      v14 = (_WORD *)sub_1801ACFB0(v23, v13, LOWORD(v21[1]), 0);
      if ( v14 != nullptr )
        *v14 = 0;
      v15 = sub_1801AD080(v23);
      do
        v6 = v1[++v4] == 0;
      while ( !v6 );
      sub_1801ACE00(v8, v4 + 1, v23, v15 + 1);
      v16 = v8;
      do
      {
        v17 = *v16++;
        v16[a1 - (_QWORD)v8 + 71] = v17;
      }
      while ( v17 != 0 );
      if ( (unsigned int)sub_1801AD800(v1) != 0 )
        sub_1801AC100(v1);
      sub_1801ACAE0(v1, v22);
      v18 = (char *)v22;
      v19 = a1 - (_QWORD)v22;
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
