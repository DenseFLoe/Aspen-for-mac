struct tm *__cdecl _localtime32(const __time32_t *Time)
{
  struct tm *result; // eax

  result = (struct tm *)__getgmtimebuf();
  if ( result != nullptr )
    return common_localtime_s<long>(result, (__time32_t *)Time) == 0 ? result : nullptr;
  return result;
}
