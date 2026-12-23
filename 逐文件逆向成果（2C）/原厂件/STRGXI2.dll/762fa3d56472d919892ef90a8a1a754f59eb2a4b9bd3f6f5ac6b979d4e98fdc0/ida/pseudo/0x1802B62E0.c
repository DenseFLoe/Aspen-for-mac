_BOOL8 __fastcall sub_1802B62E0(__int64 a1, HKEY a2)
{
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF

  cSubKeys = 0;
  return RegQueryInfoKeyW(
           a2,
           nullptr,
           nullptr,
           nullptr,
           &cSubKeys,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           nullptr,
           nullptr) == 0
      && cSubKeys != 0;
}
