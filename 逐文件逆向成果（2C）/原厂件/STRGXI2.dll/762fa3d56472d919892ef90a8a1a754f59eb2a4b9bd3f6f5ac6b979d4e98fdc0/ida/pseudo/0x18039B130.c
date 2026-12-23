DName *__fastcall UnDecorator::getDimension(DName *this, char a2)
{
  char *v2; // r8
  const char *v3; // rsi
  char v6; // cl
  DNameStatus v7; // edx
  __int64 v8; // rdx
  DName *v9; // rcx
  DName *v10; // rcx
  char v11; // al
  DName *v12; // rax
  __m128i *v13; // rax
  struct DNameNode **v14; // rbx
  __m128i v16; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-10h] BYREF

  v2 = qword_1805508C0;
  v3 = nullptr;
  if ( *qword_1805508C0 == 81 )
  {
    v2 = qword_1805508C0 + 1;
    v3 = "`non-type-template-parameter";
    ++qword_1805508C0;
  }
  v6 = *v2;
  if ( *v2 != 0 )
  {
    if ( (unsigned __int8)(v6 - 48) > 9u )
    {
      v8 = 0;
      while ( v6 != 64 )
      {
        if ( v6 == 0 )
          goto LABEL_4;
        if ( (unsigned __int8)(v6 - 65) > 0xFu )
          goto LABEL_19;
        qword_1805508C0 = ++v2;
        v8 = 16 * v8 + v6 - 65;
        v6 = *v2;
      }
      v11 = *v2;
      qword_1805508C0 = v2 + 1;
      if ( v11 != 64 )
      {
LABEL_19:
        v7 = 2;
        goto LABEL_5;
      }
      if ( a2 != 0 )
      {
        if ( v3 != nullptr )
        {
          v12 = DName::DName((DName *)v19, v8);
          goto LABEL_24;
        }
        v13 = (__m128i *)DName::DName((DName *)v17, v8);
        goto LABEL_27;
      }
      if ( v3 != nullptr )
      {
        v9 = (DName *)v19;
LABEL_23:
        v12 = DName::DName(v9, v8);
LABEL_24:
        v14 = (struct DNameNode **)v12;
        v16 = *(__m128i *)DName::DName((DName *)v18, v3);
        DName::operator+=((DName *)&v16, v14);
        v13 = &v16;
        goto LABEL_27;
      }
      v10 = (DName *)v17;
    }
    else
    {
      qword_1805508C0 = v2 + 1;
      v8 = v6 - 47;
      if ( v3 != nullptr )
      {
        v9 = (DName *)v17;
        goto LABEL_23;
      }
      v10 = (DName *)v19;
    }
    v13 = (__m128i *)DName::DName(v10, v8);
LABEL_27:
    *(__m128i *)this = *v13;
    return this;
  }
LABEL_4:
  v7 = 1;
LABEL_5:
  DName::DName(this, v7);
  return this;
}
