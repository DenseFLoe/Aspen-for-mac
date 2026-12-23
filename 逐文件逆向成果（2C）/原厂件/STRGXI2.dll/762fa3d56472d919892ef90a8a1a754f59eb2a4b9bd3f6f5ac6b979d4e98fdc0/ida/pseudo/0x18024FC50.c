_OWORD *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Put(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        char *a4,
        __int64 a5)
{
  std::ostreambuf_iterator<char> *v5; // rax

  while ( a5 != 0 )
  {
    v5 = (std::ostreambuf_iterator<char> *)unknown_libname_180((__int64)a3);
    std::ostreambuf_iterator<char>::operator=(v5, *a4);
    --a5;
    unknown_libname_181((__int64)a3);
    ++a4;
  }
  *a2 = *a3;
  return a2;
}
