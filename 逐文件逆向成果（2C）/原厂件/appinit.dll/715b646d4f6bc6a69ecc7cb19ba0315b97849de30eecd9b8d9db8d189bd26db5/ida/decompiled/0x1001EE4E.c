int (*sub_1001EE4E())(void)
{
  int (*result)(void); // eax

  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  result = dword_104FE398;
  if ( dword_104FE398 != nullptr )
    return (int (*)(void))dword_104FE398();
  return result;
}
