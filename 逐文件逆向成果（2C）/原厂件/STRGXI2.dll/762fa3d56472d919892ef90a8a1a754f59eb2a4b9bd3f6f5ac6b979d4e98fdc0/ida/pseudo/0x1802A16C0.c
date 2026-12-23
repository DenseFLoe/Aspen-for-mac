// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A16C0(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v3; // [rsp+20h] [rbp-68h]
  void *v4; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+30h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-48h]
  _BYTE v7[48]; // [rsp+58h] [rbp-30h] BYREF

  v4 = operator new(0x28u);
  if ( v4 != nullptr )
  {
    v1 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 216))(a1);
    v5 = sub_1802A0C20((__int64)v4, v1);
  }
  else
  {
    v5 = 0;
  }
  a1[21] = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[21] + 8LL))(a1[21]);
  v3 = sub_1802A0CA0(a1[21]);
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "CSecServer FinalConstruct");
  sub_1802E9DE0(v6);
  return v3;
}
