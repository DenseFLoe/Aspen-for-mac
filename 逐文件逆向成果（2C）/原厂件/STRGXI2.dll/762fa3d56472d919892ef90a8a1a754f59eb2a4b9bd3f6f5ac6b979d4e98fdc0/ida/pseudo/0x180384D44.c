int __fastcall _crtEnumSystemLocalesEx(BOOL (__fastcall *a1)(_QWORD, _QWORD, _QWORD), __int64 a2, __int64 a3)
{
  int result; // eax

  if ( _security_cookie != qword_18057C370 )
    return ((__int64 (__fastcall *)(BOOL (__fastcall *)(_QWORD, _QWORD, _QWORD), __int64, __int64, _QWORD))(_security_cookie ^ qword_18057C370))(
             a1,
             a2,
             a3,
             0);
  qword_18054FE20 = a1;
  result = EnumSystemLocalesW((LOCALE_ENUMPROCW)_crtEnumLocalesProc, 1u);
  qword_18054FE20 = nullptr;
  return result;
}
