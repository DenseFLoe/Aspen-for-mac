DName *__fastcall UnDecorator::getDecoratedName(DName *a1, __int64 a2)
{
  __m128i v3; // xmm0
  char *v4; // rax
  char *v5; // rax
  char *i; // rax
  __int32 v7; // esi
  BOOL v8; // ecx
  bool v9; // zf
  DNameStatus v10; // edx
  __m128i v12; // [rsp+20h] [rbp-30h] BYREF
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  __m128i v14; // [rsp+40h] [rbp-10h] BYREF
  BOOL v15; // [rsp+68h] [rbp+18h]
  BOOL v16; // [rsp+70h] [rbp+20h]

  if ( (dword_1805508DC & 0x2000) == 0 )
  {
    if ( *qword_1805508C0 != 63 )
    {
      v10 = 2;
      if ( *qword_1805508C0 == 0 )
        v10 = 1;
      goto LABEL_49;
    }
    v4 = qword_1805508C0 + 1;
    qword_1805508C0 = v4;
    if ( *v4 == 63 )
    {
      v5 = v4 + 1;
      if ( *v5 == 63 )
      {
        UnDecorator::getDecoratedName(&v14);
        for ( i = qword_1805508C0; *i != 0; qword_1805508C0 = i )
          ++i;
        goto LABEL_3;
      }
      if ( *v5 == 36 )
      {
        LOBYTE(a2) = 1;
        UnDecorator::getTemplateName(&v12, a2);
      }
      else
      {
        qword_1805508C0 = v5;
        UnDecorator::getOperatorName(&v12, 0, 0);
      }
    }
    else
    {
      LOBYTE(a2) = 1;
      UnDecorator::getZName(&v12, a2, 0);
    }
    v7 = v12.m128i_i32[2];
    v16 = v12.m128i_i64[0] != 0 && (v12.m128i_i16[4] & 0x200) != 0;
    v8 = v12.m128i_i16[4] < 0;
    v15 = v8;
    if ( v12.m128i_i8[8] > 1 )
    {
LABEL_21:
      v3 = v12;
      goto LABEL_4;
    }
    if ( (*qword_1805508C0 & 0xBF) == 0 )
    {
LABEL_31:
      if ( v16 && v12.m128i_i64[0] != 0 )
      {
        v7 |= 0x200u;
        v12.m128i_i32[2] = v7;
      }
      if ( v8 )
      {
        v7 |= 0x8000u;
        v12.m128i_i32[2] = v7;
      }
      if ( v12.m128i_i64[0] == 0 || (v7 & 0x1000) != 0 )
        goto LABEL_21;
      if ( *qword_1805508C0 != 0 )
      {
        if ( *qword_1805508C0 != 64 )
        {
          v10 = 2;
LABEL_49:
          DName::DName(a1, v10);
          return a1;
        }
        ++qword_1805508C0;
      }
      if ( (dword_1805508DC & 0x1000) == 0 || v16 || (v7 & 0x8000) != 0 )
      {
        UnDecorator::composeDeclaration(a1, &v12);
        return a1;
      }
      v13.m128i_i64[0] = 0;
      v13.m128i_i32[2] &= 0xFFFF0000;
      UnDecorator::composeDeclaration((DName *)&v14, &v13);
      goto LABEL_21;
    }
    UnDecorator::getScope((DName *)&v13);
    if ( v13.m128i_i64[0] == 0 )
    {
LABEL_30:
      v8 = v15;
      goto LABEL_31;
    }
    if ( byte_1805508E0 != 0 )
    {
      byte_1805508E0 = 0;
      v14 = v12;
      DName::operator+=((DName *)&v14, (struct DNameNode **)&v13);
      v9 = *qword_1805508C0 == 64;
      v12 = v14;
      if ( v9 )
      {
LABEL_29:
        v7 = v12.m128i_i32[2];
        goto LABEL_30;
      }
      v14 = *(__m128i *)UnDecorator::getScope((DName *)&v14);
    }
    else
    {
      v14 = v13;
    }
    DName::operator+=((DName *)&v14, "::");
    DName::operator+=((DName *)&v14, (struct DNameNode **)&v12);
    v12 = v14;
    goto LABEL_29;
  }
  dword_1805508DC &= ~0x2000u;
  UnDecorator::getDataType((DName *)&v14, nullptr);
  dword_1805508DC |= 0x2000u;
LABEL_3:
  v3 = v14;
LABEL_4:
  *(__m128i *)a1 = v3;
  return a1;
}
