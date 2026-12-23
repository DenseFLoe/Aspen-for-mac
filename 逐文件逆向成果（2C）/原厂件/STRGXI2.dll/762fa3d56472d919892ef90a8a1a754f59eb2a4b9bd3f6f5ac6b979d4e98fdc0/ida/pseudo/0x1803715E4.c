__int64 __fastcall Getmonths_l(__m128i *a1)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // rbp
  __int64 v3; // r14
  const char **v4; // rdi
  size_t v5; // rbx
  size_t v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  char *v9; // rbx
  const char **v10; // r14
  char *v11; // rbx
  char *v12; // rbx
  char *v13; // rbx
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]
  char v17; // [rsp+48h] [rbp-10h]

  v1 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v15, a1);
  v2 = 12;
  v3 = *(_QWORD *)(v15 + 288);
  v4 = (const char **)(v3 + 112);
  do
  {
    v5 = strlen(v4[12]);
    v6 = strlen(*v4++);
    v1 += v6 + v5 + 2;
    --v2;
  }
  while ( v2 != 0 );
  v7 = malloc_crt(v1 + 1);
  v8 = v7;
  if ( v7 != 0 )
  {
    v9 = (char *)v7;
    v10 = (const char **)(v3 + 208);
    do
    {
      *v9 = 58;
      v11 = v9 + 1;
      if ( strcpy_s(v11, v1 + v8 - (_QWORD)v11 + 1, *(v10 - 12)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v12 = &v11[strlen(v11)];
      *v12 = 58;
      v13 = v12 + 1;
      if ( strcpy_s(v13, v1 + v8 - (_QWORD)v13 + 1, *v10) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      ++v2;
      ++v10;
      v9 = &v13[strlen(v13)];
    }
    while ( v2 < 0xC );
    *v9 = 0;
  }
  if ( v17 != 0 )
    *(_DWORD *)(v16 + 200) &= ~2u;
  return v8;
}
