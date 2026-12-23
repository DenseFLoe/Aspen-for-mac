__int64 __fastcall _raise_securityfailure(__int64 a1)
{
  dword_18054FAE0 = IsDebuggerPresent();
  sub_180390428(1);
  _crtUnhandledException(a1);
  if ( dword_18054FAE0 == 0 )
    sub_180390428(1);
  return _crtTerminateProcess(3221226505LL);
}
