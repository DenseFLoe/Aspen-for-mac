int __cdecl sub_10046958(char *Source, int a2)
{
  char Destination[204]; // [esp+4h] [ebp-ECh] BYREF
  char v4[20]; // [esp+D0h] [ebp-20h] BYREF
  int v5; // [esp+E4h] [ebp-Ch] BYREF
  int v6; // [esp+E8h] [ebp-8h] BYREF
  int v7; // [esp+ECh] [ebp-4h] BYREF

  v7 = 17;
  v5 = 0;
  v6 = 0;
  memset(v4, 0, 0x12u);
  if ( sub_10017A77(Source, v4, &v7) != 0 )
  {
    sub_100149D8(4, off_10405CEC[0], 201, (const char *)0xBB);
    return -2;
  }
  else
  {
    sub_1000F420(*(_DWORD *)(a2 + 4752), (_BYTE *)(a2 + 148), Destination, 200);
    if ( sub_1003DBAF(
           Destination,
           (char *)(a2 + 661),
           v4,
           v7,
           *(_DWORD *)(a2 + 4776) != 0,
           *(_DWORD *)(a2 + 4784),
           &v6,
           &v5) == 1 )
      return -1;
    else
      return 0;
  }
}
