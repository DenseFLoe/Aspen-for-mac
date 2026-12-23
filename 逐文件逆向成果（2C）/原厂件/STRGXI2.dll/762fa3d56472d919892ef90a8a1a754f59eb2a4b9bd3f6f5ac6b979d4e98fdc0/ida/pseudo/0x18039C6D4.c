DName *__fastcall UnDecorator::getPrimaryDataType(DName *this, struct DNameNode **DataIndirectType)
{
  char *v2; // r8
  int v4; // ecx
  struct DNameNode **v5; // rdi
  int v6; // ecx
  int v7; // ecx
  char *v8; // r9
  __int128 v9; // xmm0
  char v10; // al
  DName *v11; // rcx
  struct DNameNode *v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-10h] BYREF

  v2 = qword_1805508C0;
  v13 = nullptr;
  v4 = *qword_1805508C0;
  v5 = DataIndirectType;
  v14 &= 0xFFFF0000;
  if ( v4 == 0 )
    goto LABEL_32;
  v6 = v4 - 36;
  if ( v6 == 0 )
  {
    v10 = qword_1805508C0[1];
    if ( v10 == 36 )
    {
      v2 = qword_1805508C0 + 2;
      qword_1805508C0 = v2;
      if ( *v2 != 0 )
      {
        switch ( *v2 )
        {
          case 'A':
            qword_1805508C0 = v2 + 1;
            UnDecorator::getFunctionIndirectType(this, (__m128i *)DataIndirectType);
            return this;
          case 'B':
            qword_1805508C0 = v2 + 1;
            UnDecorator::getPtrRefDataType(this, (DName *)DataIndirectType);
            return this;
          case 'C':
            v14 &= 0xFFFF0000;
            v13 = nullptr;
            qword_1805508C0 = v2 + 1;
            DataIndirectType = (struct DNameNode **)UnDecorator::getDataIndirectType(
                                                      (DName *)v16,
                                                      (DName *)DataIndirectType,
                                                      &Default,
                                                      &v13,
                                                      0);
            goto LABEL_5;
          default:
            break;
        }
        if ( *v2 != 81 )
        {
          if ( *v2 != 82 )
          {
            if ( *v2 != 83 )
            {
              v11 = this;
              if ( *v2 == 84 )
              {
                qword_1805508C0 = v2 + 1;
                DName::DName(this, "std::nullptr_t");
                return this;
              }
              goto LABEL_14;
            }
            qword_1805508C0 = v2 + 1;
LABEL_13:
            v11 = this;
LABEL_14:
            DName::DName(v11, (DNameStatus)2);
            return this;
          }
          DName::operator=((DName *)&v13, "volatile");
          if ( *v5 != nullptr )
            DName::operator+=((DName *)&v13, 32);
          v2 = qword_1805508C0;
        }
        v8 = "&&";
        goto LABEL_10;
      }
    }
    else if ( v10 != 0 )
    {
      goto LABEL_13;
    }
LABEL_32:
    *(__m128i *)this = *(__m128i *)DName::DName((DName *)&v15, (DNameStatus)1);
    DName::operator+=(this, v5);
    return this;
  }
  v7 = v6 - 29;
  if ( v7 == 0 )
  {
LABEL_9:
    v8 = "&";
LABEL_10:
    v9 = *(_OWORD *)v5;
    qword_1805508C0 = v2 + 1;
    v15 = v9;
    DWORD2(v15) = DWORD2(v9) | 0x100;
    UnDecorator::getPtrRefType(this, (DName *)&v13, (DName *)&v15, v8);
    return this;
  }
  if ( v7 == 1 )
  {
    DName::operator=((DName *)&v13, "volatile");
    if ( *v5 != nullptr )
      DName::operator+=((DName *)&v13, 32);
    v2 = qword_1805508C0;
    goto LABEL_9;
  }
LABEL_5:
  UnDecorator::getBasicDataType(this, DataIndirectType);
  return this;
}
