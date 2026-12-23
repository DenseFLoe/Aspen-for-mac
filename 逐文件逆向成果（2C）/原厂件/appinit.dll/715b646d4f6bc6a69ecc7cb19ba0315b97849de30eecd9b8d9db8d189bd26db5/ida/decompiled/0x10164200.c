int __cdecl sub_10164200(void **a1, _DWORD *a2, int a3, char *a4, size_t Size, int a6)
{
  unsigned int v6; // edi
  int v7; // ebx
  _BYTE *v8; // ebp
  unsigned int v9; // esi
  size_t v10; // esi
  unsigned int v12; // [esp+Ch] [ebp-1BCh] BYREF
  char v13[96]; // [esp+10h] [ebp-1B8h] BYREF
  _BYTE Src[64]; // [esp+70h] [ebp-158h] BYREF
  char v15[64]; // [esp+B0h] [ebp-118h] BYREF
  int v16[54]; // [esp+F0h] [ebp-D8h] BYREF

  v6 = (sub_10153680(a2) + 7) / 8 + 8;
  v7 = 0;
  v8 = sub_100F45E0(v6);
  if ( v8 != nullptr )
  {
    v9 = 4 * *(_DWORD *)(a3 + 4);
    if ( v9 <= 0x60 )
    {
      memmove(v13, *(const void **)a3, 4 * *(_DWORD *)(a3 + 4));
      memset(&v13[v9], 0, 96 - v9);
      v12 = 0;
      if ( v6 != 0 )
      {
        while ( sub_1016D680(v15, 64) == 1 )
        {
          sub_10147010(v16);
          sub_101470C0((int)v16, (char *)&v12, 4u);
          sub_101470C0((int)v16, v13, 0x60u);
          sub_101470C0((int)v16, a4, Size);
          sub_101470C0((int)v16, v15, 0x40u);
          sub_101467E0(Src, v16);
          v10 = v6 - v12;
          if ( v6 - v12 > 0x40 )
            v10 = 64;
          memmove(&v8[v12], Src, v10);
          v12 += v10;
          if ( v12 >= v6 )
            goto LABEL_9;
        }
      }
      else
      {
LABEL_9:
        if ( sub_10152FD0(v8, v6, a1) != nullptr && sub_10188B50(0, a1, a1, a2, a6) == 1 )
          v7 = 1;
      }
    }
    else
    {
      sub_100F7360(3, 140, 117, (int)"crypto\\bn\\bn_rand.c", 235);
    }
  }
  sub_100F4610(v8);
  sub_10141B90(v13, 0x60u);
  return v7;
}
