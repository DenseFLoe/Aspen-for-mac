__int64 sub_18015A770()
{
  __int64 result; // rax

  if ( dword_1805437B0 == 0 )
  {
    result = sub_18015DCF0();
    if ( (_DWORD)result == 0 )
    {
      dword_1805437B0 = 1;
      return result;
    }
    dword_1805437B0 = 2;
  }
  else if ( dword_1805437B0 == 1 )
  {
    return 0;
  }
  return 1;
}
