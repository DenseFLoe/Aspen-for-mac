DName *__fastcall UnDecorator::getReturnType(DName *a1, DName *a2)
{
  if ( *qword_1805508C0 == 64 )
  {
    ++qword_1805508C0;
    DName::DName(a1, a2);
  }
  else
  {
    UnDecorator::getDataType(a1, a2);
  }
  return a1;
}
