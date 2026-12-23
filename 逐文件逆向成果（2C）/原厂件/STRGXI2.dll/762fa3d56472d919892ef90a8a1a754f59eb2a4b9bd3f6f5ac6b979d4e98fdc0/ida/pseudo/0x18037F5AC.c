int __cdecl set_printf_count_output(int Value)
{
  int result; // eax

  result = qword_18054FBC8 == (_security_cookie | 1);
  qword_18054FBC8 = (_security_cookie | 1) & -(__int64)(Value != 0);
  return result;
}
