void __thiscall __noreturn sub_101F2E80(void *this)
{
  DWORD LastError; // eax
  unsigned int v2; // eax
  int v3; // [esp-4h] [ebp-8h] BYREF

  v3 = (int)this;
  LastError = GetLastError();
  v2 = sub_101F2350(LastError);
  unknown_libname_31(&v3, v2);
  sub_101F2A30(v3);
}
