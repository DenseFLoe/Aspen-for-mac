int __thiscall sub_10200C70(void *this, int a2, int a3, int a4, int a5, char a6, char ArgList)
{
  char v7; // al
  int v9; // ecx
  char *v10; // eax
  int v11; // edx
  char v12; // cl
  size_t v13; // eax
  char Buffer[64]; // [esp+14h] [ebp-4Ch] BYREF
  char Format; // [esp+54h] [ebp-Ch] BYREF
  char v17; // [esp+55h] [ebp-Bh] BYREF
  char v18; // [esp+56h] [ebp-Ah] BYREF

  v7 = v17;
  v9 = *(_DWORD *)(a5 + 20);
  Format = 37;
  if ( (v9 & 0x20) != 0 )
    v7 = 43;
  v17 = v7;
  v10 = &v17;
  if ( (v9 & 0x20) != 0 )
    v10 = &v18;
  if ( (v9 & 8) != 0 )
    *v10++ = 35;
  *v10 = 108;
  v11 = v9 & 0xE00;
  if ( v11 == 1024 )
  {
    v12 = 111;
  }
  else if ( v11 == 2048 )
  {
    v12 = ~(8 * v9) & 0x20 | 0x58;
  }
  else
  {
    v12 = 117;
  }
  v10[1] = v12;
  v10[2] = 0;
  v13 = sub_10202400(Buffer, 0x40u, &Format, ArgList);
  sub_101FFD40((int)this, a2, a3, a4, (__int64 *)a5, a6, Buffer, v13);
  return a2;
}
