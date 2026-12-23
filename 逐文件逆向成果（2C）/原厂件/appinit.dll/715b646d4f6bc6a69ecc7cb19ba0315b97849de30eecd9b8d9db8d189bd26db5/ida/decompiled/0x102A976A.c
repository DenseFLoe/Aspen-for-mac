int __cdecl cleanup_after_error<char>(char *const a1)
{
  *a1 = 0;
  *_errno() = 34;
  _invalid_parameter_noinfo();
  return 34;
}
