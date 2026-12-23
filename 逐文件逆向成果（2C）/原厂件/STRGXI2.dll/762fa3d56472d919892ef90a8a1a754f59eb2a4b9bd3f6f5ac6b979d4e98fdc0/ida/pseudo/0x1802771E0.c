void __fastcall __noreturn sub_1802771E0(int a1)
{
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v2[5]; // [rsp+24h] [rbp-14h] BYREF

  pExceptionObject = *sub_180274470(v2, a1);
  throw (ATL::CAtlException *)&pExceptionObject;
}
