// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A7A80(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4, __int64 a5)
{
  unsigned int v6; // [rsp+40h] [rbp-58h]
  int v7; // [rsp+44h] [rbp-54h]
  _BYTE v8[48]; // [rsp+68h] [rbp-30h] BYREF

  v6 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  sub_1802A8140(a1 - 96, v8, a2);
  if ( unknown_libname_263((__int64)v8) != 0 && a3 != 0 && a4 != nullptr )
  {
    v6 = 0x80004005;
    if ( qword_1804EE268 != 0 && sub_1802CABD0(&unk_1804EE338, v8) == 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, unsigned int *, _QWORD, _DWORD, __int64))(*(_QWORD *)(a1 - 96) + 24LL))(
             a1 - 96,
             a2,
             &unk_1803DADBC,
             a4,
             0,
             0,
             a5);
      if ( v7 < 0 )
        v6 = v7;
      else
        v6 = (char)sub_1802D08B0(qword_1804EE268, *a4, a3) == 0;
    }
  }
  sub_1802F1950(&unk_1804EE348);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  return v6;
}
