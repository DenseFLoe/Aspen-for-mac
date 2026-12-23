__int64 mtinit()
{
  void *v0; // rax
  __int64 v1; // rbx
  DWORD CurrentThreadId; // eax

  init_pointers();
  if ( (unsigned int)mtinitlocks() != 0
    && (dword_1804D7208 = sub_180383F9C(), dword_1804D7208 != -1)
    && (v0 = (void *)calloc_crt(1, 1144), v1 = (__int64)v0, v0 != nullptr)
    && _crtFlsSetValue(dword_1804D7208, v0) != 0 )
  {
    initptd(v1, 0);
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)(v1 + 8) = -1;
    *(_DWORD *)v1 = CurrentThreadId;
    return 1;
  }
  else
  {
    mtterm();
    return 0;
  }
}
