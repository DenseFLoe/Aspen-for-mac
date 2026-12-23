wchar_t *__fastcall std::ctype<wchar_t>::do_narrow(
        std::ctype<wchar_t> *this,
        wchar_t *a2,
        const wchar_t *a3,
        char a4,
        char *a5)
{
  wchar_t *v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  const _Cvtvec *v10; // r14
  wchar_t v11; // dx
  int v12; // eax
  char Byte; // dl
  mbstate_t v15; // [rsp+20h] [rbp-48h] BYREF

  v7 = a2;
  v8 = 0;
  v9 = (unsigned __int64)((char *)a3 - (char *)a2 + 1) >> 1;
  if ( a2 > a3 )
    v9 = 0;
  if ( v9 != 0 )
  {
    v10 = (const _Cvtvec *)((char *)this + 48);
    do
    {
      v11 = *v7;
      v15._Wchar = 0;
      v12 = Wcrtomb((char *)&v15._Byte, v11, &v15, v10);
      Byte = v15._Byte;
      if ( v12 != 1 )
        Byte = a4;
      ++v8;
      ++v7;
      *a5++ = Byte;
    }
    while ( v8 != v9 );
  }
  return v7;
}
