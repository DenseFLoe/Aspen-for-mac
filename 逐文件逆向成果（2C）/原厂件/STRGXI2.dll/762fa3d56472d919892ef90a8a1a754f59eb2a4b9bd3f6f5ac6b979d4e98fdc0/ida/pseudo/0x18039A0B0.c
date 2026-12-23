DName *__fastcall UnDecorator::getBasedType(DName *this)
{
  const char *v1; // rdx
  int v3; // eax
  struct DNameNode **ScopedName; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = "__based(";
  if ( (dword_1805508DC & 1) != 0 )
    v1 = "based(";
  DName::DName((DName *)&v6, v1);
  if ( *qword_1805508C0 == 0 )
  {
    DName::operator+=((DName *)&v6, (DNameStatus)1);
    goto LABEL_11;
  }
  v3 = *qword_1805508C0++;
  switch ( v3 )
  {
    case '0':
      DName::operator+=((DName *)&v6, "void");
      goto LABEL_11;
    case '2':
      ScopedName = (struct DNameNode **)UnDecorator::getScopedName((DName *)v7);
      DName::operator+=((DName *)&v6, ScopedName);
      goto LABEL_11;
    case '5':
      DName::DName(this, (DNameStatus)2);
      return this;
    default:
LABEL_11:
      DName::operator+=((DName *)&v6, ") ");
      *(_OWORD *)this = v6;
      return this;
  }
}
