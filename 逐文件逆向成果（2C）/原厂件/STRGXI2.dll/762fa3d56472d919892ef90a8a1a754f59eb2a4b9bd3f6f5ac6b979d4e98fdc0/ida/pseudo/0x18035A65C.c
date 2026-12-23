__m128i *__fastcall std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Put(
        __m128i *a1,
        __m128i *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  __int64 i; // rbx
  unsigned __int16 *v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  for ( i = a4; i != 0; --i )
  {
    unknown_libname_896((__int64)a2, *a3);
    a3 = ++v8;
  }
  *a1 = *a2;
  return a1;
}
