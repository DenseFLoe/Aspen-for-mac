// Microsoft VisualC v7/14 64bit runtime
std::fpos<int> *__fastcall unknown_libname_540(__int64 a1, std::fpos<int> *a2, _QWORD *a3)
{
  fpos_t Position; // [rsp+20h] [rbp-18h] BYREF
  __int64 Offset; // [rsp+28h] [rbp-10h]

  Position = unknown_libname_541(a3);
  Offset = unknown_libname_173(a3) - Position;
  if ( *(_QWORD *)(a1 + 144) == 0
    || sub_18028D1A0((__int64 *)a1) == 0
    || fsetpos(*(FILE **)(a1 + 144), &Position) != 0
    || Offset != 0 && fseeki64(*(FILE **)(a1 + 144), Offset, 1) != 0
    || fgetpos(*(FILE **)(a1 + 144), &Position) != 0 )
  {
    std::fpos<int>::fpos<int>(a2, -1);
    return a2;
  }
  else
  {
    *(_DWORD *)(a1 + 132) = unknown_libname_543(a3);
    sub_18028DD40(a1);
    unknown_libname_513((__int64)a2, *(_DWORD *)(a1 + 132), Position);
    return a2;
  }
}
