int __cdecl sub_10151760(int a1, int a2, int a3, int a4, int a5, char *a6, size_t Size)
{
  void *v7; // ebx
  _DWORD *v8; // esi
  void *v9; // eax
  void *v10; // eax
  _DWORD *Block; // [esp+Ch] [ebp-58h]
  int v14; // [esp+10h] [ebp-54h] BYREF
  int v15; // [esp+14h] [ebp-50h]
  void *v16; // [esp+18h] [ebp-4Ch]
  int v17; // [esp+1Ch] [ebp-48h]
  int v18; // [esp+20h] [ebp-44h] BYREF
  _BYTE Src[64]; // [esp+24h] [ebp-40h] BYREF

  v7 = nullptr;
  v8 = nullptr;
  Block = nullptr;
  v16 = nullptr;
  v17 = 0;
  v15 = sub_101425F0(a1);
  if ( v15 > 0 )
  {
    v8 = sub_100F4DE0();
    Block = sub_100F4DE0();
    v9 = sub_100F4DE0();
    v7 = v9;
    if ( v8 != nullptr && Block != nullptr && v9 != nullptr )
    {
      sub_10142490((int)v9, 8);
      v10 = (void *)sub_100F5C30(855, 0, a2, a3);
      v16 = v10;
      if ( v10 != nullptr
        && sub_100F5090((int)v7, 0, a1, 0, (int)v10) != 0
        && sub_100F4C50(v8, (int)v7) != 0
        && (a4 == 0 || sub_100F4C40((int)v8) != 0)
        && sub_100F4EB0(v8, (int)Src, (int)&v14) != 0
        && sub_100F4C50(v8, (int)v7) != 0 )
      {
        while ( sub_100F4C40((int)v8) != 0
             && (Size <= v15 || sub_100F4C50(Block, (int)v8) != 0)
             && (a4 == 0 || sub_100F4C40((int)v8) != 0) )
        {
          if ( Size <= v15 )
          {
            if ( sub_100F4EB0(v8, (int)Src, (int)&v14) != 0 )
            {
              memmove(a6, Src, Size);
              v17 = 1;
            }
            break;
          }
          if ( sub_100F4EB0(v8, (int)a6, (int)&v18) != 0 )
          {
            a6 += v18;
            Size -= v18;
            if ( sub_100F4EB0(Block, (int)Src, (int)&v14) != 0 && sub_100F4C50(v8, (int)v7) != 0 )
              continue;
          }
          break;
        }
      }
    }
  }
  sub_100F59D0(v16);
  sub_100F4DC0(v8);
  sub_100F4DC0(Block);
  sub_100F4DC0(v7);
  sub_10141B90(Src, 0x40u);
  return v17;
}
