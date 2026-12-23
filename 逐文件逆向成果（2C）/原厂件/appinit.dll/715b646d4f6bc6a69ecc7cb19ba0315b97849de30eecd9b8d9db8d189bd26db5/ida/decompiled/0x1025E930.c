void __cdecl sub_1025E930(unsigned __int8 *Src, char a2, int a3, char **a4, _DWORD *a5)
{
  _DWORD *v5; // eax
  _DWORD *v6; // ebx
  unsigned __int8 v7; // al
  int v8; // edi
  unsigned __int8 *v9; // esi
  unsigned __int8 v10; // al
  unsigned __int8 *v11; // esi
  int v12; // edi
  _DWORD *v13; // eax
  _DWORD *v14; // esi
  int v15; // eax
  int v16; // esi
  size_t v17; // ebx
  char *v18; // eax
  const char *v19; // edi
  _DWORD *v20; // eax
  int v21; // ecx
  size_t i; // edx
  int v23; // eax
  void *v24; // ebx
  unsigned __int64 v25; // [esp+4h] [ebp-14h] BYREF
  int v26; // [esp+Ch] [ebp-Ch]
  _DWORD *v27; // [esp+10h] [ebp-8h]
  void *Block; // [esp+14h] [ebp-4h]
  unsigned __int8 *Srca; // [esp+20h] [ebp+8h]

  Block = nullptr;
  *a4 = nullptr;
  *a5 = 0;
  v5 = malloc(0x10u);
  v6 = v5;
  v27 = v5;
  if ( v5 == nullptr || sub_10235970(v5) == 0 )
    return;
  v7 = sub_1025E0B0(Src, &v25);
  v8 = v25;
  v9 = &Src[v7];
  v10 = sub_1025E0B0(v9, &v25);
  v11 = &v9[v10];
  v12 = v8 - v10;
  Srca = v11;
  if ( a2 == 13 )
  {
    v11 += (unsigned __int8)sub_1025E0B0(v11, &v25);
    Srca = v11;
  }
  if ( v12 > a3 )
    goto LABEL_28;
  for ( ; v12 > 0; v12 -= v15 )
  {
    v26 = (unsigned __int8)sub_1025E0B0(v11, &v25);
    Srca = &v11[v26];
    v13 = sub_1025DF70(v25);
    v14 = v13;
    if ( v13 == nullptr || *v13 == -1 )
      goto LABEL_28;
    sub_102353C0((int)v6, (int)v13);
    v15 = v26 + *v14;
    v11 = Srca;
  }
  v16 = 0;
  if ( v6[1] == 0 )
    goto LABEL_28;
  while ( 1 )
  {
    v17 = **(_DWORD **)(*v6 + 4 * v16);
    if ( v17 != 0 )
      break;
LABEL_20:
    v6 = v27;
    if ( (unsigned int)++v16 >= v27[1] )
      goto LABEL_26;
  }
  v18 = (char *)realloc(Block, v17 + 1);
  v19 = v18;
  if ( v18 != nullptr )
  {
    Block = v18;
    memmove(v18, Srca, v17);
    v20 = v27;
    Srca += v17;
    v19[v17] = 0;
    if ( *(_DWORD *)(*(_DWORD *)(*v20 + 4 * v16) + 4) != 0 )
    {
      if ( v16 != 0 )
      {
        if ( v16 == 1 )
          *a4 = _strdup(v19);
      }
      else if ( sub_1023AD50("yhyal", v19) != 0 )
      {
        goto LABEL_27;
      }
    }
    else if ( v16 == 3 )
    {
      v21 = 0;
      for ( i = 0; i < v17; ++i )
      {
        v23 = v19[i];
        v21 = v23 + (v21 << 8);
      }
      *a5 = v21;
      goto LABEL_27;
    }
    goto LABEL_20;
  }
  v6 = v27;
LABEL_26:
  if ( Block != nullptr )
  {
LABEL_27:
    v24 = Block;
    memset(Block, 0, strlen((const char *)Block));
    free(v24);
    v6 = v27;
  }
LABEL_28:
  sub_10235710((int)v6, 1);
  free(v6);
}
