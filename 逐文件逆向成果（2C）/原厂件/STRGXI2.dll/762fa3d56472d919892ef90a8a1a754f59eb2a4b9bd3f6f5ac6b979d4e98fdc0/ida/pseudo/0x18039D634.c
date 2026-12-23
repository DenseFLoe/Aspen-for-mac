DName *__fastcall UnDecorator::getTemplateArgumentList(DName *this)
{
  char v1; // r15
  char *v3; // rcx
  char v4; // si
  unsigned int v5; // r8d
  struct DNameNode **v6; // rax
  char v7; // di
  char *v8; // r14
  char v9; // al
  char v10; // al
  const char *v11; // rdx
  char *v12; // rcx
  DName *TemplateConstant; // rax
  unsigned int v14; // eax
  __int64 v15; // rax
  __m128i v16; // xmm0
  __m128i v18; // [rsp+28h] [rbp-99h] BYREF
  struct DNameNode *v19[2]; // [rsp+38h] [rbp-89h] BYREF
  struct DNameNode *v20; // [rsp+48h] [rbp-79h] BYREF
  int v21; // [rsp+50h] [rbp-71h]
  __m128i v22; // [rsp+58h] [rbp-69h] BYREF
  __m128i v23; // [rsp+68h] [rbp-59h] BYREF
  __m128i v24; // [rsp+78h] [rbp-49h] BYREF
  __m128i v25; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v26[16]; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v27[16]; // [rsp+A8h] [rbp-19h] BYREF
  _BYTE v28[16]; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v29[16]; // [rsp+C8h] [rbp+7h] BYREF
  _BYTE v30[16]; // [rsp+D8h] [rbp+17h] BYREF
  char String[16]; // [rsp+E8h] [rbp+27h] BYREF

  *(_QWORD *)this = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  v1 = 1;
  byte_1805508E1 = 1;
  if ( *((_BYTE *)this + 8) == 0 )
  {
    v3 = qword_1805508C0;
    while ( 1 )
    {
      if ( (*v3 & 0xBF) == 0 )
        goto LABEL_40;
      v4 = 0;
      if ( v1 != 0 )
        v1 = 0;
      else
        v4 = 1;
      v5 = *v3 - 48;
      if ( v5 <= 9 )
        break;
      v18.m128i_i64[0] = 0;
      v18.m128i_i32[2] &= 0xFFFF0000;
      v7 = 0;
      v8 = v3;
      if ( *v3 != 36 || v3[1] != 36 )
        goto LABEL_13;
      v9 = v3[2];
      if ( v9 == 87 )
      {
        v3 += 3;
        v7 = 1;
        qword_1805508C0 = v3;
LABEL_13:
        v10 = *v3;
        if ( *v3 == 88 )
        {
          v11 = "void";
          qword_1805508C0 = v3 + 1;
          goto LABEL_15;
        }
        if ( v10 == 36 )
        {
          v12 = v3 + 1;
          if ( *v12 != 36 )
          {
            qword_1805508C0 = v12;
            TemplateConstant = (DName *)UnDecorator::getTemplateConstant((DName *)v28);
            goto LABEL_29;
          }
        }
        if ( v10 == 63 )
        {
          UnDecorator::getSignedDimension((DName *)v19);
          if ( (dword_1805508DC & 0x4000) != 0 )
          {
            DName::getString((DName *)v19, String, 16);
            v14 = atoi_0(String);
            v15 = qword_1805508A0(v14);
            if ( v15 != 0 )
            {
              v11 = (const char *)v15;
LABEL_15:
              DName::operator=((DName *)&v18, v11);
              goto LABEL_30;
            }
            v25 = *(__m128i *)DName::DName((DName *)v27, "`template-parameter");
            DName::operator+=((DName *)&v25, v19);
            v24 = v25;
            DName::operator+=((DName *)&v24, "'");
            v16 = v24;
          }
          else
          {
            v23 = *(__m128i *)DName::DName((DName *)v30, "`template-parameter");
            DName::operator+=((DName *)&v23, v19);
            v22 = v23;
            DName::operator+=((DName *)&v22, "'");
            v16 = v22;
          }
          v18 = v16;
          goto LABEL_30;
        }
        v20 = nullptr;
        v21 &= 0xFFFF0000;
        TemplateConstant = UnDecorator::getPrimaryDataType((DName *)v29, &v20);
LABEL_29:
        v18 = *(__m128i *)TemplateConstant;
LABEL_30:
        v3 = qword_1805508C0;
        if ( qword_1805508C0 - v8 > 1 && *(_DWORD *)qword_1805508B8 != 9 )
        {
          Replicator::operator+=(qword_1805508B8, &v18);
          v3 = qword_1805508C0;
        }
        if ( v18.m128i_i64[0] == 0 )
          goto LABEL_39;
        if ( v4 != 0 )
          DName::operator+=(this, 44);
        DName::operator+=(this, (struct DNameNode **)&v18);
        if ( v7 != 0 )
          DName::operator+=(this, "...");
LABEL_38:
        v3 = qword_1805508C0;
        goto LABEL_39;
      }
      if ( v9 != 86 )
        goto LABEL_13;
      v3 += 3;
      qword_1805508C0 = v3;
LABEL_39:
      if ( *((_BYTE *)this + 8) != 0 )
        goto LABEL_40;
    }
    qword_1805508C0 = v3 + 1;
    v6 = (struct DNameNode **)Replicator::operator[]((signed int *)qword_1805508B8, (DName *)v26, v5);
    DName::operator+=(this, v6);
    goto LABEL_38;
  }
LABEL_40:
  byte_1805508E1 = 0;
  return this;
}
