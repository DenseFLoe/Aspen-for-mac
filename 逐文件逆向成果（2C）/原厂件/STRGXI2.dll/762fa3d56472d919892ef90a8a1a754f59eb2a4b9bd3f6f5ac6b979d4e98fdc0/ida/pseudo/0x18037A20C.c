__int64 __fastcall W_Getmonths_l(__m128i *a1)
{
  __int64 v1; // rsi
  __int64 v2; // r14
  __int64 v3; // rbp
  const wchar_t **v4; // rdi
  size_t v5; // rbx
  size_t v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  wchar_t *v9; // rbx
  unsigned __int64 v10; // rbp
  const wchar_t **v11; // r14
  wchar_t *v12; // rbx
  wchar_t *v13; // rbx
  wchar_t *v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+48h] [rbp-20h]

  v1 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v16, a1);
  v2 = *(_QWORD *)(v16 + 288);
  v3 = 12;
  v4 = (const wchar_t **)(v2 + 464);
  do
  {
    v5 = wcslen(v4[12]);
    v6 = wcslen(*v4++);
    v1 += v6 + v5 + 2;
    --v3;
  }
  while ( v3 != 0 );
  v7 = malloc_crt(2 * v1 + 2);
  v8 = v7;
  if ( v7 != 0 )
  {
    v9 = (wchar_t *)v7;
    v10 = 0;
    v11 = (const wchar_t **)(v2 + 560);
    do
    {
      *v9 = 58;
      v12 = v9 + 1;
      if ( wcscpy_s(v12, v1 - (((__int64)v12 - v8) >> 1) + 1, *(v11 - 12)) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v13 = &v12[wcslen(v12)];
      *v13 = 58;
      v14 = v13 + 1;
      if ( wcscpy_s(v14, v1 - (((__int64)v14 - v8) >> 1) + 1, *v11) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      ++v10;
      ++v11;
      v9 = &v14[wcslen(v14)];
    }
    while ( v10 < 0xC );
    *v9 = 0;
  }
  if ( v18 != 0 )
    *(_DWORD *)(v17 + 200) &= ~2u;
  return v8;
}
