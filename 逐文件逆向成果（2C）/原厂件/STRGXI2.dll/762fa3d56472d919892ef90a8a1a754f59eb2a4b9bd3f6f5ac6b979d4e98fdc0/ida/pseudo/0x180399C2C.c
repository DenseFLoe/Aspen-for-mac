DName *__fastcall UnDecorator::getArgumentList(DName *this)
{
  int v2; // esi
  char *v3; // rax
  unsigned int v4; // r8d
  struct DNameNode **v5; // rax
  char *v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  __m128i v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  v2 = 1;
  if ( *((_BYTE *)this + 8) == 0 )
  {
    v3 = qword_1805508C0;
    do
    {
      if ( *v3 == 64 || *v3 == 90 )
        return this;
      if ( v2 != 0 )
      {
        v2 = 0;
      }
      else
      {
        DName::operator+=(this, 44);
        v3 = qword_1805508C0;
      }
      if ( *v3 == 0 )
      {
        DName::operator+=(this, (DNameStatus)1);
        return this;
      }
      v4 = *v3 - 48;
      if ( v4 > 9 )
      {
        v8 = 0;
        v9 &= 0xFFFF0000;
        v6 = v3;
        UnDecorator::getPrimaryDataType((DName *)&v10, (DName *)&v8);
        if ( qword_1805508C0 - v6 > 1 && *(_DWORD *)qword_1805508A8 != 9 )
          Replicator::operator+=(qword_1805508A8, &v10);
        DName::operator+=(this, (struct DNameNode **)&v10);
        v3 = qword_1805508C0;
        if ( qword_1805508C0 != v6 )
          continue;
        *((_DWORD *)this + 2) &= 0xFFFF00FF;
        *(_QWORD *)this = 0;
        *((_BYTE *)this + 8) = 2;
      }
      else
      {
        qword_1805508C0 = v3 + 1;
        v5 = (struct DNameNode **)Replicator::operator[]((signed int *)qword_1805508A8, (DName *)v11, v4);
        DName::operator+=(this, v5);
      }
      v3 = qword_1805508C0;
    }
    while ( *((_BYTE *)this + 8) == 0 );
  }
  return this;
}
