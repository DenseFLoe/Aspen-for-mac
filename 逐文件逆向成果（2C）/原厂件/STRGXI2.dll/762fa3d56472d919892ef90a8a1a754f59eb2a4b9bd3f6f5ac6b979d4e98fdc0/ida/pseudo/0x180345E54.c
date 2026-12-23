// Hidden C++ exception states: #wind=2
static void __fastcall std::locale::_Locimp::_Locimp_ctor(std::locale::_Locimp *a1, const std::locale::_Locimp *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  _BYTE v8[112]; // [rsp+30h] [rbp-78h] BYREF
  char v9; // [rsp+B8h] [rbp+10h] BYREF

  if ( a2 == (const std::locale::_Locimp *)qword_18054F1C0 )
  {
    std::_Locinfo::_Locinfo((std::_Locinfo *)v8, "C");
    std::locale::_Locimp::_Makeloc((const std::_Locinfo *)v8, 63, a1, nullptr);
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v8);
  }
  else
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
    v4 = *((_QWORD *)a1 + 3);
    if ( v4 != 0 )
    {
      v5 = malloc_crt(8 * v4);
      *((_QWORD *)a1 + 2) = v5;
      if ( v5 == 0 )
        std::_Xbad_alloc();
      v6 = *((_QWORD *)a1 + 3);
      while ( v6 != 0 )
      {
        --v6;
        v7 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8 * v6);
        *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v6) = v7;
        if ( v7 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    std::_Lockit::~_Lockit((std::_Lockit *)&v9);
  }
}
