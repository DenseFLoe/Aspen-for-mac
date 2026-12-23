wchar_t *__fastcall std::ctype<wchar_t>::do_tolower(std::ctype<wchar_t> *this, wchar_t *a2, const wchar_t *a3)
{
  __int64 v3; // rsi
  wchar_t *v4; // rbx
  unsigned __int64 v5; // rdi
  const _Ctypevec *v6; // rbp

  v3 = 0;
  v4 = a2;
  v5 = (unsigned __int64)((char *)a3 - (char *)a2 + 1) >> 1;
  if ( a2 > a3 )
    v5 = 0;
  if ( v5 != 0 )
  {
    v6 = (const _Ctypevec *)((char *)this + 16);
    do
    {
      ++v3;
      *v4 = Towlower(*v4, v6);
      ++v4;
    }
    while ( v3 != v5 );
  }
  return v4;
}
