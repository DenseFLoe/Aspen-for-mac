int __cdecl _get_printf_count_output()
{
  return enable_percent_n == (__security_cookie | 1);
}
