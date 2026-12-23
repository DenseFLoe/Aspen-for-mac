__int64 __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int a2,
        const struct std::error_condition *a3)
{
  __int64 v3; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(std::error_category *, _BYTE *, _QWORD))(*(_QWORD *)this + 24LL))(this, v5, a2);
  return unknown_libname_172(v3, (__int64)a3);
}
