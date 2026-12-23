int __cdecl __acrt_lowio_set_os_handle(int a1, struct _RTL_CRITICAL_SECTION_DEBUG *hHandle)
{
  int v3; // [esp+8h] [ebp-4h]

  if ( a1 >= 0
    && a1 < (unsigned int)_nhandle
    && *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&(*(&__pioinfo + (a1 >> 6)))[1].DebugInfo + (v3 = 56 * (a1 & 0x3F))) == (PRTL_CRITICAL_SECTION_DEBUG)-1 )
  {
    if ( _query_app_type() == _crt_console_app )
    {
      if ( a1 != 0 )
      {
        if ( a1 == 1 )
        {
          SetStdHandle(0xFFFFFFF5, hHandle);
        }
        else if ( a1 == 2 )
        {
          SetStdHandle(0xFFFFFFF4, hHandle);
        }
      }
      else
      {
        SetStdHandle(0xFFFFFFF6, hHandle);
      }
    }
    *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&(*(&__pioinfo + (a1 >> 6)))[1].DebugInfo + v3) = hHandle;
    return 0;
  }
  else
  {
    *_errno() = 9;
    *__doserrno() = 0;
    return -1;
  }
}
