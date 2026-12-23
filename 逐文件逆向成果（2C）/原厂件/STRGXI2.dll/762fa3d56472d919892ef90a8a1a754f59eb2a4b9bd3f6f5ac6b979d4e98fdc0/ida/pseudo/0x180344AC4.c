void ***__fastcall std::locale::empty(void ***a1)
{
  std::locale::_Init(0);
  *a1 = std::locale::_Locimp::_New_Locimp(1);
  return a1;
}
