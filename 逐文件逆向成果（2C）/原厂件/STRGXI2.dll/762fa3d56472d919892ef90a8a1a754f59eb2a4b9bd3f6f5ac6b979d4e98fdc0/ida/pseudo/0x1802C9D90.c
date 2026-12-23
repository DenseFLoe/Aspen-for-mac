_BOOL8 __fastcall F3UhNGaaTzQAFsk0l(const char *a1)
{
  bool v2; // [rsp+20h] [rbp-48h]
  __int64 v3; // [rsp+28h] [rbp-40h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-38h]
  _BYTE v5[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = false;
  if ( ppv != nullptr )
  {
    v3 = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1803DD308, &v3) >= 0 && v3 != 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, a1);
      bstrString = (BSTR)sub_1802DC840(v5);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
      v2 = (*(int (__fastcall **)(__int64, BSTR))(*(_QWORD *)v3 + 40LL))(v3, bstrString) >= 0;
      SysFreeString(bstrString);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return v2;
}
