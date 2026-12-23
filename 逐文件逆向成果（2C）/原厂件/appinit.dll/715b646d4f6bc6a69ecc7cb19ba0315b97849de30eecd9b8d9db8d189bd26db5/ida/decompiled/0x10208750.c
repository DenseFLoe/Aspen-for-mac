char sub_10208750()
{
  char v0; // bl
  char v1; // al
  void *v2; // edx
  int v4; // eax
  void *v5; // edx
  int v6; // [esp+0h] [ebp-3Ch]
  void *v7; // [esp+8h] [ebp-34h]
  char v8; // [esp+12h] [ebp-2Ah]
  void *Block[4]; // [esp+14h] [ebp-28h] BYREF
  int v10; // [esp+24h] [ebp-18h]
  unsigned int v11; // [esp+28h] [ebp-14h]
  int v12; // [esp+38h] [ebp-4h]

  v0 = 0;
  v11 = 15;
  v10 = 12;
  strcpy((char *)Block, "caisemaphore");
  v12 = 0;
  v1 = sub_1022BE60(Block, v6);
  v8 = v1;
  v12 = -1;
  if ( v11 >= 0x10 )
  {
    v2 = Block[0];
    if ( v11 + 1 >= 0x1000 )
    {
      v2 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v2 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v2);
    v1 = v8;
  }
  if ( v1 != 0 )
    return 1;
  v7 = operator new(0x1Cu);
  v12 = 1;
  if ( v7 != nullptr )
  {
    v11 = 15;
    v10 = 12;
    strcpy((char *)Block, "caisemaphore");
    v0 = 1;
    LOBYTE(v12) = 2;
    v4 = sub_1022BB00(Block, 1);
  }
  else
  {
    v4 = 0;
  }
  dword_1040F880 = v4;
  if ( (v0 & 1) != 0 && v11 >= 0x10 )
  {
    v5 = Block[0];
    if ( v11 + 1 >= 0x1000 )
    {
      v5 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v5 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v5);
  }
  return 0;
}
