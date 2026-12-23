__int64 (*sub_180179A80())(void)
{
  __int64 (*result)(void); // rax

  if ( dword_18054A858 == 0 )
    sub_180178E30();
  result = qword_18054A848;
  if ( qword_18054A848 != nullptr )
    return (__int64 (*)(void))qword_18054A848();
  return result;
}
