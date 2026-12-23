__int64 __fastcall sub_1802BCDD0(__int64 a1)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  void *Block; // [rsp+28h] [rbp-20h]
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-10h] BYREF

  sub_180298EF0(
    (__int64 *)(a1 + 48),
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v3);
  while ( 1 )
  {
    v1 = sub_180299090(
           (void ***)(a1 + 48),
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v6);
    if ( !sub_180297E80(&v3, v1) )
      break;
    sub_1802C4B80(&v3);
    Block = *(void **)(sub_1802C4B80(&v3) + 32);
    j_free(Block);
    sub_1802C4D60(&v3, v5, 0);
  }
  sub_180298FB0((__int64 *)(a1 + 48));
  sub_180251860((__int64 *)(a1 + 32));
  *(_BYTE *)(a1 + 80) = 0;
  return a1;
}
