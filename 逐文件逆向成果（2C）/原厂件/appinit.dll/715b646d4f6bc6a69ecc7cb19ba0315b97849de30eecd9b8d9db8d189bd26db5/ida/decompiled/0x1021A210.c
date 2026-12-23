_DWORD *__stdcall sub_1021A210(int a1, int a2, __int16 a3, int a4)
{
  _WORD *v5; // [esp+0h] [ebp-8h]
  _DWORD *Block; // [esp+4h] [ebp-4h]

  Block = calloc(1u, 0x20u);
  if ( Block == nullptr )
    return nullptr;
  v5 = calloc(1u, 0x10u);
  if ( v5 != nullptr )
  {
    *v5 = 2;
    v5[1] = a3;
    *((_DWORD *)v5 + 1) = a4;
    Block[1] = 2;
    Block[2] = a1;
    Block[3] = a2;
    Block[4] = 16;
    Block[6] = v5;
    return Block;
  }
  else
  {
    free(Block);
    return nullptr;
  }
}
