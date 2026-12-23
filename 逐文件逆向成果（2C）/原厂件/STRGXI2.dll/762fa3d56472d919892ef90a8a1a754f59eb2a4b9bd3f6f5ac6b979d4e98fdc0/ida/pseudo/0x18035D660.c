// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        unsigned __int64 *a7)
{
  std::locale *v11; // rax
  int v12; // ebx
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  unsigned __int64 v14; // rbx
  int v16; // [rsp+30h] [rbp-88h] BYREF
  char *v17; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-78h] BYREF
  char v19[32]; // [rsp+50h] [rbp-68h] BYREF

  v18[1] = -2;
  v16 = 0;
  v11 = std::ios_base::getloc(a5, (std::locale *)v18);
  v12 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getifld(this, v19, a3, a4, 2048, v11);
  if ( v18[0] != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
    if ( v13 != nullptr )
      (**v13)(v13, 1);
  }
  v14 = Stoullx(v19, &v17, v12, &v16);
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v17 == v19 || v16 != 0 )
    *a6 |= 2u;
  else
    *a7 = v14;
  *a2 = *(__m128i *)a3;
  return a2;
}
