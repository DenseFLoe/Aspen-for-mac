DName *__fastcall UnDecorator::getScopedName(DName *a1, __int64 a2)
{
  __int64 v3; // rdx
  char *v4; // rax
  __m128i v6; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)a1 = 0;
  *((_BYTE *)a1 + 8) = 0;
  *((_DWORD *)a1 + 2) &= 0xFFFF00FF;
  LOBYTE(a2) = 1;
  *(__m128i *)a1 = *(__m128i *)UnDecorator::getZName(&v6, a2, 0);
  v4 = qword_1805508C0;
  if ( *((_BYTE *)a1 + 8) == 0 && *qword_1805508C0 != 0 )
  {
    if ( *qword_1805508C0 == 64 )
    {
LABEL_6:
      qword_1805508C0 = v4 + 1;
      return a1;
    }
    v6 = *(__m128i *)UnDecorator::getScope((DName *)v7, v3);
    DName::operator+=((DName *)&v6, "::");
    DName::operator+=((DName *)&v6, (struct DNameNode **)a1);
    *(__m128i *)a1 = v6;
    v4 = qword_1805508C0;
  }
  if ( *v4 == 64 )
    goto LABEL_6;
  if ( *v4 != 0 )
  {
    *((_DWORD *)a1 + 2) &= 0xFFFF00FF;
    *(_QWORD *)a1 = 0;
    *((_BYTE *)a1 + 8) = 2;
  }
  else if ( *(_QWORD *)a1 != 0 )
  {
    v6 = *(__m128i *)DName::DName((DName *)v7, (DNameStatus)1);
    DName::operator+=((DName *)&v6, "::");
    DName::operator+=((DName *)&v6, (struct DNameNode **)a1);
    *(__m128i *)a1 = v6;
  }
  else
  {
    DName::operator=(a1, (DNameStatus)1);
  }
  return a1;
}
