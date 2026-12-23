__int64 __fastcall Getdays_l(__m128i *a1)
{
  __int64 v1; // rbp
  unsigned __int64 v2; // rdi
  __int64 v3; // r14
  size_t v4; // rbx
  size_t v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  char *v8; // rbx
  unsigned __int64 i; // rsi
  char *v10; // rbx
  char *v11; // rbx
  char *v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  char v16; // [rsp+48h] [rbp-10h]

  v1 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v14, a1);
  v2 = 0;
  v3 = *(_QWORD *)(v14 + 288);
  do
  {
    v4 = strlen(*(const char **)(v3 + 8 * v2 + 56));
    v5 = strlen(*(const char **)(v3 + 8 * v2++));
    v1 += v5 + v4 + 2;
  }
  while ( v2 < 7 );
  v6 = malloc_crt(v1 + 1);
  v7 = v6;
  if ( v6 != 0 )
  {
    v8 = (char *)v6;
    for ( i = 0; i < 7; ++i )
    {
      *v8 = 58;
      v10 = v8 + 1;
      if ( strcpy_s(v10, v1 + v7 - (_QWORD)v10 + 1, *(const char **)(v3 + 8 * i)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v11 = &v10[strlen(v10)];
      *v11 = 58;
      v12 = v11 + 1;
      if ( strcpy_s(v12, v1 + v7 - (_QWORD)v12 + 1, *(const char **)(v3 + 8 * i + 56)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v8 = &v12[strlen(v12)];
    }
    *v8 = 0;
  }
  if ( v16 != 0 )
    *(_DWORD *)(v15 + 200) &= ~2u;
  return v7;
}
