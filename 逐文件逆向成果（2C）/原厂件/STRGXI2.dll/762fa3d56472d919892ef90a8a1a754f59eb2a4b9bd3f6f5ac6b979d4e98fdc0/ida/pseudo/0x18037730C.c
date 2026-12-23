void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  _crtCaptureCurrentContext(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18054F580 = retaddr;
  dword_18054F570 = -1073740791;
  dword_18054F574 = 1;
  dword_18054F588 = 1;
  unk_18054F590 = v2;
  _raise_securityfailure((__int64)&off_1803F8440);
}
