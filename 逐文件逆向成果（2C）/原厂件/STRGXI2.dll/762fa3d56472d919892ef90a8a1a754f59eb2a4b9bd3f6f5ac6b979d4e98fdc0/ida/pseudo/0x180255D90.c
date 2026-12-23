__int64 __fastcall std::error_code::message(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // [rsp+28h] [rbp-20h]

  v4 = unknown_libname_235(a1);
  v2 = unknown_libname_291(a1);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 16LL))(v4, a2, v2);
  return a2;
}
