char __fastcall sub_1802A08A0(unsigned int *a1)
{
  __int64 *v2; // [rsp+30h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-20h]
  BSTR v4; // [rsp+40h] [rbp-18h]
  __int64 v5; // [rsp+48h] [rbp-10h]

  CoInitializeEx(nullptr, 0);
  v2 = nullptr;
  if ( a1[22] != 0 )
  {
    if ( sub_18025C370(a1[22], (__int64)&unk_1803DD338, (__int64)&v2)
      && sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 34),
           (const char *)&unk_1803DA4F0) )
    {
      sub_18025C440(a1[22]);
    }
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 34),
           byte_1803DA4F1) )
    {
      a1[22] = 0;
    }
  }
  bstrString = (BSTR)sub_1802DC840(a1 + 26);
  v4 = (BSTR)sub_1802DC840(a1 + 34);
  if ( v2 != nullptr )
  {
    if ( unknown_libname_263((__int64)(a1 + 34)) != 0 )
    {
      v5 = *v2;
      (*(void (__fastcall **)(__int64 *, BSTR, unsigned int *, _QWORD, unsigned int, BSTR))(v5 + 40))(
        v2,
        v4,
        a1 + 43,
        a1[23],
        a1[42],
        bstrString);
    }
    else if ( a1[24] != 0 )
    {
      if ( a1[24] == 1 )
        (*(void (__fastcall **)(__int64 *, _QWORD, BSTR))(*v2 + 24))(v2, a1[23], bstrString);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD, BSTR))(*v2 + 32))(v2, a1[23], bstrString);
    }
    (*(void (__fastcall **)(__int64 *))(*v2 + 16))(v2);
  }
  SysFreeString(bstrString);
  SysFreeString(v4);
  CoUninitialize();
  return 1;
}
