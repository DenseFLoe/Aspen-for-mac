char *__fastcall std::ctype<wchar_t>::do_widen(std::ctype<wchar_t> *this, char *a2, char *a3, wchar_t *a4)
{
  signed __int64 v5; // rdi
  char *v6; // rbx
  __int64 v7; // rbp
  const _Cvtvec *v8; // rsi
  char v9; // al
  int v10; // eax
  wchar_t v11; // cx
  mbstate_t v13; // [rsp+30h] [rbp-38h] BYREF
  char v14; // [rsp+78h] [rbp+10h] BYREF
  wchar_t v15; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3 - a2;
  v6 = a2;
  if ( a2 > a3 )
    v5 = 0;
  v7 = 0;
  if ( v5 != 0 )
  {
    v8 = (const _Cvtvec *)((char *)this + 48);
    do
    {
      v9 = *v6;
      v13._Wchar = 0;
      v14 = v9;
      v10 = Mbrtowc(&v15, &v14, 1u, &v13, v8);
      v11 = v15;
      if ( v10 < 0 )
        v11 = 0xFFFFu;
      ++v7;
      ++v6;
      *a4++ = v11;
    }
    while ( v7 != v5 );
  }
  return v6;
}
