DName *__fastcall UnDecorator::getDataType(DName *this, DName *a2)
{
  DName *v3; // rax
  __m128i v5; // [rsp+30h] [rbp-30h] BYREF
  struct DNameNode *v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h]
  _BYTE v8[16]; // [rsp+50h] [rbp-10h] BYREF

  DName::DName((DName *)&v5, a2);
  switch ( *qword_1805508C0 )
  {
    case 0:
      v3 = DName::DName((DName *)&v6, (DNameStatus)1);
      goto LABEL_10;
    case '?':
      v7 &= 0xFFFF0000;
      v6 = nullptr;
      ++qword_1805508C0;
      v5 = *(__m128i *)UnDecorator::getDataIndirectType((DName *)v8, (DName *)&v5, &Default, &v6, 0);
      goto LABEL_4;
    case 'X':
      ++qword_1805508C0;
      if ( v5.m128i_i64[0] == 0 )
      {
        DName::DName(this, "void");
        return this;
      }
      v3 = DName::DName((DName *)&v6, "void ");
LABEL_10:
      *(__m128i *)this = *(__m128i *)v3;
      DName::operator+=(this, (struct DNameNode **)&v5);
      return this;
    default:
LABEL_4:
      UnDecorator::getPrimaryDataType(this, (DName *)&v5);
      return this;
  }
}
