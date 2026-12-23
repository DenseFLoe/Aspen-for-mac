__int64 _tzset()
{
  __int64 result; // rax

  if ( dword_18054FAF8 == 0 )
  {
    lock(6);
    if ( dword_18054FAF8 == 0 )
    {
      tzset_nolock();
      ++dword_18054FAF8;
    }
    return unlock(6);
  }
  return result;
}
