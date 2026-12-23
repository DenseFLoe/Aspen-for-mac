int __cdecl sub_100580C1(char *Source, char *Destination, char *a3, int a4, int a5)
{
  int result; // eax
  _BYTE Src[20]; // [esp+0h] [ebp-2Ch] BYREF
  char v7[16]; // [esp+14h] [ebp-18h] BYREF
  int v8; // [esp+24h] [ebp-8h] BYREF
  int v9; // [esp+28h] [ebp-4h] BYREF

  v9 = -1;
  result = sub_10057625(Source, Destination, Src, (unsigned int *)&v9);
  if ( result == 0 )
  {
    memset(v7, 0, 0xEu);
    sub_1020DAB0(v7, "%d", a5);
    v7[13] = 0;
    result = sub_100584ED(14, 0, v9, Src, 0x10u, v7, (int)&v8, a3, a4);
    if ( result == 3514 )
      return 9002;
  }
  return result;
}
