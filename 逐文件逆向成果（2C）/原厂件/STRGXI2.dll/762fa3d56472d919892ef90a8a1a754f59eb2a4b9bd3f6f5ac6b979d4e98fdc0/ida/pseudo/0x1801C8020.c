__int64 (*sub_1801C8020())(void)
{
  __int64 (*result)(void); // rax

  sub_1801C7720();
  result = qword_180559D98;
  if ( qword_180559D98 != nullptr )
    return (__int64 (*)(void))qword_180559D98();
  return result;
}
