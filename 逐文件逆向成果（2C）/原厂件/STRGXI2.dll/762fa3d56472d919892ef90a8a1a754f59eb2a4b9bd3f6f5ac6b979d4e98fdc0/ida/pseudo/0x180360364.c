__m128i *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get_monthname(
        __int64 a1,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7)
{
  int v9; // ecx

  v9 = std::_Getloctxt<wchar_t,std::istreambuf_iterator<wchar_t>>(a3, a4, 0, *(wchar_t **)(a1 + 24));
  if ( v9 >= 0 )
    *(_DWORD *)(a7 + 16) = v9 >> 1;
  else
    *a6 |= 2u;
  *a2 = *(__m128i *)a3;
  return a2;
}
