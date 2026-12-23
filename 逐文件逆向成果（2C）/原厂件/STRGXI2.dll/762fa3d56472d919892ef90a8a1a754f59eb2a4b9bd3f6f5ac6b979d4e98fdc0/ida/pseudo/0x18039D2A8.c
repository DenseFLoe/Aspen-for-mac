DName *__fastcall UnDecorator::getSignedDimension(DName *this)
{
  struct DNameNode **Dimension; // rbx
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( *qword_1805508C0 != 0 )
  {
    if ( *qword_1805508C0 == 63 )
    {
      ++qword_1805508C0;
      Dimension = (struct DNameNode **)UnDecorator::getDimension((DName *)v4, 0);
      *(__m128i *)this = *(__m128i *)unknown_libname_1178(v5, 45);
      DName::operator+=(this, Dimension);
    }
    else
    {
      UnDecorator::getDimension(this, 0);
    }
  }
  else
  {
    DName::DName(this, (DNameStatus)1);
  }
  return this;
}
