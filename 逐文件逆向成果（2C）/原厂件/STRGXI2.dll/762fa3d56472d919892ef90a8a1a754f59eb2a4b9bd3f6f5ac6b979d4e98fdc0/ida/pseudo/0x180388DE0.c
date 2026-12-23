__int64 _initmbctable()
{
  if ( dword_18057C2B8 == 0 )
  {
    setmbcp(-3);
    dword_18057C2B8 = 1;
  }
  return 0;
}
