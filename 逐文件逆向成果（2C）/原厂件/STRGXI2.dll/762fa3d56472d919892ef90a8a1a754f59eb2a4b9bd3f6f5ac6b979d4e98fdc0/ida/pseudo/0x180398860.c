DName *__fastcall operator+(DName *this, const char *a2, const DName *a3)
{
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  *(__m128i *)this = *(__m128i *)DName::DName((DName *)v6, a2);
  DName::operator+=(this, a3);
  return this;
}
