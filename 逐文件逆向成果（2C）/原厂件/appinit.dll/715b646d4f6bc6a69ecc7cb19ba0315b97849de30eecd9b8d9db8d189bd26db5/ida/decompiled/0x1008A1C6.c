int __cdecl sub_1008A1C6(char *a1, char *a2, void *a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // ebx
  int i; // edi
  void *v7; // eax
  int v8; // edi
  bool v9; // zf
  int v10; // edi
  const CHAR *v11; // eax
  const CHAR *v12; // eax
  int v13; // eax
  unsigned int v15; // [esp-4h] [ebp-3D58h]
  LPCCH lpMultiByteStr; // [esp+10h] [ebp-3D44h]
  void *Block[3]; // [esp+14h] [ebp-3D40h] BYREF
  int v18; // [esp+20h] [ebp-3D34h] BYREF
  int v19; // [esp+24h] [ebp-3D30h]
  int v20; // [esp+28h] [ebp-3D2Ch] BYREF
  int Src; // [esp+2Ch] [ebp-3D28h] BYREF
  int v22; // [esp+30h] [ebp-3D24h]

  v15 = *(_DWORD *)a1;
  v4 = 0;
  v18 = 0;
  v5 = sub_10055359(v15);
  sub_10052C9D(&Src);
  memset(Block, 0, sizeof(Block));
  for ( i = 0; i < 3; ++i )
  {
    v7 = sub_10014645(0x410u);
    Block[i] = v7;
    if ( v7 == nullptr )
    {
      while ( --i >= 0 )
      {
        free(Block[i]);
        Block[i] = nullptr;
      }
      return 818;
    }
    memset(v7, 0, 0x410u);
  }
  sub_100552F4(a1, (int)Block);
  v8 = sub_1008A3FA(a1, (LPCCH)Block[i - 1], a3, (int)&v18, (int)a2);
  if ( v8 == 813 )
    sub_1003063B(v5, (int)off_10408C28, 813, 2, Default);
  if ( v8 == 827 )
    sub_1003063B(v5, (int)off_10408C28, 827, 2, Default);
  if ( v8 == 823 || v8 == 802 || v8 == 813 || (v9 = v8 == 827, v10 = 1, v9) )
    v10 = 0;
  v11 = nullptr;
  lpMultiByteStr = nullptr;
  do
  {
    v12 = (const CHAR *)Block[(_DWORD)v11];
    if ( v12 == nullptr || *v12 == 0 )
      break;
    v13 = sub_1008A3FA(a1, v12, a3, (int)&v18, (int)&Src);
    v19 = v13;
    if ( v13 == 813 )
    {
      sub_1003063B(v5, (int)off_10408C28, 813, 2, Default);
      v13 = v19;
      Src = -1;
      v22 = 0;
    }
    if ( v13 == 823 || v13 == 802 )
    {
      Src = -1;
      v22 = 0;
    }
    if ( sub_10054CB7(a1, a2, (char *)&Src, &v20) == 0 )
      v10 = 1;
    sub_10052C9D(&Src);
    v11 = lpMultiByteStr + 1;
    lpMultiByteStr = v11;
  }
  while ( (int)v11 < 3 );
  if ( v10 == 1 )
  {
    *a4 = 897;
    do
      free(Block[v4++]);
    while ( v4 < 3 );
    return 0;
  }
  else
  {
    *a4 = 802;
    sub_1003063B(v5, (int)off_10408C28, 802, 2);
    do
      free(Block[v4++]);
    while ( v4 < 3 );
    return 802;
  }
}
