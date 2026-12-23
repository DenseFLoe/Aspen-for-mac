// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180260C30(
        __int64 a1,
        __int64 a2,
        int a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        int a5)
{
  unsigned __int8 v6; // [rsp+40h] [rbp-48h]
  void *v7; // [rsp+50h] [rbp-38h]
  __int64 v8; // [rsp+58h] [rbp-30h]

  v6 = 0;
  if ( *(_QWORD *)(a1 + 112) != 0 )
  {
    if ( (unsigned __int8)sub_1802F0D60(*(_QWORD *)(a1 + 112)) != 0 )
    {
      sub_1802F1710(*(_QWORD *)(a1 + 112));
      if ( *(_QWORD *)(a1 + 112) != 0 )
        (***(void (__fastcall ****)(_QWORD, __int64))(a1 + 112))(*(_QWORD *)(a1 + 112), 1);
    }
    *(_QWORD *)(a1 + 112) = 0;
  }
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8), a4);
  if ( *(_DWORD *)(a1 + 104) != 0 )
  {
    v7 = operator new(0xB0u);
    if ( v7 != nullptr )
      v8 = sub_1802A06E0((_DWORD)v7, *(_DWORD *)(a1 + 104), *(_DWORD *)(a1 + 256), (int)a1 + 8, a5, a2, a3);
    else
      v8 = 0;
    *(_QWORD *)(a1 + 112) = v8;
    return 1;
  }
  return v6;
}
