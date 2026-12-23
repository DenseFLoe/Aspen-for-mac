int __cdecl sub_1003CE69(int a1, _DWORD *Src)
{
  int v4; // ecx
  int v5; // ebx
  int v7; // ebp
  int v8; // ecx
  _DWORD *v9; // ebx
  const char *v10; // ecx
  int v11; // eax
  int v12; // edx
  bool v13; // cc
  int v14; // eax
  int v15; // eax
  void *v16; // eax
  int v17; // ecx
  int v19; // [esp+Ch] [ebp-10h]
  int v20; // [esp+10h] [ebp-Ch]
  int v21; // [esp+14h] [ebp-8h]
  int v22; // [esp+18h] [ebp-4h]
  int v23; // [esp+20h] [ebp+4h]
  _DWORD *v24; // [esp+20h] [ebp+4h]
  char *Srca; // [esp+24h] [ebp+8h]
  const char *Srcb; // [esp+24h] [ebp+8h]

  v4 = (int)*(&dword_105134A8 + a1);
  v5 = *(_DWORD *)(v4 + 7220);
  if ( Src == nullptr )
    return 1;
  v7 = 0;
  if ( v5 == 0 )
  {
    *(_DWORD *)(v4 + 7220) = Src[1780];
    if ( (int)Src[1780] > 0 )
    {
      Srca = (char *)(-8048 - (_DWORD)Src);
      v8 = 0;
      v23 = 0;
      v9 = Src + 3818;
      do
      {
        sub_100029F6((char *)*(&dword_105134A8 + a1) + v8 + 11252, (const char *)Src + v8 + 11152, 17);
        *(_DWORD *)&Srca[(_DWORD)v9 + (unsigned int)*(&dword_105134A8 + a1)] = *(v9 - 2037);
        ++v7;
        *(_DWORD *)((char *)*(&dword_105134A8 + a1) + (_DWORD)v9 + 100 - (_DWORD)Src) = *v9;
        v8 = v23 + 17;
        ++v9;
        v23 += 17;
      }
      while ( v7 < Src[1780] );
    }
    return 0;
  }
  v22 = 0;
  if ( (int)Src[1780] <= 0 )
    return 0;
  v10 = (const char *)(Src + 2788);
  v24 = Src + 3818;
  for ( Srcb = (const char *)(Src + 2788); ; Srcb += 17 )
  {
    v11 = 0;
    v20 = 0;
    if ( v5 > 0 )
    {
      v12 = 11344;
      v19 = 0;
      v21 = 11344;
      do
      {
        v13 = v11 < 7;
        v14 = (int)*(&dword_105134A8 + a1);
        v15 = v13 ? strcmp((const char *)(v19 + 11252 + v14), v10) : strcmp(*(const char **)(v12 + v14), v10);
        if ( v15 == 0 )
          goto LABEL_26;
        v19 += 17;
        v10 = Srcb;
        v11 = v20 + 1;
        v12 = v21 + 4;
        v20 = v11;
        v21 += 4;
      }
      while ( v11 < v5 );
    }
    if ( v5 >= 7 )
      break;
    sub_100029F6((char *)*(&dword_105134A8 + a1) + 17 * v5 + 11252, v10, 17);
LABEL_23:
    *((_DWORD *)*(&dword_105134A8 + a1) + v5 + 1806) = *(v24 - 2037);
    *((_DWORD *)*(&dword_105134A8 + a1) + v5 + 3843) = *v24;
    v17 = (int)*(&dword_1054F360 + a1);
    if ( v17 != 0 )
    {
      *(_DWORD *)(v17 + 4 * v5 + 12) = *(v24 - 2037);
      *((_DWORD *)*(&dword_1054F360 + a1) + v5 + 1010) = *v24;
    }
    ++*((_DWORD *)*(&dword_105134A8 + a1) + 1805);
LABEL_26:
    ++v24;
    v5 = *((_DWORD *)*(&dword_105134A8 + a1) + 1805);
    v10 = Srcb + 17;
    if ( ++v22 >= Src[1780] )
      return 0;
  }
  if ( v5 != 1007 )
  {
    v16 = sub_10014645(0x11u);
    *((_DWORD *)*(&dword_105134A8 + a1) + v5 + 2836) = v16;
    if ( v16 == nullptr )
      return 26;
    sub_100029F6(*((void **)*(&dword_105134A8 + a1) + v5 + 2836), Srcb, 17);
    goto LABEL_23;
  }
  return 31;
}
