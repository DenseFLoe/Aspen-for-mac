// Microsoft VisualC v7/14 64bit runtime
// Hidden C++ exception states: #wind=1
__m128i *__fastcall unknown_libname_1005(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        unsigned __int64 *a7)
{
  std::locale *v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  int v16; // [rsp+30h] [rbp-88h] BYREF
  char *v17; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-78h] BYREF
  char v19[32]; // [rsp+50h] [rbp-68h] BYREF

  v18[1] = -2;
  v16 = 0;
  v11 = std::ios_base::getloc(a5, (std::locale *)v18);
  v12 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getifld(this, v19, a3, a4, *(_DWORD *)(a5 + 24), v11);
  v13 = Stollx((unsigned __int8 *)v19, (unsigned __int8 **)&v17, v12, &v16);
  if ( v18[0] != 0 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
    if ( v14 != nullptr )
      (**v14)(v14, 1);
  }
  if ( (unsigned __int8)unknown_libname_1054(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v17 == v19 || v16 != 0 )
    *a6 |= 2u;
  else
    *a7 = v13;
  *a2 = *(__m128i *)a3;
  return a2;
}
