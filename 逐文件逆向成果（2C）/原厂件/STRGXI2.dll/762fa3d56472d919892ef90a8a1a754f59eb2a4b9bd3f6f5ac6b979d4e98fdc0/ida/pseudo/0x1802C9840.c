__int64 __fastcall Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr(const char *a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-48h]
  __int64 v5; // [rsp+28h] [rbp-40h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  if ( ppv != nullptr && a1 != nullptr && a2 != 0 && a3 != nullptr && *a3 != 0 )
  {
    v5 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD378, &v5) >= 0 && v5 != 0 )
    {
      bstrString = nullptr;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, a1);
      v7 = sub_1802DC840(v8);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
      if ( (*(int (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v5 + 56LL))(v5, v7, &bstrString) >= 0
        && bstrString != nullptr )
      {
        v4 = sub_1802CA1C0(&bstrString, a2, a3);
        SysFreeString(bstrString);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v4;
}
