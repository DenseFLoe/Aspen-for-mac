LSTATUS __fastcall sub_1802B5A50(HKEY *a1, const CHAR *a2)
{
  HMODULE hModule; // [rsp+20h] [rbp-18h]

  if ( a1[2] != nullptr )
    return sub_1802B7540(a1[2], *a1, a2);
  if ( byte_1804EE3D8 == 0 )
  {
    hModule = GetModuleHandleA("Advapi32.dll");
    if ( hModule != nullptr )
      qword_1804EE3D0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetProcAddress(
                                                                                  hModule,
                                                                                  "RegDeleteKeyExA");
    byte_1804EE3D8 = 1;
  }
  if ( qword_1804EE3D0 != nullptr )
    return qword_1804EE3D0(*a1, a2, *((unsigned int *)a1 + 2), 0);
  else
    return RegDeleteKeyA(*a1, a2);
}
