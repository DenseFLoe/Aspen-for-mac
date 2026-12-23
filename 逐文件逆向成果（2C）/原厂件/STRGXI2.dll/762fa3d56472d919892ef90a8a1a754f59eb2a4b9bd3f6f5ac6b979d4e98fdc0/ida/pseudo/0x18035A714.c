__m128i *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Put(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  __int64 i; // rbx

  for ( i = a5; i != 0; --i )
    unknown_libname_896((__int64)a3, *a4++);
  *a2 = *a3;
  return a2;
}
