int __cdecl sub_100B47BD(int a1, _DWORD *Src)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-8h] BYREF
  void *Block; // [esp+Ch] [ebp-4h] BYREF

  Block = nullptr;
  v4 = 0;
  if ( a1 != 0 && Src != nullptr )
  {
    if ( sub_100B45E5() != 0 )
    {
      v2 = 3530;
    }
    else
    {
      memset(&byte_1053A070, 0, 0x200u);
      if ( dword_104F4408 != nullptr )
        v2 = dword_104F4408(Src[6], &byte_1053A070);
      else
        v2 = 3525;
      sub_100149D8(2, off_1040A8EC[0], 911, "CPD create object for type %d returned with code %d ", Src[6], v2);
      if ( v2 == 0 || v2 == 22 )
      {
        v2 = sub_100B53D0(1, a1, Src[6], Src, (int)&Block, (int)&v4);
        if ( Block != nullptr )
          free(Block);
      }
      if ( v2 == 0 )
        return sub_100B4FBD(v2);
    }
    if ( byte_1053A070 != 0 )
      sub_100149D8(2, off_1040A8EC[0], 923, &byte_1053A070);
    return sub_100B4FBD(v2);
  }
  return 3501;
}
