__int64 (*sub_1800DDBC0())(void)
{
  __int64 (*result)(void); // rax

  sub_1800DD260();
  result = qword_180533020;
  if ( qword_180533020 != nullptr )
    return (__int64 (*)(void))qword_180533020();
  return result;
}
