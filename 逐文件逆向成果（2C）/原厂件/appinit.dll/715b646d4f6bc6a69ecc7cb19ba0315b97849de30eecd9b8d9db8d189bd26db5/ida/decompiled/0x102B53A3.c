wchar_t *__cdecl _wgetcwd(wchar_t *a1, int a2)
{
  return common_getdcwd<wchar_t>(0, a1, a2);
}
