__int64 (*sub_1801C8080())(void)
{
  __int64 (*result)(void); // rax

  sub_1801C7720();
  result = qword_180559DA8;
  if ( qword_180559DA8 != nullptr )
    return (__int64 (*)(void))qword_180559DA8();
  return result;
}
