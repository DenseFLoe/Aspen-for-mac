__int64 (*sub_18002A8F0())(void)
{
  __int64 (*result)(void); // rax

  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  result = qword_1804F3F40;
  if ( qword_1804F3F40 != nullptr )
    return (__int64 (*)(void))qword_1804F3F40();
  return result;
}
