__int64 __fastcall CRT_INIT(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rbx

  if ( a2 == 1 )
  {
    if ( (unsigned int)heap_init() == 0 )
      return 0;
    if ( (unsigned int)mtinit() == 0 )
    {
LABEL_5:
      sub_1803887D8();
      return 0;
    }
    sub_180390098();
    qword_18057C3C8 = (__int64)GetCommandLineA();
    qword_18054F558 = (char *)_crtGetEnvironmentStringsA();
    if ( (int)ioinit() < 0 )
    {
LABEL_7:
      mtterm();
      goto LABEL_5;
    }
    if ( (int)setargv() < 0 || (int)setenvp() < 0 || (unsigned int)cinit(0) != 0 )
    {
      ioterm();
      goto LABEL_7;
    }
    ++_proc_attached;
  }
  else if ( a2 != 0 )
  {
    if ( a2 == 2 )
    {
      if ( _crtFlsGetValue((unsigned int)dword_1804D7208) == 0 )
      {
        v5 = calloc_crt(1, 1144);
        v6 = (_QWORD *)v5;
        if ( v5 == 0 )
          return 0;
        if ( (unsigned int)_crtFlsSetValue((unsigned int)dword_1804D7208, v5) == 0 )
        {
          free(v6);
          return 0;
        }
        initptd(v6, 0);
        *(_DWORD *)v6 = GetCurrentThreadId();
        v6[1] = -1;
      }
    }
    else if ( a2 == 3 )
    {
      freeptd(nullptr);
    }
  }
  else
  {
    if ( _proc_attached <= 0 )
      return 0;
    --_proc_attached;
    if ( dword_18054FE70 == 0 )
      cexit();
    _freeCrtMemory();
    if ( a3 == 0 )
    {
      ioterm();
      mtterm();
      sub_1803887D8();
      if ( dword_1804D7208 != -1 )
        mtterm();
    }
  }
  return 1;
}
