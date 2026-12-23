__int64 (*sub_1801794B0())(void)
{
  __int64 (*result)(void); // rax

  if ( dword_18054A858 == 0 )
    sub_180178E30();
  result = qword_18054A7A8;
  if ( qword_18054A7A8 != nullptr )
    return (__int64 (*)(void))qword_18054A7A8();
  return result;
}
