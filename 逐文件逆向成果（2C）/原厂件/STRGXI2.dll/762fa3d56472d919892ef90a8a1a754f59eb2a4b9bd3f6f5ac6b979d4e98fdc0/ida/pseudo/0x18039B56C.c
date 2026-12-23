DName *__fastcall UnDecorator::getExtendedDataIndirectType(DName *this, _QWORD *a2, _BYTE *a3, int a4)
{
  unsigned __int32 v5; // r10d
  char *v7; // rcx
  int v8; // r9d
  char v9; // al
  DNameStatus v10; // edx
  unsigned int v11; // esi
  struct DNameNode **v12; // rax
  __m128i v13; // xmm0
  bool v14; // zf
  char *v15; // rax
  char v17[16]; // [rsp+20h] [rbp-40h] BYREF
  __m128i v18; // [rsp+30h] [rbp-30h] BYREF
  __m128i v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-10h] BYREF

  v18.m128i_i64[0] = 0;
  v5 = v18.m128i_i32[2] & 0xFFFF0000;
  v18.m128i_i32[2] &= 0xFFFF0000;
  v7 = qword_1805508C0 + 1;
  qword_1805508C0 = v7;
  v8 = *v7;
  if ( v8 == 65 )
  {
    if ( a4 == 0 )
    {
      if ( *(_BYTE *)*a2 == 38 )
      {
        *a2 = "%";
        v7 = qword_1805508C0;
      }
      if ( *(_BYTE *)*a2 == 42 )
      {
        *a2 = "^";
        v7 = qword_1805508C0;
      }
    }
    qword_1805508C0 = v7 + 1;
    goto LABEL_30;
  }
  if ( *v7 == 66 )
  {
    if ( a4 != 0 )
      goto LABEL_7;
    v18.m128i_i64[0] = 0;
    *a3 = 1;
    v17[0] = 62;
    v18.m128i_i32[2] = v5 & 0xFFFF0000;
    DName::doPchar((DName *)&v18, v17, 1u);
    goto LABEL_23;
  }
  if ( *v7 == 67 )
  {
    *a2 = "%";
LABEL_23:
    ++qword_1805508C0;
LABEL_30:
    *(_QWORD *)this = 0;
    *((_BYTE *)this + 8) = 0;
    *((_DWORD *)this + 2) &= 0xFFFF00FF;
    return this;
  }
  if ( *v7 == 0 || (v9 = v7[1]) == 0 )
  {
    v10 = 1;
    goto LABEL_8;
  }
  if ( a4 != 0 )
  {
LABEL_7:
    v10 = 2;
LABEL_8:
    DName::DName(this, v10);
    return this;
  }
  qword_1805508C0 = v7 + 2;
  v11 = 16 * v8 + v9 - 816;
  if ( v11 <= 1 )
  {
    v13 = v18;
  }
  else
  {
    v18.m128i_i64[0] = 0;
    v18.m128i_i32[2] = v5 & 0xFFFF0000;
    v17[0] = 44;
    DName::doPchar((DName *)&v18, v17, 1u);
    v12 = (struct DNameNode **)DName::DName((DName *)v20, v11);
    v19 = v18;
    DName::operator+=((DName *)&v19, v12);
    v13 = v19;
  }
  v19 = v13;
  DName::operator+=((DName *)&v19, 62);
  v14 = *qword_1805508C0 == 36;
  v18 = v19;
  if ( v14 )
  {
    v15 = ++qword_1805508C0;
  }
  else
  {
    DName::operator+=((DName *)&v19, 94);
    v15 = qword_1805508C0;
    v18 = v19;
  }
  if ( *v15 != 0 )
    qword_1805508C0 = v15 + 1;
  else
    DName::operator+=((DName *)&v18, (DNameStatus)1);
  v18.m128i_i32[2] |= 0x4000u;
  *(__m128i *)this = v18;
  return this;
}
