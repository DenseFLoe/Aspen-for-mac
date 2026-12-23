__int64 (*sub_1801C7FF0())(void)
{
  __int64 (*result)(void); // rax

  sub_1801C7720();
  result = qword_180559D80;
  if ( qword_180559D80 != nullptr )
    return (__int64 (*)(void))qword_180559D80();
  return result;
}
