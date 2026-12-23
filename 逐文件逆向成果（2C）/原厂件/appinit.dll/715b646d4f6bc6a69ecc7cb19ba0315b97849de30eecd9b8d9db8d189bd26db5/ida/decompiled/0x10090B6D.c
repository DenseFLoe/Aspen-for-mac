int __cdecl sub_10090B6D(char *Str, char *Destination, int a3, int a4)
{
  char *v4; // eax
  int v5; // ebx
  size_t v6; // ebp
  size_t v7; // ebx
  size_t v8; // eax
  size_t Size; // [esp+10h] [ebp-3560h] BYREF
  size_t v12; // [esp+14h] [ebp-355Ch] BYREF
  int v13; // [esp+18h] [ebp-3558h] BYREF
  int v14; // [esp+1Ch] [ebp-3554h] BYREF
  int v15[4]; // [esp+20h] [ebp-3550h] BYREF
  _BYTE v16[16]; // [esp+30h] [ebp-3540h] BYREF
  _BYTE v17[16]; // [esp+40h] [ebp-3530h] BYREF
  _BYTE Src[4600]; // [esp+50h] [ebp-3520h] BYREF
  char v19[4500]; // [esp+1248h] [ebp-2328h] BYREF
  char v20[4500]; // [esp+23DCh] [ebp-1194h] BYREF

  memset(Src, 0, sizeof(Src));
  Size = 0;
  v14 = 4500;
  v12 = 0;
  v13 = 0;
  if ( Str == nullptr || Destination == nullptr )
    return 30;
  v4 = strrchr(Str, 32);
  if ( v4 == nullptr )
    return 20;
  v5 = (int)(v4 + 1);
  Size = 4600;
  v6 = strlen(v4 + 1);
  if ( sub_10067366(v5, v6, (int)Src, &Size) != 0 )
    return 20;
  if ( (int)Size <= 16 )
    return 20;
  v12 = strlen(Str);
  v7 = v12 - v6;
  memmove(&Str[v12 - v6], Src, Size);
  v12 = v7 + Size;
  Str[v12] = 0;
  if ( sub_100B19E4(Str, &v12, &v13, a4) != 0 )
    return 20;
  Size -= v13;
  memmove(v17, &v17[Size], 0x10u);
  v8 = Size;
  v17[Size] = 0;
  Size = v8 - 16;
  if ( sub_1001901B(Str, v7, v16, 16) != 0 || sub_1006794E((int)v17, 16, v15, 16) != 0 )
    return 20;
  memset(v19, 0, sizeof(v19));
  if ( sub_100676EA((int)Src, Size, v16, (int)v15, v19, 4499) != 0 )
  {
    sub_1006785E(v15, 16);
    return 20;
  }
  if ( sub_1006785E(v15, 16) != 0 || sub_100B1807((int)v19, v20, (int)&v14) != 0 )
    return 20;
  if ( v7 == 3 )
  {
    sub_100029F6(Destination, v20, a3);
  }
  else
  {
    strncpy(Destination, Str, v7);
    Destination[v7] = 0;
    sub_10002A3F(Destination, v20, a3);
  }
  return 0;
}
