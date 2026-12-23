int __fastcall cinit(unsigned int a1)
{
  int result; // eax

  if ( j_unknown_libname_1137 != nullptr && (unsigned int)IsNonwritableInCurrentImage(&off_1803F8368) != 0 )
    j_unknown_libname_1137(a1);
  initp_misc_cfltcvt_tab();
  result = initterm_e((_PIFV *)&qword_1803CB520, (_PIFV *)&qword_1803CB558);
  if ( result == 0 )
  {
    atexit(sub_1803900D0);
    initterm((_PVFV *)&First, (_PVFV *)&Last);
    if ( qword_18057C2A0 != nullptr && (unsigned int)IsNonwritableInCurrentImage(&qword_18057C2A0) != 0 )
      qword_18057C2A0(0, 2);
    return 0;
  }
  return result;
}
