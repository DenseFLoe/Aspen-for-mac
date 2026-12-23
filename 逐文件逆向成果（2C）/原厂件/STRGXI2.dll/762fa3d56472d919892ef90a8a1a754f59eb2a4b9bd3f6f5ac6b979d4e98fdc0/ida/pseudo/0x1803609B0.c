// Hidden C++ exception states: #wind=1
__m128i *__fastcall sub_1803609B0(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        int *a6,
        __int64 a7)
{
  std::locale *v11; // rax
  std::locale::facet *v12; // r14
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  int v14; // eax
  int *v15; // rdx
  int v16; // eax
  int v17; // ecx
  int v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v11 = std::ios_base::getloc(a5, (std::locale *)&v20);
  v12 = sub_18034B65C(v11);
  if ( v20 != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v13 != nullptr )
      (**v13)(v13, 1);
  }
  v19 = 0;
  v14 = std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 0, 2035, &v19, v12);
  v15 = a6;
  v16 = *a6 | v14;
  *a6 = v16;
  if ( (v16 & 2) == 0 )
  {
    v17 = v19;
    if ( v19 < 1900 )
    {
      if ( v19 > 135 )
        *v15 = v16 | 2;
    }
    else
    {
      v17 = v19 - 1900;
    }
    *(_DWORD *)(a7 + 20) = v17;
  }
  *a2 = *(__m128i *)a3;
  return a2;
}
