__int64 (*sub_1800DDB30())(void)
{
  __int64 (*result)(void); // rax

  sub_1800DD260();
  result = qword_180532FF8;
  if ( qword_180532FF8 != nullptr )
    return (__int64 (*)(void))qword_180532FF8();
  return result;
}
