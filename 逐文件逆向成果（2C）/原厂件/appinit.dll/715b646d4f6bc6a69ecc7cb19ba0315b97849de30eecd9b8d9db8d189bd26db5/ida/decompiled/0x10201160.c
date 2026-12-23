int __thiscall sub_10201160(void *this, int a2, int a3, int a4, int a5, char a6, char ArgList, int a8)
{
  char v8; // al
  int v10; // ecx
  char *v11; // eax
  int v12; // edx
  char v13; // cl
  size_t v14; // eax
  char Buffer[64]; // [esp+14h] [ebp-4Ch] BYREF
  char Format; // [esp+54h] [ebp-Ch] BYREF
  char v18; // [esp+55h] [ebp-Bh] BYREF
  char v19; // [esp+56h] [ebp-Ah] BYREF

  v8 = v18;
  v10 = *(_DWORD *)(a5 + 20);
  Format = 37;
  if ( (v10 & 0x20) != 0 )
    v8 = 43;
  v18 = v8;
  v11 = &v18;
  if ( (v10 & 0x20) != 0 )
    v11 = &v19;
  if ( (v10 & 8) != 0 )
    *v11++ = 35;
  *(_WORD *)v11 = 13897;
  v12 = v10 & 0xE00;
  v11[2] = 52;
  if ( v12 == 1024 )
  {
    v13 = 111;
  }
  else if ( v12 == 2048 )
  {
    v13 = ~(8 * v10) & 0x20 | 0x58;
  }
  else
  {
    v13 = 100;
  }
  v11[3] = v13;
  v11[4] = 0;
  v14 = sub_10202400(Buffer, 0x40u, &Format, ArgList);
  sub_101FFD40((int)this, a2, a3, a4, (__int64 *)a5, a6, Buffer, v14);
  return a2;
}
