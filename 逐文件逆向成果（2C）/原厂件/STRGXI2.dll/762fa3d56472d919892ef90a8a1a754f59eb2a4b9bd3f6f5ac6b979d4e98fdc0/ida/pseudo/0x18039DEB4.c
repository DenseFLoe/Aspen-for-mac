DName *__fastcall UnDecorator::getThrowTypes(DName *this)
{
  struct DNameNode **ArgumentTypes; // rbx
  __m128i v4; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v6[16]; // [rsp+40h] [rbp-10h] BYREF

  if ( *qword_1805508C0 == 0 )
  {
    v4 = *(__m128i *)DName::DName((DName *)v6, " throw(");
    DName::operator+=((DName *)&v4, (DNameStatus)1);
    goto LABEL_6;
  }
  if ( *qword_1805508C0 != 90 )
  {
    ArgumentTypes = (struct DNameNode **)UnDecorator::getArgumentTypes((DName *)v5);
    v4 = *(__m128i *)DName::DName((DName *)v6, " throw(");
    DName::operator+=((DName *)&v4, ArgumentTypes);
LABEL_6:
    *(__m128i *)this = v4;
    DName::operator+=(this, 41);
    return this;
  }
  v4.m128i_i64[0] = 0;
  v4.m128i_i32[2] &= 0xFFFF0000;
  ++qword_1805508C0;
  *(__m128i *)this = v4;
  return this;
}
