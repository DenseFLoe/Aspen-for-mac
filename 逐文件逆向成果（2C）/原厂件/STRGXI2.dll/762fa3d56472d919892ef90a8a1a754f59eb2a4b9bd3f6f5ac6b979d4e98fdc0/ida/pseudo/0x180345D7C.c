// Hidden C++ exception states: #wind=1
static void __fastcall std::locale::_Locimp::_Locimp_Addfac(void **a1, std::locale::facet *a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v10, 0);
  if ( (unsigned __int64)a1[3] <= a3 )
  {
    v6 = a3 + 1;
    if ( a3 + 1 < 0x28 )
      v6 = 40;
    v7 = realloc_crt(a1[2], 8 * v6);
    if ( v7 == 0 )
      std::_Xbad_alloc();
    a1[2] = (void *)v7;
    while ( (unsigned __int64)a1[3] < v6 )
    {
      *((_QWORD *)a1[2] + (_QWORD)a1[3]) = 0;
      a1[3] = (char *)a1[3] + 1;
    }
  }
  (*(void (__fastcall **)(std::locale::facet *))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *((_QWORD *)a1[2] + a3);
  if ( v8 != 0 )
  {
    v9 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 != nullptr )
      (**v9)(v9, 1);
  }
  *((_QWORD *)a1[2] + a3) = a2;
  std::_Lockit::~_Lockit((std::_Lockit *)&v10);
}
