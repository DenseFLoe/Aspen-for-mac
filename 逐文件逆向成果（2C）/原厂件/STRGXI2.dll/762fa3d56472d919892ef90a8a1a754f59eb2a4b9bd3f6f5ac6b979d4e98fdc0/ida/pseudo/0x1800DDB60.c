__int64 (*sub_1800DDB60())(void)
{
  __int64 (*result)(void); // rax

  sub_1800DD260();
  result = qword_180533010;
  if ( qword_180533010 != nullptr )
    return (__int64 (*)(void))qword_180533010();
  return result;
}
