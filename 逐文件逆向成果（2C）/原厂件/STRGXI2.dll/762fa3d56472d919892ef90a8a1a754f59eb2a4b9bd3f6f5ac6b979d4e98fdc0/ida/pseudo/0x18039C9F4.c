DName *__fastcall UnDecorator::getPtrRefType(DName *this, struct DNameNode **a2, DName *a3, char *a4)
{
  int v5; // ebx
  char v6; // cl
  __m128i v11; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0;
  v6 = *qword_1805508C0;
  if ( *qword_1805508C0 != 0 )
  {
    if ( (unsigned __int8)(v6 - 54) <= 3u || v6 == 95 )
    {
      DName::DName((DName *)&v11, a4);
      if ( *a2 != nullptr && (*(_QWORD *)a3 == 0 || (*((_DWORD *)a3 + 2) & 0x100) == 0) )
        DName::operator+=((DName *)&v11, a2);
      if ( *(_QWORD *)a3 != 0 )
        DName::operator+=((DName *)&v11, (struct DNameNode **)a3);
      UnDecorator::getFunctionIndirectType(this, &v11);
    }
    else
    {
      UnDecorator::getDataIndirectType((DName *)&v11, a3, a4, a2, 0);
      LOBYTE(v5) = *a4 == 42;
      UnDecorator::getPtrRefDataType(this, (struct DNameNode **)&v11, v5);
    }
  }
  else
  {
    DName::DName((DName *)&v11, (DNameStatus)1);
    DName::operator+=((DName *)&v11, a4);
    if ( *a2 != nullptr )
      DName::operator+=((DName *)&v11, a2);
    if ( *(_QWORD *)a3 != 0 )
    {
      if ( *a2 != nullptr )
        DName::operator+=((DName *)&v11, 32);
      DName::operator+=((DName *)&v11, (struct DNameNode **)a3);
    }
    *(__m128i *)this = v11;
  }
  return this;
}
