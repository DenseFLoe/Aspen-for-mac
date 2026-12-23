int __cdecl sub_1007FDCD(_DWORD *Block, int a2)
{
  int v2; // edi

  v2 = 0;
  sub_100149D8(2, off_10408B54[0], 957, "Entered!!");
  if ( Block == nullptr || a2 != 7 && a2 != 8 )
    return 5003;
  if ( Block[20] != 1 )
    v2 = sub_1007F589(Block, a2);
  Block[23] = 0;
  if ( a2 == 8 )
    free(Block);
  sub_100149D8(2, off_10408B54[0], 985, "leaving with return code :%d", v2);
  return v2;
}
