__int64 __fastcall sub_18025C290(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+30h] [rbp-18h]
  LPVOID ppv; // [rsp+38h] [rbp-10h] BYREF

  v4 = 0;
  if ( a1 != 0 && a3 != 0 )
  {
    ppv = nullptr;
    if ( CoCreateInstance(&stru_1803E05B0, nullptr, 1u, &stru_1803DFF30, &ppv) >= 0 && ppv != nullptr )
    {
      if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2, a3) >= 0 )
      {
        ++dword_1804ED610;
        v4 = 1;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      ppv = nullptr;
    }
  }
  return v4;
}
