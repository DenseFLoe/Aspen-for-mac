// Microsoft VisualC v7/14 64bit runtime
wchar_t *__fastcall unknown_libname_866(char *a1, __int64 a2, const _Cvtvec *a3)
{
  const char *v4; // rsi
  size_t v5; // rax
  __int64 v6; // rbx
  const char *v7; // rbp
  size_t v8; // r14
  size_t v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // rbx
  size_t v12; // rax
  wchar_t *v13; // rbp
  wchar_t *i; // rdi
  int v15; // eax
  mbstate_t v17; // [rsp+30h] [rbp-38h] BYREF
  wchar_t v18; // [rsp+70h] [rbp+8h] BYREF
  mbstate_t v19; // [rsp+88h] [rbp+20h] BYREF

  v4 = a1;
  v19._Wchar = 0;
  v5 = strlen(a1);
  v6 = 0;
  v7 = v4;
  v8 = v5 + 1;
  v9 = v5 + 1;
  if ( v5 != -1 )
  {
    do
    {
      v10 = Mbrtowc(&v18, v7, v9, &v19, a3);
      if ( v10 <= 0 )
        break;
      ++v6;
      v7 += v10;
      v9 -= v10;
    }
    while ( v9 != 0 );
  }
  v11 = v6 + 1;
  v12 = 2 * v11;
  if ( !is_mul_ok(v11, 2u) )
    v12 = -1;
  v17._Wchar = 0;
  v13 = (wchar_t *)operator new(v12);
  for ( i = v13; v11 != 0; --v11 )
  {
    v15 = Mbrtowc(i, v4, v8, &v17, a3);
    if ( v15 <= 0 )
      break;
    ++i;
    v4 += v15;
  }
  *i = 0;
  return v13;
}
