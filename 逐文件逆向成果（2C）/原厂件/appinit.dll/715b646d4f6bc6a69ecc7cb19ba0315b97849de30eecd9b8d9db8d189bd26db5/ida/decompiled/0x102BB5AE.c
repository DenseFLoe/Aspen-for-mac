char *__cdecl _get_sys_err_msg(unsigned int a1)
{
  int v1; // esi

  v1 = a1;
  if ( a1 > 0x8D || *__sys_nerr() < a1 && a1 < 0x64 )
  {
    v1 = *__sys_nerr();
  }
  else if ( a1 > *__sys_nerr() )
  {
    return _sys_posix_errlist[a1 - 100];
  }
  return __sys_errlist()[v1];
}
