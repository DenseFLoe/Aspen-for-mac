DName *__fastcall UnDecorator::getPtrRefDataType(DName *this, struct DNameNode **a2, int a3)
{
  DName *v5; // rax
  const char *v6; // rdx
  __m128i v7; // xmm0
  __m128i v9; // [rsp+20h] [rbp-30h] BYREF
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-10h] BYREF

  if ( *qword_1805508C0 == 0 )
  {
    v5 = DName::DName((DName *)v11, (DNameStatus)1);
    goto LABEL_17;
  }
  if ( a3 == 0 || *qword_1805508C0 != 88 )
  {
    if ( *qword_1805508C0 == 89 )
    {
      ++qword_1805508C0;
      UnDecorator::getArrayType(this, a2);
      return this;
    }
    UnDecorator::getBasicDataType((DName *)&v9, a2);
    if ( ((_DWORD)a2[1] & 0x4000) != 0 )
    {
      v6 = "cli::array<";
    }
    else
    {
      if ( ((_DWORD)a2[1] & 0x2000) == 0 )
      {
        v7 = v9;
        goto LABEL_15;
      }
      v6 = "cli::pin_ptr<";
    }
    v10 = *(__m128i *)DName::DName((DName *)v11, v6);
    DName::operator+=((DName *)&v10, (struct DNameNode **)&v9);
    v7 = v10;
LABEL_15:
    *(__m128i *)this = v7;
    return this;
  }
  ++qword_1805508C0;
  if ( *a2 != nullptr )
  {
    v5 = DName::DName((DName *)&v10, "void ");
LABEL_17:
    *(__m128i *)this = *(__m128i *)v5;
    DName::operator+=(this, a2);
    return this;
  }
  DName::DName(this, "void");
  return this;
}
