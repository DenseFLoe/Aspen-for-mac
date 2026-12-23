__int64 __fastcall sub_18025C440(unsigned int a1)
{
  unsigned __int8 v2; // [rsp+30h] [rbp-18h]
  LPVOID ppv; // [rsp+38h] [rbp-10h] BYREF

  v2 = 0;
  if ( a1 != 0 )
  {
    ppv = nullptr;
    if ( CoCreateInstance(&stru_1803E05B0, nullptr, 1u, &stru_1803DFF30, &ppv) >= 0 && ppv != nullptr )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1) >= 0 )
      {
        --dword_1804ED610;
        v2 = 1;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      ppv = nullptr;
    }
  }
  return v2;
}
