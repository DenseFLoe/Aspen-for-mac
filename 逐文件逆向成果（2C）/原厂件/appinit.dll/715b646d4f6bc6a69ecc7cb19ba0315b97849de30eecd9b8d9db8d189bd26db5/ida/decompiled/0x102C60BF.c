int __cdecl _free_osfhnd(int a1)
{
  int v1; // ebx
  int v2; // eax

  if ( a1 < 0
    || a1 >= (unsigned int)_nhandle
    || (v1 = 56 * (a1 & 0x3F), v2 = (int)*(&__pioinfo + (a1 >> 6)), (*(_BYTE *)(v1 + v2 + 40) & 1) == 0)
    || *(_DWORD *)(v1 + v2 + 24) == -1 )
  {
    *_errno() = 9;
    *__doserrno() = 0;
    return -1;
  }
  else
  {
    if ( _query_app_type() == _crt_console_app )
    {
      if ( a1 != 0 )
      {
        if ( a1 == 1 )
        {
          SetStdHandle(0xFFFFFFF5, nullptr);
        }
        else if ( a1 == 2 )
        {
          SetStdHandle(0xFFFFFFF4, nullptr);
        }
      }
      else
      {
        SetStdHandle(0xFFFFFFF6, nullptr);
      }
    }
    *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&(*(&__pioinfo + (a1 >> 6)))[1].DebugInfo + v1) = (PRTL_CRITICAL_SECTION_DEBUG)-1;
    return 0;
  }
}
