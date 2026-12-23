// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802935D0(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // eax
  unsigned __int8 v4; // [rsp+30h] [rbp-158h]
  unsigned int v5; // [rsp+38h] [rbp-150h] BYREF
  void *Block; // [rsp+40h] [rbp-148h] BYREF
  __int64 v7[5]; // [rsp+48h] [rbp-140h] BYREF
  _QWORD v8[35]; // [rsp+70h] [rbp-118h] BYREF

  v7[4] = -2;
  v4 = 0;
  if ( (unsigned int)sub_18013E040(&v5) == 0 )
    sub_18013E760(v5, 0);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
    byte_1803D8FA6);
  v1 = sub_1802516D0(a1);
  sub_18028B0B0(v8, v1, 1, 0x40u, 1);
  if ( sub_18028EA70((__int64)v8) )
  {
    while ( (unsigned __int8)sub_180294A90((char *)v8 + *(int *)(v8[0] + 4LL)) == 0 )
    {
      sub_18028AC10(
        (__int64)v8,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
      if ( !unknown_libname_254((__int64)v7) && *(_BYTE *)sub_18028DFB0(v7, 0) != 35 )
        break;
    }
    sub_18028E080((__int64)v8);
  }
  if ( unknown_libname_263((__int64)v7) != 0 )
  {
    Block = nullptr;
    v2 = sub_1802516D0(v7);
    if ( (unsigned int)sub_180141820(v5, v2, 0, 0, (__int64)&Block) == 0
      && Block != nullptr
      && *((_DWORD *)Block + 34) == 1 )
    {
      v4 = 1;
    }
    if ( Block != nullptr )
      free(Block);
  }
  sub_18028C5D0((__int64)v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  return v4;
}
