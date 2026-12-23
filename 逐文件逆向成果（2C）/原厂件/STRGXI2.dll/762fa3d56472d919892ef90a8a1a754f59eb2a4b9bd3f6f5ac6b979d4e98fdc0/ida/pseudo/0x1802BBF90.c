std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802BBF90(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  void **v5; // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+28h] [rbp-30h]
  void *v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-18h] BYREF

  sub_1802F0DE0(a2 + 88);
  sub_1802495B0(a1, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
  *((_BYTE *)a1 + 80) = *(_BYTE *)(a2 + 80);
  sub_1802C46F0((char *)a1 + 32, a2 + 32);
  sub_180298EF0(
    (__int64 *)(a2 + 48),
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v7);
  while ( 1 )
  {
    v2 = sub_180299090(
           (void ***)(a2 + 48),
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v11);
    if ( !sub_180297E80(&v7, v2) )
      break;
    v9 = operator new(0xD45u);
    v8 = v9;
    v3 = sub_1802C4B80(&v7);
    memmove(v8, *(const void **)(v3 + 32), 0xD45u);
    v4 = sub_1802C4B80(&v7);
    v5 = (void **)sub_1802C4820((char *)a1 + 48, v4);
    *v5 = v8;
    sub_1802C4D60(&v7, v10, 0);
  }
  sub_1802F1950(a2 + 88);
  return a1;
}
