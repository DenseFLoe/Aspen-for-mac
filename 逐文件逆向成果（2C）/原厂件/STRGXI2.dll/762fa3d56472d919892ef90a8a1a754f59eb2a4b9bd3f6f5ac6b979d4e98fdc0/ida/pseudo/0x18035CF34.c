// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        _WORD *a7)
{
  std::locale *v11; // rdx
  int v12; // ebx
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char *v14; // rdi
  unsigned int v15; // ebx
  int v17; // [rsp+30h] [rbp-51h] BYREF
  char *v18; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-41h] BYREF
  char v20; // [rsp+50h] [rbp-31h] BYREF
  char v21; // [rsp+51h] [rbp-30h] BYREF

  v19[1] = -2;
  v17 = 0;
  v11 = std::ios_base::getloc(a5, (std::locale *)v19);
  v12 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getifld(this, &v20, a3, a4, *(_DWORD *)(a5 + 24), v11);
  if ( v19[0] != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
    if ( v13 != nullptr )
      (**v13)(v13, 1);
  }
  v14 = &v21;
  if ( v20 != 45 )
    v14 = &v20;
  v15 = Stoulx(v14, &v18, v12, &v17);
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v18 == v14 || v17 != 0 || v15 > 0xFFFF )
  {
    *a6 |= 2u;
  }
  else
  {
    if ( v20 == 45 )
      LOWORD(v15) = -(__int16)v15;
    *a7 = v15;
  }
  *a2 = *(__m128i *)a3;
  return a2;
}
