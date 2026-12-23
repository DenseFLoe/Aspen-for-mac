int __cdecl sub_10090D99(char *Str, char *Destination, size_t Count, void *a4)
{
  int v4; // ebx
  char *v5; // esi
  char *v6; // esi
  int i; // ecx
  size_t v8; // eax
  int v9; // eax
  size_t v11; // eax
  size_t v13; // [esp+10h] [ebp-3508h] BYREF
  size_t Size; // [esp+14h] [ebp-3504h] BYREF
  int v15; // [esp+18h] [ebp-3500h] BYREF
  int v16[4]; // [esp+1Ch] [ebp-34FCh] BYREF
  int v17[4]; // [esp+2Ch] [ebp-34ECh] BYREF
  _BYTE v18[16]; // [esp+3Ch] [ebp-34DCh] BYREF
  _BYTE Src[16]; // [esp+4Ch] [ebp-34CCh] BYREF
  char v20[4500]; // [esp+5Ch] [ebp-34BCh] BYREF
  char v21[4500]; // [esp+11F0h] [ebp-2328h] BYREF
  char v22[4500]; // [esp+2384h] [ebp-1194h] BYREF

  v4 = 0;
  memset(v20, 0, sizeof(v20));
  Size = 17;
  if ( Str == nullptr || Destination == nullptr )
    return 30;
  v5 = strrchr(Str, 32);
  if ( v5 == nullptr )
    return 20;
  v6 = v5 + 1;
  v13 = 4500;
  if ( sub_10067AF4(v6, (int)v20, &v13) != 0 || (int)v13 <= 16 )
    return 20;
  *v6 = 0;
  if ( a4 != nullptr )
  {
    memset(a4, 0, Size);
    sub_1005BA05(v20, v13, a4, (int *)&Size);
  }
  strncpy(Destination, Str, Count);
  memmove(v16, &Src[v13], 0x10u);
  for ( i = 0; i < 8; ++i )
    *((_BYTE *)v16 + i) ^= *((_BYTE *)&v16[2] + i);
  Src[v13] = 0;
  if ( strlen(Destination) >= 0x1900 )
  {
    v9 = 20;
  }
  else
  {
    v8 = strlen(Destination);
    v9 = sub_1001901B(Destination, v8, v18, 16);
  }
  if ( v9 == 0 && sub_1006794E((int)v16, 16, v17, 16) == 0 )
  {
    memset(v21, 0, sizeof(v21));
    if ( sub_100676EA((int)v20, v13 - 16, v18, (int)v17, v21, 4499) != 0 )
    {
      sub_1006785E(v17, 16);
    }
    else if ( sub_1006785E(v17, 16) == 0 )
    {
      v15 = 4500;
      if ( sub_100B1807((int)v21, v22, (int)&v15) == 0 )
      {
        sub_100029F6(v21, Destination, 4500);
        sub_10002A3F(v21, v22, 4500);
        v11 = strlen(v21);
        if ( sub_1001901B(v21, v11, Src, 16) == 0 )
        {
          while ( *((_BYTE *)v16 + v4) == Src[v4] )
          {
            if ( ++v4 >= 8 )
            {
              sub_100029F6(Destination, v22, Count);
              return 0;
            }
          }
        }
      }
    }
  }
  return 20;
}
