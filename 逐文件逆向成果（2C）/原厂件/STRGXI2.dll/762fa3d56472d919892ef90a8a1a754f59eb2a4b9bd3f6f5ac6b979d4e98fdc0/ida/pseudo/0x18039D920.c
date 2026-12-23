DName *__fastcall UnDecorator::getTemplateConstant(DName *this, __int64 a2)
{
  int v3; // esi
  char *v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rax
  const char *v7; // rdx
  DNameStatus v8; // edx
  char v9; // al
  __m128i v10; // xmm0
  char *v11; // rdx
  DName *DecoratedName; // rbx
  DName *v13; // rax
  const char *v14; // rdx
  __int64 v15; // rdx
  struct DNameNode **v16; // rax
  struct DNameNode **v17; // rax
  struct DNameNode **v18; // rax
  struct DNameNode **SignedDimension; // rax
  __m128i v21; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v22[16]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v23[16]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v24[16]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v29[16]; // [rsp+A8h] [rbp-60h] BYREF
  char String[16]; // [rsp+B8h] [rbp-50h] BYREF
  char v31; // [rsp+C8h] [rbp-40h] BYREF
  char v32; // [rsp+C9h] [rbp-3Fh] BYREF
  char v33; // [rsp+CAh] [rbp-3Eh]

  v3 = *qword_1805508C0;
  v4 = ++qword_1805508C0;
  if ( v3 <= 69 )
  {
    switch ( v3 )
    {
      case 0:
        qword_1805508C0 = v4 - 1;
        break;
      case '0':
        UnDecorator::getSignedDimension(this);
        return this;
      case '1':
        if ( *v4 == 64 )
        {
          v7 = "NULL";
          qword_1805508C0 = v4 + 1;
          goto LABEL_23;
        }
        DecoratedName = UnDecorator::getDecoratedName((DName *)v28, a2);
        v13 = DName::DName((DName *)v26, "&");
        v11 = (char *)DecoratedName;
        v10 = *(__m128i *)v13;
        goto LABEL_20;
      case '2':
        UnDecorator::getSignedDimension((DName *)&v21);
        UnDecorator::getSignedDimension((DName *)String);
        if ( v21.m128i_i8[8] <= 1 && String[8] <= 1 )
        {
          if ( DName::getString((DName *)&v21, &v32, 100) == nullptr )
          {
LABEL_14:
            v8 = 2;
LABEL_15:
            DName::DName(this, v8);
            return this;
          }
          v31 = v32;
          if ( v32 == 45 )
          {
            v9 = v33;
            v33 = 46;
            v32 = v9;
          }
          else
          {
            v32 = 46;
          }
          v21 = *(__m128i *)DName::DName((DName *)v24, &v31);
          DName::operator+=((DName *)&v21, 101);
          v10 = v21;
          v11 = String;
LABEL_20:
          *(__m128i *)this = v10;
          DName::operator+=(this, (struct DNameNode **)v11);
          return this;
        }
        break;
      case 'D':
        goto LABEL_8;
      case 'E':
        UnDecorator::getDecoratedName(this, a2);
        return this;
      default:
        goto LABEL_14;
    }
    v8 = 1;
    goto LABEL_15;
  }
  if ( v3 <= 74 )
  {
    unknown_libname_1178(&v21, 123);
    if ( (unsigned __int8)(v3 - 72) <= 2u )
    {
      v16 = (struct DNameNode **)UnDecorator::getDecoratedName((DName *)v23, v15);
      DName::operator+=((DName *)&v21, v16);
      DName::operator+=((DName *)&v21, 44);
    }
    if ( v3 != 70 )
    {
      if ( v3 == 71 )
        goto LABEL_45;
      if ( v3 == 72 )
      {
LABEL_47:
        SignedDimension = (struct DNameNode **)UnDecorator::getSignedDimension((DName *)v29);
        DName::operator+=((DName *)&v21, SignedDimension);
        *(__m128i *)this = v21;
        DName::operator+=(this, 125);
        return this;
      }
      if ( v3 != 73 )
      {
LABEL_45:
        v17 = (struct DNameNode **)UnDecorator::getSignedDimension((DName *)v25);
        DName::operator+=((DName *)&v21, v17);
        DName::operator+=((DName *)&v21, 44);
      }
    }
    v18 = (struct DNameNode **)UnDecorator::getSignedDimension((DName *)v27);
    DName::operator+=((DName *)&v21, v18);
    DName::operator+=((DName *)&v21, 44);
    goto LABEL_47;
  }
  switch ( v3 )
  {
    case 'Q':
LABEL_8:
      UnDecorator::getSignedDimension((DName *)&v21);
      if ( (dword_1805508DC & 0x4000) != 0 )
      {
        DName::getString((DName *)&v21, String, 16);
        v5 = atoi_0(String);
        v6 = qword_1805508A0(v5);
        if ( v6 != 0 )
        {
          v7 = (const char *)v6;
LABEL_23:
          DName::DName(this, v7);
          return this;
        }
      }
      if ( (_BYTE)v3 == 68 )
        v14 = "`template-parameter";
      else
        v14 = "`non-type-template-parameter";
      *(__m128i *)String = *(__m128i *)DName::DName((DName *)v22, v14);
      DName::operator+=((DName *)String, (struct DNameNode **)&v21);
      *(_OWORD *)this = *(_OWORD *)String;
      DName::operator+=(this, "'");
      return this;
    case 'R':
      UnDecorator::getZName(String, 0, 0);
      UnDecorator::getSignedDimension((DName *)&v21);
      *(_OWORD *)this = *(_OWORD *)String;
      return this;
    case 'S':
      *(_QWORD *)this = 0;
      *((_BYTE *)this + 8) = 0;
      *((_DWORD *)this + 2) &= 0xFFFF00FF;
      return this;
    default:
      goto LABEL_14;
  }
}
