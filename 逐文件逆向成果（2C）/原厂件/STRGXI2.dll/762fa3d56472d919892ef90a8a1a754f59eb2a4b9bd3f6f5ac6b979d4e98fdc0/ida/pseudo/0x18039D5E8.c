DName *__fastcall UnDecorator::getSymbolName(DName *a1, __int64 a2)
{
  if ( *qword_1805508C0 == 63 )
  {
    if ( qword_1805508C0[1] == 36 )
    {
      LOBYTE(a2) = 1;
      UnDecorator::getTemplateName(a1, a2);
    }
    else
    {
      ++qword_1805508C0;
      UnDecorator::getOperatorName(a1, 0, nullptr);
    }
  }
  else
  {
    LOBYTE(a2) = 1;
    UnDecorator::getZName(a1, a2, 0);
  }
  return a1;
}
