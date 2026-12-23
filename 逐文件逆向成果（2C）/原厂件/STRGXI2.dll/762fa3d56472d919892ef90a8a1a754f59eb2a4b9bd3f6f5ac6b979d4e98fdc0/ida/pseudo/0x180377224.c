void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  _crtCapturePreviousContext(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18054F580 = retaddr;
  ContextRecord.Rcx = v2;
  dword_18054F570 = -1073740791;
  dword_18054F574 = 1;
  dword_18054F588 = 1;
  unk_18054F590 = 2;
  _raise_securityfailure((__int64)&off_1803F8440);
}
