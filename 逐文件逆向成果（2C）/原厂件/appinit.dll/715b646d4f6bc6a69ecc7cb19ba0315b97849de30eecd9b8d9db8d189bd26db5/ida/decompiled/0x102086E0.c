int __thiscall sub_102086E0(int this)
{
  signed int LastError; // eax
  bool v3; // sf

  *(_OWORD *)(this + 16) = 0;
  *(_QWORD *)(this + 32) = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 12) = 0;
  *(_DWORD *)(this + 8) = 0;
  dword_1040F83C = this;
  *(_DWORD *)(this + 40) = 0;
  if ( InitializeCriticalSectionEx((LPCRITICAL_SECTION)(this + 16), 0, 0) )
    goto LABEL_6;
  LastError = GetLastError();
  v3 = LastError < 0;
  if ( LastError > 0 )
    v3 = true;
  if ( !v3 )
  {
LABEL_6:
    *(_DWORD *)(this + 4) = 36;
    return this;
  }
  else
  {
    byte_1040F855 = 1;
    return this;
  }
}
