// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1097(__int64 a1, __int64 a2, __int64 a3, __m128i *a4)
{
  char v6; // [rsp+20h] [rbp-28h]
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp+8h]

  v6 = v8;
  v7 = *a4;
  std::_Copy_impl<char *,std::ostreambuf_iterator<char>>(a1, a2, a3, &v7, v6);
  return a1;
}
