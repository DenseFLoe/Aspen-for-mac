DName *__fastcall UnDecorator::getArrayType(DName *this, struct DNameNode **a2)
{
  int NumberOfDimensions; // edi
  bool v5; // zf
  int v6; // eax
  struct DNameNode **Dimension; // rbx
  __m128i v9; // [rsp+20h] [rbp-60h] BYREF
  __m128i v10; // [rsp+30h] [rbp-50h] BYREF
  __m128i v11; // [rsp+40h] [rbp-40h] BYREF
  __m128i v12; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-10h] BYREF

  if ( *qword_1805508C0 == 0 )
  {
    if ( *a2 != nullptr )
    {
      v12 = *(__m128i *)unknown_libname_1178(v14, 40);
      DName::operator+=((DName *)&v12, a2);
      DName::operator+=((DName *)&v12, ")[");
    }
    else
    {
      v12 = *(__m128i *)unknown_libname_1178(v14, 91);
    }
    DName::operator+=((DName *)&v12, (DNameStatus)1);
    v11 = v12;
    DName::operator+=((DName *)&v11, 93);
    goto LABEL_22;
  }
  NumberOfDimensions = UnDecorator::getNumberOfDimensions();
  if ( NumberOfDimensions < 0 )
    NumberOfDimensions = 0;
  if ( NumberOfDimensions == 0 )
  {
    v10 = *(__m128i *)unknown_libname_1178(&v12, 91);
    DName::operator+=((DName *)&v10, (DNameStatus)1);
    v9 = v10;
    DName::operator+=((DName *)&v9, 93);
LABEL_22:
    UnDecorator::getBasicDataType(this);
    return this;
  }
  v9.m128i_i32[2] &= 0xFFFF0000;
  v5 = ((_DWORD)a2[1] & 0x800) == 0;
  v9.m128i_i64[0] = 0;
  if ( !v5 )
    DName::operator+=((DName *)&v9, "[]");
  while ( v9.m128i_i8[8] <= 1 )
  {
    v6 = NumberOfDimensions--;
    if ( v6 == 0 || *qword_1805508C0 == 0 )
      break;
    Dimension = (struct DNameNode **)UnDecorator::getDimension((DName *)v13);
    v11 = *(__m128i *)unknown_libname_1178(v14, 91);
    DName::operator+=((DName *)&v11, Dimension);
    v12 = v11;
    DName::operator+=((DName *)&v12, 93);
    DName::operator+=((DName *)&v9, (struct DNameNode **)&v12);
  }
  if ( *a2 != nullptr )
  {
    if ( ((_DWORD)a2[1] & 0x800) != 0 )
    {
      v12 = *(__m128i *)a2;
    }
    else
    {
      v12 = *(__m128i *)unknown_libname_1178(v14, 40);
      DName::operator+=((DName *)&v12, a2);
      DName::operator+=((DName *)&v12, 41);
    }
    DName::operator+=((DName *)&v12, (struct DNameNode **)&v9);
    v9 = v12;
  }
  UnDecorator::getPrimaryDataType((DName *)&v10, (DName *)&v9);
  v10.m128i_i32[2] |= 0x800u;
  *(__m128i *)this = v10;
  return this;
}
