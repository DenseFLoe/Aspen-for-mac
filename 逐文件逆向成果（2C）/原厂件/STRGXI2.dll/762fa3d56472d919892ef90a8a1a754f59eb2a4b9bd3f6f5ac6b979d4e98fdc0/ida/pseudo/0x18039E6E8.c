DName *__fastcall UnDecorator::getZName(DName *a1, char a2, char a3)
{
  __int64 v6; // r8
  __m128i v7; // xmm0
  char v8; // al
  char *v9; // rcx
  const char *v10; // rdi
  char *v11; // rcx
  int v12; // r8d
  const char *v13; // rax
  char *v14; // r9
  char *v15; // rcx
  int v16; // r8d
  const char *v17; // rax
  unsigned int v18; // eax
  const char *v19; // rax
  __m128i v21; // [rsp+20h] [rbp-60h] BYREF
  __m128i v22; // [rsp+30h] [rbp-50h] BYREF
  __m128i v23; // [rsp+40h] [rbp-40h] BYREF
  char v24[16]; // [rsp+58h] [rbp-28h] BYREF
  char String[16]; // [rsp+68h] [rbp-18h] BYREF

  v6 = (unsigned int)(*qword_1805508C0 - 48);
  if ( (unsigned int)v6 <= 9 )
  {
    ++qword_1805508C0;
    Replicator::operator[]((signed int *)qword_1805508B0, a1, v6);
    return a1;
  }
  v21.m128i_i64[0] = 0;
  v21.m128i_i32[2] &= 0xFFFF0000;
  if ( *qword_1805508C0 == 63 )
  {
    v7 = *(__m128i *)UnDecorator::getTemplateName((DName *)String, 0, v6);
    v8 = *qword_1805508C0;
    v9 = ++qword_1805508C0;
    v21 = v7;
    if ( v8 != 64 )
    {
      qword_1805508C0 = v9 - 1;
      DName::operator=((DName *)&v21, (DNameStatus)((*(v9 - 1) != 0) + 1));
    }
    goto LABEL_26;
  }
  v10 = "template-parameter-";
  v11 = qword_1805508C0;
  v12 = 18;
  v13 = "template-parameter-";
  do
  {
    if ( *v11 == 0 )
      break;
    if ( *v11 != *v13 )
      break;
    ++v11;
    ++v13;
    --v12;
  }
  while ( v12 != 0 );
  if ( *v11 == *v13 )
  {
    v14 = qword_1805508C0 + 19;
LABEL_18:
    qword_1805508C0 = v14;
    UnDecorator::getSignedDimension((DName *)&v23);
    if ( (dword_1805508DC & 0x4000) != 0
      && (DName::getString((DName *)&v23, String, 16),
          v18 = atoi_0(String),
          (v19 = (const char *)qword_1805508A0(v18)) != nullptr) )
    {
      DName::operator=((DName *)&v21, v19);
    }
    else
    {
      DName::operator=((DName *)&v21, "`");
      v22 = *(__m128i *)DName::DName((DName *)v24, v10);
      DName::operator+=((DName *)&v22, (struct DNameNode **)&v23);
      DName::operator+=((DName *)&v22, "'");
      DName::operator+=((DName *)&v21, (struct DNameNode **)&v22);
    }
    goto LABEL_26;
  }
  v10 = "generic-type-";
  v15 = qword_1805508C0;
  v16 = 12;
  v17 = "generic-type-";
  do
  {
    if ( *v15 == 0 )
      break;
    if ( *v15 != *v17 )
      break;
    ++v15;
    ++v17;
    --v16;
  }
  while ( v16 != 0 );
  if ( *v15 == *v17 )
  {
    v14 = qword_1805508C0 + 13;
    goto LABEL_18;
  }
  if ( a3 != 0 && *qword_1805508C0 == 64 )
  {
    v23.m128i_i64[0] = 0;
    v23.m128i_i32[2] &= 0xFFFF0000;
    v21 = v23;
    ++qword_1805508C0;
  }
  else
  {
    v21 = *(__m128i *)DName::DName((DName *)v24, &qword_1805508C0, 64);
  }
LABEL_26:
  if ( a2 != 0 && *(_DWORD *)qword_1805508B0 != 9 )
    Replicator::operator+=(qword_1805508B0, &v21);
  *(__m128i *)a1 = v21;
  return a1;
}
