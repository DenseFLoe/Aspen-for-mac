int sub_1022BA60()
{
  _DWORD *v1; // [esp+8h] [ebp-14h]
  _DWORD *Block; // [esp+Ch] [ebp-10h]

  if ( byte_104118B8 != 0 )
    return dword_104118BC;
  Block = operator new(0xACu);
  if ( Block != nullptr )
    v1 = sub_10225770(Block);
  else
    v1 = nullptr;
  dword_104118BC = (int)v1;
  byte_104118B8 = 1;
  return (int)v1;
}
