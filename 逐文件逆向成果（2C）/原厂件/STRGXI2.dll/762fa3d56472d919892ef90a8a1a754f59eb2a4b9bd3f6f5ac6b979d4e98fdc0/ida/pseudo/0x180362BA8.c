_OWORD *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        const void *a6)
{
  int v9; // eax
  __m128i v11; // [rsp+40h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+50h] [rbp-68h] BYREF

  v11 = *a3;
  v9 = sprintf_s(Buffer, 0x40u, "%p", a6);
  std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Iput(a1, a2, (__int128 *)v11.m128i_i8, a4, a5, Buffer, v9);
  return a2;
}
