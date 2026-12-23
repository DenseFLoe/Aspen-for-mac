DName *__fastcall UnDecorator::getStringEncoding(DName *this, const char *a2)
{
  char v3; // al
  char *v4; // rdx
  char v5; // al
  char *v6; // rdx
  char *v7; // rax
  char v8; // cl
  DNameStatus v9; // edx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  DName::DName((DName *)&v11, a2);
  v3 = *qword_1805508C0;
  v4 = ++qword_1805508C0;
  if ( v3 != 64 || (v5 = *v4, v6 = v4 + 1, qword_1805508C0 = v6, v5 != 95) )
  {
    v9 = 2;
    goto LABEL_10;
  }
  qword_1805508C0 = v6 + 1;
  UnDecorator::getDimension((DName *)v12, 0);
  UnDecorator::getDimension((DName *)v12, 0);
  v7 = qword_1805508C0;
  v8 = *qword_1805508C0;
  if ( *qword_1805508C0 != 0 )
  {
    do
    {
      if ( v8 == 64 )
        break;
      qword_1805508C0 = ++v7;
      v8 = *v7;
    }
    while ( *v7 != 0 );
    if ( *v7 != 0 )
    {
      qword_1805508C0 = v7 + 1;
      *(_OWORD *)this = v11;
      return this;
    }
  }
  v9 = 1;
  qword_1805508C0 = v7 - 1;
LABEL_10:
  DName::DName(this, v9);
  return this;
}
