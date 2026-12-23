struct std::ios_base::failure *__fastcall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        const char *a2,
        const struct std::error_code *a3)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_OWORD *)a3;
  sub_1802489F0(this, &v4, a2);
  *(_QWORD *)this = &std::ios_base::failure::`vftable';
  return this;
}
