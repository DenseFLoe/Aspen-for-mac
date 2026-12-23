char *__thiscall sub_1029756B(char *this)
{
  sub_102975BE();
  *(_DWORD *)this = 56;
  *((_DWORD *)this + 2) = 0x10000000;
  *((_DWORD *)this + 1) = 0x10000000;
  *((_DWORD *)this + 3) = 3584;
  *((_DWORD *)this + 4) = &unk_103BE584;
  if ( (sub_10216400((struct _RTL_CRITICAL_SECTION *)(this + 20)) & 0x80000000) != 0 )
  {
    if ( IsDebuggerPresent() )
      OutputDebugStringW(L"ERROR : Unable to initialize critical section in CAtlBaseModule\n");
    byte_1040F855 = 1;
  }
  return this;
}
