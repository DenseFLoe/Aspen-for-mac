DName *__fastcall UnDecorator::getEnumType(DName *a1)
{
  char v2; // al
  const char *v3; // rdx
  int v4; // eax
  __m128i v5; // xmm0
  DNameStatus v6; // edx
  __m128i v8; // [rsp+20h] [rbp-30h] BYREF
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-10h] BYREF

  v8.m128i_i64[0] = 0;
  v8.m128i_i32[2] &= 0xFFFF0000;
  if ( *qword_1805508C0 == 0 )
  {
    v6 = 1;
    goto LABEL_19;
  }
  v2 = *qword_1805508C0;
  if ( *qword_1805508C0 < 48 )
  {
LABEL_17:
    v6 = 2;
LABEL_19:
    DName::DName(a1, v6);
    return a1;
  }
  if ( v2 <= 49 )
  {
    v3 = "char ";
    goto LABEL_12;
  }
  if ( v2 <= 51 )
  {
    v3 = "short ";
    goto LABEL_12;
  }
  if ( v2 != 52 )
  {
    if ( v2 == 53 )
    {
      v3 = "int ";
      goto LABEL_12;
    }
    if ( (unsigned __int8)(v2 - 54) <= 1u )
    {
      v3 = "long ";
LABEL_12:
      DName::operator=((DName *)&v8, v3);
      goto LABEL_13;
    }
    goto LABEL_17;
  }
LABEL_13:
  v4 = *qword_1805508C0++;
  if ( ((v4 - 49) & 0xFFFFFFF9) != 0 )
  {
    v5 = v8;
  }
  else
  {
    v9 = *(__m128i *)DName::DName((DName *)v10, "unsigned ");
    DName::operator+=((DName *)&v9, (struct DNameNode **)&v8);
    v5 = v9;
  }
  *(__m128i *)a1 = v5;
  return a1;
}
