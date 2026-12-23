DName *__fastcall sub_180398824(DName *this, char a2, const DName *a3)
{
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  *(__m128i *)this = *(__m128i *)unknown_libname_1178(v6, a2);
  DName::operator+=(this, a3);
  return this;
}
