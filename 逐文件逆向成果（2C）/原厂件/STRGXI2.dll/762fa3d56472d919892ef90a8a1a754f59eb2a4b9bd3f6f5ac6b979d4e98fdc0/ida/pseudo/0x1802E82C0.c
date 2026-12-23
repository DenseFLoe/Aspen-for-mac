__int64 __fastcall sub_1802E82C0(HWND a1, __int64 a2, const CHAR *a3)
{
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  GetModuleFileNameA(nullptr, Filename, 0x104u);
  return (unsigned int)sub_1802E8270(a1, Filename, a3, nullptr);
}
