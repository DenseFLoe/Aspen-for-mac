int __cdecl sub_100B19E4(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // ebp
  size_t v5; // edx
  int v6; // edi
  void *v7; // edi
  size_t v8; // eax
  size_t Size; // [esp+8h] [ebp-154h] BYREF
  int v11; // [esp+Ch] [ebp-150h] BYREF
  void *Block; // [esp+10h] [ebp-14Ch]
  _DWORD v13[18]; // [esp+14h] [ebp-148h] BYREF
  _BYTE v14[256]; // [esp+5Ch] [ebp-100h] BYREF

  v11 = 0;
  memset(v13, 0, sizeof(v13));
  Size = 0;
  if ( a1 == 0 || a2 == nullptr || a3 == nullptr )
    return 1;
  v4 = *a2;
  memmove(&Size, (const void *)(*a2 + a1 - 4), 4u);
  if ( sub_10030881() == 1 )
  {
    v5 = HIBYTE(Size) + ((Size >> 8) & 0xFF00) + (((Size << 16) + (Size & 0xFF00)) << 8);
    Size = v5;
  }
  else
  {
    v5 = Size;
  }
  *a2 -= 4;
  if ( v5 <= 0x504 )
  {
    v7 = sub_10014645(v5 + 1);
    Block = v7;
    if ( v7 != nullptr )
    {
      memset(v7, 0, Size + 1);
      memmove(v7, (const void *)(a1 + *a2 - Size), Size);
      v8 = Size;
      *a2 -= Size;
      v6 = sub_100EA63E(v7, v8, v13);
      if ( v6 != 0 )
      {
        sub_100149D8(4, off_1040A8E4[0], 98, (const char *)0x55);
      }
      else
      {
        memmove(v14, (const void *)(a1 + *a2 - 256), 0x100u);
        *a2 -= 256;
        *(_BYTE *)(*a2 + a1) = 0;
        v6 = sub_100BD0F2(v13[12], v13[13], v14, 256, a1, *a2, &v11);
        if ( v6 != 0 || v11 == 0 )
        {
          sub_100149D8(4, off_1040A8E4[0], 115, (const char *)0x14A);
        }
        else
        {
          *a3 = v4 - *a2;
          if ( a4 != nullptr )
            *a4 = LOBYTE(v13[1]);
          v6 = 0;
        }
      }
      free(Block);
    }
    else
    {
      v6 = 26;
    }
  }
  else
  {
    v6 = 27;
    sub_100149D8(4, off_1040A8E4[0], 80, (const char *)0x55);
  }
  sub_100EAB5C(v13);
  return v6;
}
