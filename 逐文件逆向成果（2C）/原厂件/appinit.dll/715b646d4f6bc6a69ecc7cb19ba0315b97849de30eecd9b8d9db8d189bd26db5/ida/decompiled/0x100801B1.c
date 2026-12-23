int __cdecl sub_100801B1(
        int a1,
        int *Src,
        char *Str,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        void *a13,
        void *a14,
        int a15)
{
  void *v15; // edi
  int *v16; // eax
  int *v17; // ebx
  int v19; // ebp
  int v20; // eax
  int v21; // eax
  void *Block; // [esp+10h] [ebp-2BCCh] BYREF
  int v23; // [esp+14h] [ebp-2BC8h] BYREF
  char v24[20]; // [esp+18h] [ebp-2BC4h] BYREF
  int v25[46]; // [esp+2Ch] [ebp-2BB0h] BYREF
  int v26[2750]; // [esp+E4h] [ebp-2AF8h] BYREF

  v23 = 17;
  Block = nullptr;
  v15 = nullptr;
  sub_100149D8(2, off_10408B90[0], 1833, "Entered");
  if ( Src == nullptr || a1 == 0 || Str == nullptr || a12 == 0 )
    return 2501;
  memset(v24, 0, 0x12u);
  if ( sub_1005B950(Str, v24, &v23) != 0 )
  {
    sub_100149D8(4, off_10408B90[0], 1848, (const char *)0xBB);
    return 2501;
  }
  v16 = (int *)sub_10014645(0x5050u);
  v17 = v16;
  if ( v16 == nullptr )
  {
    sub_100149D8(4, off_10408B90[0], 1857, (const char *)0x12);
    return 2505;
  }
  memset(v16, 0, 0x5050u);
  *v17 = 20560;
  memmove(v26, Src, 0x2AF8u);
  if ( (Src[1311] != -1 && Src[1312] != -1 || Src[1313] != -1 && Src[1314] != -1) && sub_1000EE40(Src) != 0 )
  {
    sub_100149D8(2, off_10408B90[0], 1869, "Time Conversion failure");
    free(v17);
    return 2503;
  }
  v19 = sub_100ABB3C((int)Src, v17);
  if ( v19 != 0 )
    goto LABEL_19;
  v17[30] = a6;
  v17[31] = a7;
  v17[32] = a8;
  v17[4856] = a9;
  v17[4866] = a10;
  v20 = 0;
  if ( v17[20] >= 18 )
    v20 = a15;
  v17[5008] = v20;
  v15 = sub_10014645(0x60u);
  if ( v15 == nullptr )
  {
    sub_100149D8(4, off_10408B90[0], 1907, (const char *)0x12);
    v19 = 2505;
LABEL_19:
    free(v17);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v15 != nullptr )
      free(v15);
    return v19;
  }
  if ( Src[1177] == 1 )
  {
    v19 = (int)sub_1007F1B4((int)v26, &Block, v24, v23);
    if ( v19 != 0 && Block == nullptr )
      goto LABEL_19;
  }
  sub_100822E7(v15);
  sub_10080679(v24, v15);
  sub_10081FD4(a14, (int)v15);
  sub_10081E99(v17, v15);
  sub_10081EB1(a4, a5, v15);
  sub_10082260(0, v15);
  sub_10080DA1(0, v15);
  sub_1008240E(Block, v15);
  sub_10080661(a11, v15);
  sub_10082328(a13, (int)v15);
  if ( Src[1177] == 1 )
  {
    if ( Src[34] == 0 )
      sub_10022384(Src[1189], 0, 1, Src[1188], 0);
    v21 = sub_100B0877(Src[1189], 0, Src[1188], Block, 8u, (int)v25, nullptr);
    if ( v21 != 0 )
    {
      if ( v21 == 3514 )
      {
        *((_DWORD *)Block + 21) = 1;
      }
      else
      {
        *((_DWORD *)Block + 21) = 0;
        sub_100149D8(4, off_10408B90[0], 2030, (const char *)0x88);
      }
    }
    else
    {
      *((_DWORD *)Block + 21) = v25[10];
    }
  }
  if ( Src[34] == 0 )
    sub_10022384(Src[1189], 0, 6, Src[1188], 0);
  sub_10081279(0, 0, v15);
  return sub_1008074F(a1, v15, a12, 1);
}
