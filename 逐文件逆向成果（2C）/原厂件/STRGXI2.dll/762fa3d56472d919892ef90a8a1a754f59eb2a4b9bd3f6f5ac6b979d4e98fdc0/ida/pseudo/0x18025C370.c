_BOOL8 __fastcall sub_18025C370(unsigned int a1, __int64 a2, __int64 a3)
{
  bool v4; // [rsp+30h] [rbp-18h]
  LPVOID ppv; // [rsp+38h] [rbp-10h] BYREF

  v4 = false;
  if ( a1 != 0 && a3 != 0 )
  {
    ppv = nullptr;
    if ( CoCreateInstance(&stru_1803E05B0, nullptr, 1u, &stru_1803DFF30, &ppv) >= 0 && ppv != nullptr )
    {
      v4 = (*(int (__fastcall **)(LPVOID, _QWORD, __int64, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a1, a2, a3) >= 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      ppv = nullptr;
    }
  }
  return v4;
}
