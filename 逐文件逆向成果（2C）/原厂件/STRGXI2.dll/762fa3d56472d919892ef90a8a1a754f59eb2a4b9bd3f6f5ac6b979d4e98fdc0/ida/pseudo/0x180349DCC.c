__m128i *__fastcall std::_Copy_impl<wchar_t *,std::ostreambuf_iterator<wchar_t>>(
        __m128i *a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        __m128i *a4)
{
  __int64 v4; // rdi
  unsigned __int16 *v6; // rbx
  unsigned __int64 v8; // rsi

  v4 = 0;
  v6 = a2;
  v8 = (a3 - (unsigned __int64)a2 + 1) >> 1;
  if ( (unsigned __int64)a2 > a3 )
    v8 = 0;
  if ( v8 != 0 )
  {
    do
    {
      unknown_libname_897(a4, *v6);
      ++v4;
      ++v6;
    }
    while ( v4 != v8 );
  }
  *a1 = *a4;
  return a1;
}
