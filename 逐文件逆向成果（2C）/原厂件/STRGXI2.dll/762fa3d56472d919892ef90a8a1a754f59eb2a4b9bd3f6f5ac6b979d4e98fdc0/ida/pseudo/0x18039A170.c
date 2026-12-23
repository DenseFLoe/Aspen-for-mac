DName *__fastcall UnDecorator::getBasicDataType(DName *this, struct DNameNode **a2)
{
  unsigned __int8 v4; // al
  char *v5; // rcx
  int v6; // ebx
  const char *v7; // rdx
  int v8; // ebx
  char *v9; // rcx
  const char *v10; // rdx
  __int64 BasicDataType; // rbx
  DName *v12; // rax
  struct DNameNode **v13; // rdx
  __m128i *v14; // rax
  __m128i v15; // xmm0
  __int64 v16; // rax
  __m128i v17; // xmm0
  __m128i *ECSUDataType; // rax
  __int64 v19; // rax
  unsigned __int8 v20; // bl
  const char *v21; // rdx
  __m128i v23; // [rsp+20h] [rbp-50h] BYREF
  __m128i v24; // [rsp+30h] [rbp-40h] BYREF
  __m128i v25; // [rsp+40h] [rbp-30h] BYREF
  char v26[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-10h] BYREF
  char v28; // [rsp+A8h] [rbp+38h]

  v4 = *qword_1805508C0;
  v28 = *qword_1805508C0;
  if ( *qword_1805508C0 == 0 )
  {
    v12 = DName::DName((DName *)v27, (DNameStatus)1);
    v13 = a2;
    goto LABEL_80;
  }
  v23.m128i_i64[0] = 0;
  v23.m128i_i32[2] &= 0xFFFF0000;
  v5 = qword_1805508C0 + 1;
  v6 = -1;
  ++qword_1805508C0;
  if ( v4 <= 0x4Eu )
  {
    if ( v4 != 78 )
    {
      if ( v4 >= 0x43u )
      {
        if ( v4 <= 0x45u )
        {
          v7 = "char";
          goto LABEL_11;
        }
        if ( v4 <= 0x47u )
        {
          v7 = "short";
          goto LABEL_11;
        }
        if ( v4 <= 0x49u )
        {
          v7 = "int";
          goto LABEL_11;
        }
        if ( v4 <= 0x4Bu )
        {
          v7 = "long";
          goto LABEL_11;
        }
        if ( v4 == 77 )
        {
          v7 = "float";
LABEL_11:
          DName::operator=((DName *)&v23, v7);
LABEL_60:
          LOBYTE(v8) = 0;
LABEL_61:
          if ( v28 == 67 )
          {
            v21 = "signed ";
          }
          else
          {
            if ( ((v28 - 69) & 0xF9) != 0 )
            {
              if ( v28 != 95 )
                goto LABEL_69;
              v20 = v8 - 69;
              if ( v20 > 8u || (v20 & 1) != 0 )
                goto LABEL_69;
            }
            v21 = "unsigned ";
          }
          v25 = *(__m128i *)DName::DName((DName *)v27, v21);
          DName::operator+=((DName *)&v25, (struct DNameNode **)&v23);
          v23 = v25;
LABEL_69:
          if ( *a2 != nullptr )
          {
            v25 = *(__m128i *)unknown_libname_1178(v27, 32);
            DName::operator+=((DName *)&v25, a2);
            DName::operator+=((DName *)&v23, (struct DNameNode **)&v25);
          }
          v15 = v23;
          goto LABEL_43;
        }
      }
      goto LABEL_55;
    }
    goto LABEL_58;
  }
  if ( v4 != 79 )
  {
    if ( v4 <= 0x4Fu )
      goto LABEL_55;
    if ( v4 <= 0x53u )
    {
      v6 = v4 & 3;
      goto LABEL_59;
    }
    if ( v4 == 88 )
    {
      v7 = "void";
      goto LABEL_11;
    }
    if ( v4 != 95 )
    {
LABEL_55:
      qword_1805508C0 = v5 - 1;
      ECSUDataType = (__m128i *)UnDecorator::getECSUDataType((DName *)v27);
      v15 = *ECSUDataType;
      v19 = ECSUDataType->m128i_i64[0];
      v23 = v15;
      if ( v19 != 0 )
        goto LABEL_60;
LABEL_43:
      *(__m128i *)this = v15;
      return this;
    }
    v8 = (unsigned __int8)*v5;
    v9 = v5 + 1;
    qword_1805508C0 = v9;
    if ( v8 > 77 )
    {
      switch ( v8 )
      {
        case 'N':
          v10 = "bool";
          goto LABEL_29;
        case 'O':
          v6 = -2;
          goto LABEL_48;
        case 'R':
          v10 = "<unknown>";
          goto LABEL_29;
        case 'W':
          v10 = "wchar_t";
          goto LABEL_29;
        default:
          break;
      }
      if ( (unsigned int)(v8 - 88) <= 1 )
      {
        qword_1805508C0 = v9 - 1;
        v14 = (__m128i *)UnDecorator::getECSUDataType((DName *)v26);
        v15 = *v14;
        v16 = v14->m128i_i64[0];
        v23 = v15;
        if ( v16 != 0 )
          goto LABEL_61;
        goto LABEL_43;
      }
      goto LABEL_44;
    }
    if ( v8 >= 76 )
    {
      v10 = "__int128";
      goto LABEL_29;
    }
    if ( v8 > 71 )
    {
      if ( v8 <= 73 )
        v10 = "__int32";
      else
        v10 = "__int64";
      goto LABEL_29;
    }
    if ( v8 >= 70 )
    {
      v10 = "__int16";
      goto LABEL_29;
    }
    if ( v8 == 0 )
    {
      qword_1805508C0 = v9 - 1;
      DName::operator=((DName *)&v23, (DNameStatus)1);
      goto LABEL_61;
    }
    if ( v8 != 36 )
    {
      if ( (unsigned int)(v8 - 68) <= 1 )
      {
        v10 = "__int8";
LABEL_29:
        DName::operator=((DName *)&v23, v10);
        goto LABEL_61;
      }
LABEL_44:
      v10 = "UNKNOWN";
      goto LABEL_29;
    }
    BasicDataType = UnDecorator::getBasicDataType((DName *)&v25);
    v12 = DName::DName((DName *)&v24, "__w64 ");
    v13 = (struct DNameNode **)BasicDataType;
LABEL_80:
    *(__m128i *)this = *(__m128i *)v12;
    DName::operator+=(this, v13);
    return this;
  }
  DName::operator=((DName *)&v23, "long ");
LABEL_58:
  DName::operator+=((DName *)&v23, "double");
LABEL_59:
  if ( v6 == -1 )
    goto LABEL_60;
LABEL_48:
  v17 = *(__m128i *)a2;
  v23.m128i_i64[0] = 0;
  v23.m128i_i32[2] &= 0xFFFF0000;
  v24 = v17;
  if ( v6 == -2 )
  {
    v24.m128i_i32[2] |= 0x800u;
    UnDecorator::getPtrRefType((DName *)&v25, (DName *)&v23, (DName *)&v24, (char *)&Default);
    if ( (v25.m128i_i16[4] & 0x800) == 0 )
      DName::operator+=((DName *)&v25, "[]");
    v15 = v25;
    goto LABEL_43;
  }
  if ( *a2 == nullptr )
  {
    if ( (v6 & 1) != 0 )
    {
      DName::operator=((DName *)&v23, "const");
      if ( (v6 & 2) != 0 )
        DName::operator+=((DName *)&v23, " volatile");
    }
    else if ( (v6 & 2) != 0 )
    {
      DName::operator=((DName *)&v23, "volatile");
    }
  }
  UnDecorator::getPtrRefType(this, (DName *)&v23, (DName *)&v24, "*");
  return this;
}
