int __cdecl sub_1008B15E(char *a1, void *a2, char *Str, _DWORD *a4)
{
  int v4; // esi
  int v5; // ebp
  int i; // edi
  void *v7; // eax
  int j; // edi
  char *v9; // eax
  int v10; // esi
  size_t Size; // [esp+0h] [ebp-7A80h]
  int v13; // [esp+14h] [ebp-7A6Ch] BYREF
  int v14; // [esp+18h] [ebp-7A68h] BYREF
  int v15; // [esp+1Ch] [ebp-7A64h]
  int v16; // [esp+20h] [ebp-7A60h] BYREF
  void *Block[3]; // [esp+24h] [ebp-7A5Ch] BYREF
  _DWORD Src[3914]; // [esp+30h] [ebp-7A50h] BYREF
  _DWORD v19[3914]; // [esp+3D58h] [ebp-3D28h] BYREF

  Size = *(_DWORD *)a1;
  v4 = 0;
  v15 = 0;
  v14 = 0;
  v5 = sub_10055359(Size);
  sub_10052C9D(Src);
  sub_10052C9D(v19);
  for ( i = 0; i < 3; ++i )
  {
    v7 = malloc(0x410u);
    Block[i] = v7;
    memset(v7, 0, 0x410u);
  }
  sub_100556F2((unsigned int *)a1, (int)Block);
  for ( j = 0; j < 3; ++j )
  {
    v9 = (char *)Block[j];
    if ( v9 == nullptr || *v9 == 0 )
      break;
    if ( sub_1008AF0A(a1, v9, Str, &v14, &v13, (int)Src) != 0 )
    {
      sub_1003063B(v5, (int)off_10408C28, 802, 1);
    }
    else if ( v14 == 897 && Src[0] != -1 && Src[1] != 0 )
    {
      if ( v4 != 0 )
      {
        sub_10054CB7(a1, (char *)v19, (char *)Src, &v16);
        if ( v16 == 0 )
          sub_1003063B(v5, (int)off_10408C28, 815, 1, Str);
      }
      else
      {
        memmove(v19, Src, 0x3D28u);
        v4 = 1;
      }
    }
  }
  v13 = v4;
  v10 = v15;
  do
    free(Block[v10++]);
  while ( v10 < 3 );
  if ( v13 == 1 )
  {
    *a4 = 897;
    memmove(a2, v19, 0x3D28u);
    return 0;
  }
  else
  {
    *a4 = 802;
    sub_1003063B(v5, (int)off_10408C28, 802, 2);
    return 802;
  }
}
