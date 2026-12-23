// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::money_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        __int64 a1,
        __m128i *a2,
        __int64 *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        double *a8)
{
  void **v11; // rbx
  double v12; // xmm0_8
  int v14; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-41h] BYREF
  void *Block[3]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-19h]
  __int16 v18[12]; // [rsp+80h] [rbp-11h] BYREF

  v15[1] = -2;
  std::money_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getmfld(
    a1,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
    a3,
    a4,
    a5,
    a6,
    v18);
  if ( (unsigned __int8)unknown_libname_1054(a3, a4) != 0 )
    *a7 |= 1u;
  if ( Block[2] == nullptr )
    goto LABEL_9;
  v11 = Block;
  if ( v17 >= 0x10 )
    v11 = (void **)Block[0];
  v14 = 0;
  v12 = unknown_libname_848((__int64)v11, (int)v15, 0, &v14);
  if ( (void **)v15[0] == v11 || v14 != 0 )
LABEL_9:
    *a7 |= 2u;
  else
    *a8 = v12;
  *a2 = *(__m128i *)a3;
  if ( v17 >= 0x10 )
    j_free(Block[0]);
  return a2;
}
