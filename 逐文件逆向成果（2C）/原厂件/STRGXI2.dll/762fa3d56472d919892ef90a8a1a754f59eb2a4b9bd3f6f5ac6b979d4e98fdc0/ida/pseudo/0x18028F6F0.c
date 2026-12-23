std::fpos<int> *__fastcall std::filebuf::seekoff(__int64 a1, std::fpos<int> *a2, __int64 a3, int a4)
{
  fpos_t Position[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( unknown_libname_260(a1) == a1 + 128 && a4 == 1 && *(_QWORD *)(a1 + 120) == 0 )
    --a3;
  if ( *(_QWORD *)(a1 + 144) != 0
    && sub_18028D1A0((__int64 *)a1) != 0
    && (a3 == 0 && a4 == 1 || fseeki64(*(FILE **)(a1 + 144), a3, a4) == 0)
    && fgetpos(*(FILE **)(a1 + 144), Position) == 0 )
  {
    sub_18028DD40(a1);
    unknown_libname_513((__int64)a2, *(_DWORD *)(a1 + 132), Position[0]);
    return a2;
  }
  else
  {
    std::fpos<int>::fpos<int>(a2, -1);
    return a2;
  }
}
