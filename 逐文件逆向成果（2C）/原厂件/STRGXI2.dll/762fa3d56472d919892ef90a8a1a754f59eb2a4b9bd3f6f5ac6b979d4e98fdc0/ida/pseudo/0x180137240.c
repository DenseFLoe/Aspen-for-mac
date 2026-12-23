__int64 __fastcall sub_180137240(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+58h] [rbp+20h] BYREF

  v3 = a1;
  Block = nullptr;
  v6 = 0;
  if ( a1 != 0 && a2 != 0 )
  {
    if ( (unsigned int)sub_180139600() != 0 )
    {
      v4 = 3530;
    }
    else
    {
      memset(&byte_180539DF0, 0, 0x200u);
      if ( qword_1804F0388 != nullptr )
        v4 = qword_1804F0388(*(unsigned int *)(a2 + 24), &byte_180539DF0);
      else
        v4 = 3525;
      sub_180025630(
        2u,
        off_1804B1450[0],
        901,
        "CPD create object for type %d returned with code %d ",
        *(_DWORD *)(a2 + 24),
        v4);
      if ( v4 == 0 || v4 == 22 )
      {
        v4 = sub_1801397B0(1, v3, *(_DWORD *)(a2 + 24), a2, (__int64)&Block, (__int64)&v6);
        if ( Block != nullptr )
          free(Block);
      }
      if ( v4 == 0 )
        return sub_180138B10(v4);
    }
    if ( byte_180539DF0 != 0 )
      sub_180025630(4u, off_1804B1450[0], 913, &byte_180539DF0);
    return sub_180138B10(v4);
  }
  return 3501;
}
