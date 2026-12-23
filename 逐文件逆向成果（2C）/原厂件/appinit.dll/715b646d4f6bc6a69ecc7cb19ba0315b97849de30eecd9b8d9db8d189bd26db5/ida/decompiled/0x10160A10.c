int __cdecl sub_10160A10(int a1, int a2)
{
  void *Block; // [esp+0h] [ebp-18h] BYREF
  int v4; // [esp+4h] [ebp-14h] BYREF
  _DWORD *v5; // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  Block = nullptr;
  if ( sub_1016D3E0(0, &v4, &v8, &v5, a2) == 0 )
    return 0;
  sub_10157470(nullptr, &v7, &v6, v5);
  Block = (void *)sub_10161BC0(v7, v6);
  if ( Block == nullptr )
  {
    sub_100F7360(16, 215, 16, (int)"crypto\\ec\\ec_ameth.c", 151);
    return 0;
  }
  if ( sub_1016B5D0(&Block, &v4, v8) != 0 )
  {
    sub_100F5810(a1, 408, (int)Block);
    return 1;
  }
  else
  {
    sub_100F7360(16, 215, 142, (int)"crypto\\ec\\ec_ameth.c", 157);
    sub_1014A660((char *)Block);
    return 0;
  }
}
