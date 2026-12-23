int __cdecl sub_10022B59(void *Src, int *a2)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // ebp
  int v9; // esi
  int v10[4]; // [esp+4h] [ebp-10h] BYREF

  memmove(v10, Src, 0x10u);
  v2 = sub_10022B3B(v10[0]);
  v3 = sub_100181DC(v2);
  if ( ((unsigned __int8)(HIBYTE(v3) ^ v3) ^ 0xA5) != 1
    || ((unsigned __int8)(HIBYTE(v3) ^ BYTE1(v3)) ^ 0x5A) != 1
    || ((unsigned __int8)(HIBYTE(v3) ^ BYTE2(v3)) ^ 0xAA) != 0xC )
  {
    return 0;
  }
  v5 = sub_10022B3B(v10[1]);
  v6 = sub_10022B3B(v10[2]);
  v7 = sub_10022B3B(v10[3]);
  v8 = sub_100181DC(v5);
  v9 = sub_100181DC(v6);
  *a2 = v8 ^ v9 ^ sub_100181DC(v7);
  return 1;
}
