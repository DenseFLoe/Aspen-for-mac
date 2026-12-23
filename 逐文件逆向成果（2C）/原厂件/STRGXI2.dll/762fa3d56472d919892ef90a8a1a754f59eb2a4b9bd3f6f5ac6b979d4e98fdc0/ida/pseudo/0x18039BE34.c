DName *__fastcall UnDecorator::getLexicalFrame(DName *this)
{
  struct DNameNode **Dimension; // rbx
  __m128i v4; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+40h] [rbp-18h] BYREF

  Dimension = (struct DNameNode **)UnDecorator::getDimension((DName *)v5, 0);
  v4 = *(__m128i *)unknown_libname_1178(v6, 96);
  DName::operator+=((DName *)&v4, Dimension);
  *(__m128i *)this = v4;
  DName::operator+=(this, 39);
  return this;
}
