__int64 __fastcall wAARCAJYAcIDASIAAhEB(unsigned int a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  BSTR bstrString[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && a3 != nullptr && *a3 != 0 )
  {
    v5 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD238, &v5) >= 0 && v5 != 0 )
    {
      bstrString[0] = nullptr;
      if ( (*(int (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v5 + 32LL))(v5, a1, bstrString) >= 0
        && bstrString[0] != nullptr )
      {
        v4 = sub_1802CA1C0(bstrString, a2, a3);
        SysFreeString(bstrString[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v4;
}
