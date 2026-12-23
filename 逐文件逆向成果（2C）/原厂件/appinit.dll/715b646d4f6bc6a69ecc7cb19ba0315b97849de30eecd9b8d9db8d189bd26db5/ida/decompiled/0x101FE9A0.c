int __cdecl sub_101FE9A0(int a1)
{
  int result; // eax
  void *v2; // edx
  int v3; // ecx
  _DWORD v4[6]; // [esp-1Ch] [ebp-5Ch] BYREF
  int v5; // [esp-4h] [ebp-44h]
  int v6; // [esp+0h] [ebp-40h] BYREF
  void *Block[4]; // [esp+14h] [ebp-2Ch] BYREF
  int v8; // [esp+24h] [ebp-1Ch]
  unsigned int v9; // [esp+28h] [ebp-18h]
  int *v10; // [esp+30h] [ebp-10h]
  int v11; // [esp+3Ch] [ebp-4h]

  v10 = &v6;
  Block[0] = nullptr;
  v8 = 0;
  v9 = 15;
  v11 = 1;
  result = sub_1021C770(Block, v6);
  if ( (_BYTE)result != 0 && v8 != 0 )
  {
    v5 = a1;
    sub_101F8270(v4, Block);
    result = sub_101FEA80((void *)v4[0], v4[1], v4[2], v4[3], v4[4], v4[5], v5);
  }
  if ( v9 >= 0x10 )
  {
    v2 = Block[0];
    v3 = v9 + 1;
    if ( v9 + 1 >= 0x1000 )
    {
      v2 = *((void **)Block[0] - 1);
      v3 = v9 + 36;
      if ( (unsigned int)((char *)Block[0] - (char *)v2 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    v5 = v3;
    return operator delete(v2);
  }
  return result;
}
