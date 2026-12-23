__int64 (*sub_1801AF380())(void)
{
  __int64 (*result)(void); // rax

  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  result = qword_180559CC8;
  if ( qword_180559CC8 != nullptr )
    return (__int64 (*)(void))qword_180559CC8();
  return result;
}
