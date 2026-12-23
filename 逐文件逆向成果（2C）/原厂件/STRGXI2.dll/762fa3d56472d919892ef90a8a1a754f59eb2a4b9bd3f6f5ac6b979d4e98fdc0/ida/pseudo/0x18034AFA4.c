__m128i *__fastcall std::copy<wchar_t *,std::ostreambuf_iterator<wchar_t>>(
        __m128i *a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        __m128i *a4)
{
  __m128i v7; // xmm0
  __m128i v8; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  v8 = *a4;
  std::_Copy_impl<wchar_t *,std::ostreambuf_iterator<wchar_t>>(&v9, a2, a3, &v8);
  v7 = v9;
  *a1 = v9;
  *a4 = v7;
  return a1;
}
