struct tm *__cdecl _localtime64(const __time64_t *Time)
{
  struct tm *result; // eax

  result = (struct tm *)__getgmtimebuf();
  if ( result != nullptr )
    return common_localtime_s<__int64>(result, (__time64_t *)Time) == 0 ? result : nullptr;
  return result;
}
