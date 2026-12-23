__int64 __fastcall mZqio6Slpqeoqaqys7S1(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-18h]
  BSTR bstrString[2]; // [rsp+28h] [rbp-10h] BYREF

  v5 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && a3 != 0 && a4 != nullptr && *a4 != 0 )
  {
    bstrString[0] = nullptr;
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64, BSTR *))(*(_QWORD *)ppv + 56LL))(ppv, a1, a2, bstrString) >= 0
      && bstrString[0] != nullptr )
    {
      v5 = sub_1802CA1C0(bstrString, a3, a4);
      SysFreeString(bstrString[0]);
    }
    if ( bstrString[0] != nullptr )
      SysFreeString(bstrString[0]);
  }
  return v5;
}
