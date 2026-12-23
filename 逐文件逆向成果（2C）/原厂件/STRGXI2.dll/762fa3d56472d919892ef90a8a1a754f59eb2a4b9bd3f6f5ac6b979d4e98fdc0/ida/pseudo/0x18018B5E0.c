__int64 sub_18018B5E0()
{
  __int64 result; // rax

  if ( dword_180551E50 == 0 )
  {
    result = sub_18018EB20();
    if ( (_DWORD)result == 0 )
    {
      dword_180551E50 = 1;
      return result;
    }
    dword_180551E50 = 2;
  }
  else if ( dword_180551E50 == 1 )
  {
    return 0;
  }
  return 1;
}
