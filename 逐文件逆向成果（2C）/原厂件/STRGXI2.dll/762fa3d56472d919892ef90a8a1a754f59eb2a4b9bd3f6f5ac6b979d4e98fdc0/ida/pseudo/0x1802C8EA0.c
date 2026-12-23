__int64 __fastcall BwUEBAABAncAAkNERUZ2(const char *a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned __int8 v5; // [rsp+40h] [rbp-58h]
  __int64 v6; // [rsp+48h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-48h] BYREF
  BSTR v8; // [rsp+58h] [rbp-40h] BYREF
  BSTR v9; // [rsp+60h] [rbp-38h]
  _BYTE v10[48]; // [rsp+68h] [rbp-30h] BYREF

  v5 = 0;
  if ( ppv != nullptr && a1 != nullptr && a2 != nullptr && a3 != 0 && a4 != nullptr && *a4 != 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, a1);
    v9 = (BSTR)sub_1802DC840(v10);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    v8 = nullptr;
    if ( (*(int (__fastcall **)(LPVOID, BSTR, _QWORD, _DWORD *, _QWORD, _DWORD, BSTR *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           v9,
           0,
           a2,
           0,
           0,
           &v8) >= 0
      && *a2 != 0 )
    {
      v5 = 1;
    }
    else if ( v8 != nullptr )
    {
      v6 = 0;
      if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD248, &v6) >= 0 && v6 != 0 )
      {
        bstrString = nullptr;
        if ( (*(int (__fastcall **)(__int64, BSTR, BSTR *))(*(_QWORD *)v6 + 64LL))(v6, v8, &bstrString) >= 0
          && bstrString != nullptr )
        {
          v5 = sub_1802CA1C0(&bstrString, a3, a4);
          SysFreeString(bstrString);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      SysFreeString(v8);
    }
    SysFreeString(v9);
  }
  return v5;
}
