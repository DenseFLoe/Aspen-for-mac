DName *__fastcall UnDecorator::getTemplateName(DName *a1, __int64 a2, __int64 a3)
{
  char v3; // r14
  Replicator *v5; // r15
  Replicator *v6; // r12
  Replicator *v7; // r13
  char *v8; // rax
  char v9; // bl
  DName *OperatorName; // rax
  __int128 v11; // xmm0
  char v12; // cl
  __int64 v13; // rax
  struct DNameNode **TemplateArgumentList; // rbx
  __int128 v16; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v17; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+C0h] [rbp-40h] BYREF
  int v22; // [rsp+120h] [rbp+20h] BYREF
  char v23; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = a2;
  if ( *qword_1805508C0 == 63 && qword_1805508C0[1] == 36 )
  {
    v5 = qword_1805508A8;
    v6 = qword_1805508B0;
    v7 = qword_1805508B8;
    v8 = qword_1805508C0 + 2;
    v9 = 0;
    v20 = -1;
    v21 = -1;
    v22 = -1;
    qword_1805508C0 = v8;
    qword_1805508A8 = (Replicator *)&v20;
    v23 = 0;
    qword_1805508B0 = (Replicator *)&v21;
    LOBYTE(a2) = 1;
    qword_1805508B8 = (Replicator *)&v22;
    if ( *v8 == 63 )
    {
      qword_1805508C0 = v8 + 1;
      OperatorName = UnDecorator::getOperatorName((DName *)&v17, 1, &v23);
      v9 = v23;
    }
    else
    {
      LOBYTE(a3) = 1;
      OperatorName = (DName *)UnDecorator::getZName(&v17, a2, a3);
    }
    v11 = *(_OWORD *)OperatorName;
    v12 = byte_1805508E0;
    v13 = *(_QWORD *)OperatorName;
    v16 = v11;
    if ( v13 == 0 )
      v12 = 1;
    byte_1805508E0 = v12;
    if ( v9 == 0 )
    {
      TemplateArgumentList = (struct DNameNode **)UnDecorator::getTemplateArgumentList((DName *)v19);
      v17 = *(__m128i *)unknown_libname_1178(v18, 60);
      DName::operator+=((DName *)&v17, TemplateArgumentList);
      DName::operator+=((DName *)&v16, (struct DNameNode **)&v17);
      if ( (_QWORD)v16 != 0 && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 8LL))(v16) == 62 )
        DName::operator+=((DName *)&v16, 32);
      DName::operator+=((DName *)&v16, 62);
      if ( v3 != 0 && *qword_1805508C0 != 0 )
        ++qword_1805508C0;
      v11 = v16;
    }
    qword_1805508A8 = v5;
    qword_1805508B0 = v6;
    qword_1805508B8 = v7;
    *(__int128 *)a1 = v11;
  }
  else
  {
    DName::DName(a1, (DNameStatus)2);
  }
  return a1;
}
