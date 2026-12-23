__int64 sub_18001D520()
{
  __int64 result; // rax

  if ( dword_1804F0F80 == 0 )
  {
    result = sub_180020200();
    if ( (_DWORD)result == 0 )
    {
      dword_1804F0F80 = 1;
      return result;
    }
    dword_1804F0F80 = 2;
  }
  else if ( dword_1804F0F80 == 1 )
  {
    return 0;
  }
  return 1;
}
