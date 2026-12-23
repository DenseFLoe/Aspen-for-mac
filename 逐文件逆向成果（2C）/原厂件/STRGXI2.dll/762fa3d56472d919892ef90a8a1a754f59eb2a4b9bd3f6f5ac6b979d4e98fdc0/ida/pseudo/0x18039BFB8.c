DName *__fastcall UnDecorator::getOperatorName(DName *a1, char a2, _BYTE *a3)
{
  int v3; // eax
  __int64 v4; // rsi
  char *v6; // rbx
  const char *v7; // rdx
  __m128i v8; // xmm0
  struct DNameNode **TemplateArgumentList; // rbx
  DNameStatus v11; // edx
  int v12; // ecx
  const char *v13; // rdx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  char *v19; // rcx
  __m128i v20; // xmm0
  __m128i *OperatorName; // rax
  __m128i v22; // xmm0
  __int64 v23; // rax
  int v24; // eax
  char *v25; // rbx
  __int64 v26; // rdx
  struct DNameNode **DecoratedName; // rax
  struct DNameNode **SymbolName; // rax
  __m128i v29; // [rsp+28h] [rbp-79h] BYREF
  __m128i v30; // [rsp+38h] [rbp-69h] BYREF
  __m128i v31; // [rsp+48h] [rbp-59h] BYREF
  __m128i v32; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v33[16]; // [rsp+68h] [rbp-39h] BYREF
  char v34[16]; // [rsp+78h] [rbp-29h] BYREF
  char v35[16]; // [rsp+88h] [rbp-19h] BYREF
  char v36[16]; // [rsp+98h] [rbp-9h] BYREF
  char v37[16]; // [rsp+A8h] [rbp+7h] BYREF
  char v38[16]; // [rsp+B8h] [rbp+17h] BYREF
  char v39[16]; // [rsp+C8h] [rbp+27h] BYREF
  char v40[16]; // [rsp+D8h] [rbp+37h] BYREF
  char v41[16]; // [rsp+E8h] [rbp+47h] BYREF

  v30.m128i_i64[0] = 0;
  v29.m128i_i64[0] = 0;
  v3 = *qword_1805508C0;
  v4 = 0;
  v30.m128i_i32[2] &= 0xFFFF0000;
  v29.m128i_i32[2] &= 0xFFFF0000;
  v6 = ++qword_1805508C0;
  if ( v3 > 65 )
  {
    if ( v3 == 66 )
    {
      LODWORD(v4) = 1;
      goto LABEL_89;
    }
    if ( v3 <= 90 )
      goto LABEL_89;
    if ( v3 != 95 )
      goto LABEL_50;
    v12 = *v6++;
    qword_1805508C0 = v6;
    if ( v12 <= 79 )
    {
      if ( v12 < 68 )
      {
        if ( v12 <= 57 )
        {
          if ( v12 != 57 )
          {
            if ( v12 == 0 )
              goto LABEL_28;
            if ( v12 <= 47 )
              goto LABEL_50;
            if ( v12 <= 54 )
            {
              v7 = off_1803FFAF0[*(v6 - 1)];
              goto LABEL_8;
            }
            v13 = off_1803FFAF0[*(v6 - 1)];
LABEL_41:
            DName::DName(a1, v13);
            return a1;
          }
          DName::DName((DName *)&v29, off_1803FFAF0[*(v6 - 1)]);
          v29.m128i_i32[2] |= 0x8000u;
LABEL_18:
          v8 = v29;
          goto LABEL_26;
        }
        if ( v12 == 63 )
        {
          v14 = *v6++;
          qword_1805508C0 = v6;
          if ( v14 == 0 )
            goto LABEL_28;
          if ( v14 != 48 )
            goto LABEL_50;
          goto LABEL_47;
        }
        if ( v12 <= 64 )
          goto LABEL_50;
        if ( v12 > 66 )
        {
LABEL_47:
          UnDecorator::getStringEncoding((DName *)&v29);
          v29.m128i_i32[2] |= 0x1000u;
          goto LABEL_18;
        }
      }
LABEL_86:
      v13 = *(const char **)&aAdvapi32Dll_5[4 * *(v6 - 1) + 12];
      goto LABEL_41;
    }
    if ( v12 > 84 )
    {
      if ( v12 <= 86 )
      {
        v7 = *(const char **)&aAdvapi32Dll_5[4 * *(v6 - 1) + 12];
        goto LABEL_8;
      }
      if ( v12 <= 87 )
        goto LABEL_50;
      if ( v12 > 89 )
      {
        if ( v12 != 95 )
          goto LABEL_50;
        v24 = *v6;
        v25 = v6 + 1;
        qword_1805508C0 = v25;
        if ( v24 < 65 )
          goto LABEL_50;
        if ( v24 > 68 )
        {
          if ( v24 <= 70 )
          {
            DName::DName((DName *)&v29, off_1803FFB80[*(v25 - 1)]);
            if ( *qword_1805508C0 == 63 )
            {
              DecoratedName = (struct DNameNode **)UnDecorator::getDecoratedName((DName *)v39, v26);
              DName::operator+=((DName *)&v29, DecoratedName);
              if ( *qword_1805508C0 == 64 )
                ++qword_1805508C0;
            }
            else
            {
              SymbolName = (struct DNameNode **)UnDecorator::getSymbolName(v33);
              DName::operator+=((DName *)&v29, SymbolName);
            }
            DName::operator+=((DName *)&v29, "''");
            goto LABEL_18;
          }
          if ( v24 > 74 )
            goto LABEL_50;
        }
        v13 = off_1803FFB80[*(v25 - 1)];
        goto LABEL_41;
      }
      goto LABEL_86;
    }
    if ( v12 >= 83 )
      goto LABEL_86;
    v15 = v12 - 80;
    if ( v15 != 0 )
    {
      v16 = v15 - 1;
      if ( v16 == 0 )
        goto LABEL_25;
      if ( v16 != 1 )
        goto LABEL_50;
      DName::operator=((DName *)&v30, *(const char **)&aAdvapi32Dll_5[4 * *(v6 - 1) + 12]);
      if ( *qword_1805508C0 == 0 )
      {
        *(__m128i *)a1 = v30;
        DName::operator+=(a1, (DNameStatus)1);
        return a1;
      }
      v17 = *qword_1805508C0 - 48;
      if ( v17 < 0 || (unsigned __int64)v17 >= 5 )
        goto LABEL_50;
      DName::operator=((DName *)&v29, off_1803FFDE0[v17]);
      v18 = *qword_1805508C0;
      v19 = ++qword_1805508C0;
      if ( v18 == 48 )
      {
        UnDecorator::getDataType((DName *)&v32, nullptr);
        v31 = v32;
        DName::operator+=((DName *)&v31, 32);
        DName::operator+=((DName *)&v31, (struct DNameNode **)&v30);
        v20 = v31;
        goto LABEL_65;
      }
      if ( v18 == 49 )
      {
        DName::operator+=((DName *)&v30, (struct DNameNode **)&v29);
        v31 = *(__m128i *)UnDecorator::getSignedDimension((DName *)v34);
        DName::operator+=((DName *)&v31, 44);
        DName::operator+=((DName *)&v30, (struct DNameNode **)&v31);
        v31 = *(__m128i *)UnDecorator::getSignedDimension((DName *)v40);
        DName::operator+=((DName *)&v31, 44);
        DName::operator+=((DName *)&v30, (struct DNameNode **)&v31);
        v31 = *(__m128i *)UnDecorator::getSignedDimension((DName *)v38);
        DName::operator+=((DName *)&v31, 44);
        DName::operator+=((DName *)&v30, (struct DNameNode **)&v31);
        v31 = *(__m128i *)UnDecorator::getDimension((DName *)v35, 0);
        DName::operator+=((DName *)&v31, 41);
        DName::operator+=((DName *)&v30, (struct DNameNode **)&v31);
        *(__m128i *)a1 = v30;
        DName::operator+=(a1, 39);
        return a1;
      }
      if ( (unsigned int)(v18 - 50) > 2 )
      {
        v11 = 1;
        qword_1805508C0 = v19 - 1;
        goto LABEL_29;
      }
    }
    else
    {
      DName::operator=((DName *)&v30, *(const char **)&aAdvapi32Dll_5[4 * *(v6 - 1) + 12]);
      OperatorName = (__m128i *)UnDecorator::getOperatorName(v37, 0, 0);
      v22 = *OperatorName;
      v23 = OperatorName->m128i_i64[0];
      v29 = v22;
      if ( v23 != 0 && (v29.m128i_i16[4] & 0x400) != 0 )
        goto LABEL_50;
    }
    v20 = v30;
LABEL_65:
    *(__m128i *)a1 = v20;
    DName::operator+=(a1, (struct DNameNode **)&v29);
    return a1;
  }
  if ( v3 != 65 )
  {
    if ( v3 != 0 )
    {
      if ( v3 > 47 )
      {
        if ( v3 > 49 )
        {
          if ( v3 <= 57 )
          {
            v7 = *(const char **)&aCmd[4 * *(v6 - 1)];
LABEL_8:
            DName::operator=((DName *)&v30, v7);
            goto LABEL_9;
          }
          goto LABEL_50;
        }
        v29.m128i_i32[2] &= 0xFFFF0000;
        v29.m128i_i64[0] = 0;
        if ( a2 != 0 )
        {
          TemplateArgumentList = (struct DNameNode **)UnDecorator::getTemplateArgumentList((DName *)v36);
          v31 = *(__m128i *)unknown_libname_1178(&v32, 60);
          DName::operator+=((DName *)&v31, TemplateArgumentList);
          DName::operator+=((DName *)&v29, (struct DNameNode **)&v31);
          if ( v29.m128i_i64[0] != 0
            && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v29.m128i_i64[0] + 8LL))(v29.m128i_i64[0]) == 62 )
          {
            DName::operator+=((DName *)&v29, 32);
          }
          DName::operator+=((DName *)&v29, 62);
          if ( a3 != nullptr )
            *a3 = 1;
          if ( *qword_1805508C0 == 0 )
            goto LABEL_18;
          v4 = v29.m128i_i64[0];
          v6 = ++qword_1805508C0;
        }
        v8 = *(__m128i *)UnDecorator::getZName(v41, 0, 0);
        qword_1805508C0 = v6;
        v30 = v8;
        if ( v8.m128i_i64[0] != 0 && *(v6 - 1) == 49 )
        {
          v31 = *(__m128i *)unknown_libname_1178(&v32, 126);
          DName::operator+=((DName *)&v31, (struct DNameNode **)&v30);
          v8 = v31;
          v30 = v31;
        }
        if ( v4 == 0 )
          goto LABEL_26;
        DName::operator+=((DName *)&v30, (struct DNameNode **)&v29);
        goto LABEL_25;
      }
LABEL_50:
      v11 = 2;
      goto LABEL_29;
    }
LABEL_28:
    v11 = 1;
    qword_1805508C0 = v6 - 1;
LABEL_29:
    DName::DName(a1, v11);
    return a1;
  }
LABEL_89:
  DName::operator=((DName *)&v30, (const char *)qword_1803FF998[*(v6 - 1)]);
  if ( (_DWORD)v4 != 0 )
  {
    if ( v30.m128i_i64[0] != 0 )
      v30.m128i_i32[2] |= 0x200u;
    goto LABEL_25;
  }
LABEL_9:
  if ( v30.m128i_i64[0] == 0 )
  {
LABEL_25:
    v8 = v30;
    goto LABEL_26;
  }
  v31 = *(__m128i *)DName::DName((DName *)v33, "operator");
  DName::operator+=((DName *)&v31, (struct DNameNode **)&v30);
  v8 = v31;
LABEL_26:
  *(__m128i *)a1 = v8;
  return a1;
}
