int __cdecl sub_102CCF90(int a1, _DWORD *Block, _BYTE *a3, int a4, int a5, int a6)
{
  int v6; // eax
  int v8; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)((char *)Block + 25) = a6;
  *(_DWORD *)((char *)Block + 29) = a4;
  *(_DWORD *)((char *)Block + 33) = a5;
  v6 = 65538;
  if ( a1 != 0 )
    v6 = 2;
  *Block = sub_102CD020;
  Block[1] = v6;
  *a3 = 0;
  *((_BYTE *)Block + 24) = 0;
  return sub_102CD020(Block, v8);
}
