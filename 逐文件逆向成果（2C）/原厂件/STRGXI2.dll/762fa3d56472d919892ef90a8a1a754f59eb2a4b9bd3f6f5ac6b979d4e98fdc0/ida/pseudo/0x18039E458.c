DName *__fastcall UnDecorator::getVCallThunkType(DName *a1)
{
  DNameStatus v2; // edx

  if ( *qword_1805508C0 == 0 )
  {
    v2 = 1;
    goto LABEL_6;
  }
  if ( *qword_1805508C0 != 65 )
  {
    v2 = 2;
LABEL_6:
    DName::DName(a1, v2);
    return a1;
  }
  ++qword_1805508C0;
  DName::DName(a1, "{flat}");
  return a1;
}
