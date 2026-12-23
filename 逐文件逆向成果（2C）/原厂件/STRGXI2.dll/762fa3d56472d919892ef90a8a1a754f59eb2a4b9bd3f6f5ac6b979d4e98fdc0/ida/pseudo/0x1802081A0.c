__int64 __fastcall sub_1802081A0(__int64 a1, __int64 a2)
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
    if ( (unsigned int)sub_18020A560() != 0 )
    {
      v4 = 3530;
    }
    else
    {
      memset(&byte_180560220, 0, 0x200u);
      if ( qword_180551258 != nullptr )
        v4 = qword_180551258(*(unsigned int *)(a2 + 24), &byte_180560220);
      else
        v4 = 3525;
      sub_1801AADE0(
        2u,
        off_1804E4F80[0],
        907,
        "CPD create object for type %d returned with code %d ",
        *(_DWORD *)(a2 + 24),
        v4);
      if ( v4 == 0 || v4 == 22 )
      {
        v4 = sub_18020A720(1, v3, *(_DWORD *)(a2 + 24), a2, (__int64)&Block, (__int64)&v6);
        if ( Block != nullptr )
          free(Block);
      }
      if ( v4 == 0 )
        return sub_180209A70(v4);
    }
    if ( byte_180560220 != 0 )
      sub_1801AADE0(2u, off_1804E4F80[0], 919, &byte_180560220);
    return sub_180209A70(v4);
  }
  return 3501;
}
