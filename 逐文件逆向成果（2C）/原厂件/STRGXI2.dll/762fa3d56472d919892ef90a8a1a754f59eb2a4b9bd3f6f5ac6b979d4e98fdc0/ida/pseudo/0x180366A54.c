// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180366A54(__m128i **a1, __int64 *a2)
{
  char v4; // bl
  __m128i *v5; // rdi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  _Collvec v8; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-B0h]
  _BYTE v10[104]; // [rsp+40h] [rbp-A8h] BYREF
  void *Block[4]; // [rsp+A8h] [rbp-40h] BYREF

  v9 = -2;
  v4 = 0;
  if ( a1 != nullptr && *a1 == nullptr )
  {
    v5 = (__m128i *)operator new(0x20u);
    *(_QWORD *)&v8._Page = v5;
    if ( v5 != nullptr )
    {
      v6 = std::locale::name(
             a2,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block);
      if ( *((_QWORD *)v6 + 3) >= 0x10u )
        v6 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v6;
      std::_Locinfo::_Locinfo((std::_Locinfo *)v10, (const char *)v6);
      v4 = 3;
      v5->m128i_i32[2] = 0;
      v5->m128i_i64[0] = (__int64)&std::collate<char>::`vftable';
      v5[1] = *(__m128i *)Getcoll(&v8);
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = v5;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
    }
    if ( (v4 & 1) != 0 && Block[3] >= (void *)0x10 )
      j_free(Block[0]);
  }
  return 1;
}
