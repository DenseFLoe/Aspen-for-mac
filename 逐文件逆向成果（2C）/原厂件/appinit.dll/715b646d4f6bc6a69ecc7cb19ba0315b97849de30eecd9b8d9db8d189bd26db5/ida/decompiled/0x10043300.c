int __cdecl sub_10043300(int *a1, const char *Src, const char *a3, unsigned int a4, int a5, int a6)
{
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  int v9; // ebp
  BOOL i; // eax
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // eax
  bool v14; // cc
  int v15; // edi
  int v16; // eax
  int v17; // [esp-4h] [ebp-1Ch]
  int v18; // [esp-4h] [ebp-1Ch]
  int v19; // [esp+10h] [ebp-8h] BYREF
  int v20; // [esp+14h] [ebp-4h] BYREF

  v19 = 0;
  v20 = 0;
  if ( a1 == nullptr )
    return -1;
  if ( Src == nullptr )
    return -1;
  if ( a3 == nullptr )
    return -1;
  v6 = sub_10014645(0x90u);
  v7 = v6;
  if ( v6 == nullptr )
    return -1;
  memset(v6, 0, 0x90u);
  sub_100029F6(v7, Src, 64);
  sub_100029F6((char *)v7 + 65, a3, 12);
  v7[34] = a5;
  v7[33] = a4;
  v7[35] = a6;
  v19 = *a1;
  if ( sub_100224D0(v19) )
  {
    v17 = (int)v7;
    goto LABEL_7;
  }
  v9 = *a1;
  v18 = *a1;
  v20 = 0;
  for ( i = sub_100224D0(v18); !i; i = sub_100224D0(v9) )
  {
    v11 = sub_10022532(v9);
    if ( strncmp((const char *)v11, (const char *)v7, 0x40u) != 0 )
    {
      v16 = strncmp((const char *)v11, (const char *)v7, 0x40u);
      goto LABEL_23;
    }
    if ( strncmp((const char *)(v11 + 65), (const char *)v7 + 65, 0x40u) != 0 )
    {
      v16 = strncmp((const char *)(v11 + 65), (const char *)v7 + 65, 0x40u);
LABEL_23:
      v14 = v16 <= 0;
      goto LABEL_24;
    }
    v12 = *(_DWORD *)(v11 + 132);
    if ( v12 != a4 )
    {
      if ( v12 > a4 )
        break;
      goto LABEL_25;
    }
    v13 = *(_DWORD *)(v11 + 136);
    v14 = v13 <= a5;
    if ( v13 == a5 )
    {
      v15 = -2;
      goto LABEL_20;
    }
LABEL_24:
    if ( !v14 )
      break;
LABEL_25:
    v20 = v9;
    v9 = sub_100225FE(v9);
  }
  v17 = (int)v7;
  if ( v20 != 0 )
  {
    if ( sub_100224DA((int)&v20, (int)v7) != 0 )
      goto LABEL_19;
    return 0;
  }
LABEL_7:
  if ( sub_10022554(&v19, v17) == 0 )
  {
    *a1 = v19;
    return 0;
  }
LABEL_19:
  v15 = -1;
LABEL_20:
  free(v7);
  return v15;
}
