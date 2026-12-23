__int64 __fastcall NPGBSdTRQA7NGab3FO3A(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF
  BSTR bstrString[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != nullptr && *a2 != 0 )
  {
    v4 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD278, &v4) >= 0 && v4 != 0 )
    {
      bstrString[0] = nullptr;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v4 + 24LL))(v4, bstrString) >= 0
        && bstrString[0] != nullptr )
      {
        v3 = sub_1802CA1C0(bstrString, a1, a2);
        SysFreeString(bstrString[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v3;
}
