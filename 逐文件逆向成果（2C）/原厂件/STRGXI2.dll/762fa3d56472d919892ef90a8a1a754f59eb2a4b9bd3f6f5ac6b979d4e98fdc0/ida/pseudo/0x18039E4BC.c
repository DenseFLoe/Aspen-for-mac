DName *__fastcall UnDecorator::getVdispMapType(DName *this, __m128i *a2)
{
  __int64 v3; // rdx
  struct DNameNode **Scope; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  *(__m128i *)this = *a2;
  DName::operator+=(this, "{for ");
  Scope = (struct DNameNode **)UnDecorator::getScope((DName *)v6, v3);
  DName::operator+=(this, Scope);
  DName::operator+=(this, 125);
  if ( *qword_1805508C0 == 64 )
    ++qword_1805508C0;
  return this;
}
