int __cdecl sub_10055C6A(char *Str1, void *a2, void *a3, _DWORD *a4)
{
  int v4; // ebp
  int i; // esi
  void *v7; // eax
  int v8; // ebx
  _DWORD *v9; // esi
  char *v10; // edi
  int j; // esi
  const CHAR *v12; // eax
  int k; // esi
  int m; // esi
  unsigned int v15; // [esp-4h] [ebp-28h]
  int v16; // [esp+8h] [ebp-1Ch]
  int v17; // [esp+Ch] [ebp-18h] BYREF
  int v18; // [esp+10h] [ebp-14h] BYREF
  int v19; // [esp+14h] [ebp-10h] BYREF
  void *Block[3]; // [esp+18h] [ebp-Ch] BYREF

  v15 = *(_DWORD *)Str1;
  v17 = 0;
  v16 = 0;
  v4 = sub_10055359(v15);
  if ( v4 == 0 )
    return 821;
  memset(Block, 0, sizeof(Block));
  for ( i = 0; i < 3; ++i )
  {
    v7 = sub_10014645(0x410u);
    Block[i] = v7;
    if ( v7 == nullptr )
      goto LABEL_9;
    memset(v7, 0, 0x410u);
  }
  v8 = 0;
  v9 = sub_10014645(0x3D28u);
  if ( v9 == nullptr )
  {
LABEL_9:
    for ( j = 0; j < 3; ++j )
    {
      if ( Block[j] != nullptr )
      {
        free(Block[j]);
        Block[j] = nullptr;
      }
    }
    return 818;
  }
  v10 = (char *)sub_10014645(0x3D28u);
  if ( v10 == nullptr )
  {
    free(v9);
    goto LABEL_9;
  }
  sub_10052C9D(v9);
  sub_10052C9D(v10);
  sub_1005559D((unsigned int *)Str1, (int)Block);
  do
  {
    v12 = (const CHAR *)Block[v8];
    if ( v12 == nullptr || *v12 == 0 )
      break;
    if ( sub_100559BF(Str1, v12, a3, &v19, &v17, (char *)v9) != 0 )
    {
      sub_1003063B(v4, (int)off_10408C28, 802, 1);
    }
    else if ( v17 == 1 && *v9 != -1 && v9[1] != 0 )
    {
      if ( v16 != 0 )
      {
        sub_10054CB7(Str1, v10, (char *)v9, &v18);
        if ( v18 == 0 )
          sub_1003063B(v4, (int)off_10408C28, 815, 1, a3);
      }
      else
      {
        memmove(v10, v9, 0x3D28u);
        v16 = 1;
      }
    }
    ++v8;
  }
  while ( v8 < 3 );
  if ( v16 == 1 )
  {
    *a4 = 897;
    memmove(a2, v10, 0x3D28u);
    free(v9);
    free(v10);
    for ( k = 0; k < 3; ++k )
    {
      free(Block[k]);
      Block[k] = nullptr;
    }
    return 0;
  }
  else
  {
    *a4 = 802;
    sub_1003063B(v4, (int)off_10408C28, 815, 1, a3);
    free(v9);
    free(v10);
    for ( m = 0; m < 3; ++m )
    {
      free(Block[m]);
      Block[m] = nullptr;
    }
    return 802;
  }
}
