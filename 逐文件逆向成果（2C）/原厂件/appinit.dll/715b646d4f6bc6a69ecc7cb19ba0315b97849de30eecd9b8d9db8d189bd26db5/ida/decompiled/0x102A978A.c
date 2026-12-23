int __cdecl cleanup_after_error<wchar_t>(wchar_t *const a1)
{
  *a1 = 0;
  *_errno() = 34;
  _invalid_parameter_noinfo();
  return 34;
}
