struct DNameNode **__fastcall UnDecorator::getVfTableType(struct DNameNode **a1, __m128i *a2)
{
  char *v3; // rax
  const char *v4; // rdx
  __int64 v5; // rdx
  struct DNameNode **Scope; // rbx
  __m128i v8; // [rsp+30h] [rbp-40h] BYREF
  __m128i v9; // [rsp+40h] [rbp-30h] BYREF
  __m128i v10; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-10h] BYREF

  *(__m128i *)a1 = *a2;
  if ( *((char *)a1 + 8) <= 1 )
  {
    if ( *qword_1805508C0 != 0 )
    {
      v8.m128i_i64[0] = 0;
      v9.m128i_i64[0] = 0;
      v8.m128i_i32[2] &= 0xFFFF0000;
      v9.m128i_i32[2] &= 0xFFFF0000;
      UnDecorator::getDataIndirectType((DName *)&v10, (DName *)&v9, &Default, (struct DNameNode **)&v8, 0);
      v9 = v10;
      DName::operator+=((DName *)&v9, 32);
      DName::operator+=((DName *)&v9, a1);
      *(__m128i *)a1 = v9;
      if ( *((char *)a1 + 8) <= 1 )
      {
        v3 = qword_1805508C0;
        if ( *qword_1805508C0 == 64 )
          goto LABEL_19;
        v4 = "{for ";
LABEL_6:
        DName::operator+=((DName *)a1, v4);
        v3 = qword_1805508C0;
        while ( *((char *)a1 + 8) <= 1 )
        {
          if ( (*v3 & 0xBF) == 0 )
          {
            if ( *((char *)a1 + 8) <= 1 )
            {
              if ( *v3 == 0 )
                DName::operator+=((DName *)a1, (DNameStatus)1);
              DName::operator+=((DName *)a1, 125);
              v3 = qword_1805508C0;
            }
            break;
          }
          Scope = (struct DNameNode **)UnDecorator::getScope((DName *)&v10, v5);
          v9 = *(__m128i *)unknown_libname_1178(v11, 96);
          DName::operator+=((DName *)&v9, Scope);
          v8 = v9;
          DName::operator+=((DName *)&v8, 39);
          DName::operator+=((DName *)a1, (struct DNameNode **)&v8);
          v3 = qword_1805508C0;
          if ( *qword_1805508C0 == 64 )
            v3 = ++qword_1805508C0;
          if ( *((char *)a1 + 8) > 1 )
            break;
          if ( *v3 != 64 )
          {
            v4 = "s ";
            goto LABEL_6;
          }
        }
        if ( *v3 == 64 )
LABEL_19:
          qword_1805508C0 = v3 + 1;
      }
    }
    else if ( *((char *)a1 + 8) <= 1 )
    {
      v9 = *(__m128i *)DName::DName((DName *)v11, (DNameStatus)1);
      DName::operator+=((DName *)&v9, a1);
      *(__m128i *)a1 = v9;
    }
  }
  return a1;
}
