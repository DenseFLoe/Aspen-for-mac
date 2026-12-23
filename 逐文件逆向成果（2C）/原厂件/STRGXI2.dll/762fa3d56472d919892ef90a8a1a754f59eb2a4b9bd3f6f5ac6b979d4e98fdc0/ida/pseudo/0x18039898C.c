DName *__fastcall DName::operator+=(DName *this, struct DNameNode **a2)
{
  if ( *((char *)this + 8) <= 1 )
  {
    if ( *a2 != nullptr )
    {
      if ( *(_QWORD *)this != 0 )
        DName::append(this, *a2);
      else
        *(__m128i *)this = *(__m128i *)a2;
    }
    else
    {
      DName::operator+=(this, (DNameStatus)*((char *)a2 + 8));
    }
  }
  return this;
}
