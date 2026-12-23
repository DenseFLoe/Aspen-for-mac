errno_t __cdecl strerror_s(char *Buffer, size_t SizeInBytes, int ErrorNumber)
{
  errno_t v3; // esi
  char *sys_err_msg; // eax
  errno_t v5; // eax

  if ( Buffer != nullptr && SizeInBytes != 0 )
  {
    sys_err_msg = _get_sys_err_msg(ErrorNumber);
    v5 = strncpy_s(Buffer, SizeInBytes, sys_err_msg, 0xFFFFFFFF);
    if ( v5 != 0 && (v5 == 22 || v5 == 34) )
      _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    return v5 != 80 ? v5 : 0;
  }
  else
  {
    v3 = 22;
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
  return v3;
}
