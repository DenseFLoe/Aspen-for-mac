int __cdecl sub_10044088(int a1, const char *Src)
{
  int v4; // ecx
  int v5; // esi
  int v6; // ebx
  int v7; // ebx
  const char *v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // ebx
  void *v14; // eax
  const char *v15; // [esp-10h] [ebp-24h]
  int v17; // [esp+4h] [ebp-10h]
  int v18; // [esp+8h] [ebp-Ch]
  int v19; // [esp+Ch] [ebp-8h]
  int v20; // [esp+10h] [ebp-4h]
  const char *Srca; // [esp+1Ch] [ebp+8h]

  if ( Src == nullptr )
    return 1;
  v4 = (int)*(&dword_105134A8 + a1);
  v5 = 0;
  v6 = *(_DWORD *)(v4 + 7204);
  if ( v6 == 0 )
  {
    *(_DWORD *)(v4 + 7204) = *((_DWORD *)Src + 1776);
    if ( *((int *)Src + 1776) > 0 )
    {
      v7 = 0;
      do
      {
        sub_100029F6((char *)*(&dword_105134A8 + a1) + v7 + 726, &Src[v7 + 626], 64);
        ++v5;
        v7 += 65;
      }
      while ( v5 < *((_DWORD *)Src + 1776) );
    }
    return 0;
  }
  v20 = 0;
  if ( *((int *)Src + 1776) <= 0 )
    return 0;
  v8 = Src + 626;
  for ( Srca = Src + 626; ; Srca += 65 )
  {
    v9 = 0;
    v18 = 0;
    if ( v6 > 0 )
    {
      v10 = 1156;
      v17 = 0;
      v19 = 1156;
      do
      {
        v15 = v8;
        v11 = (int)*(&dword_105134A8 + a1);
        v12 = v9 >= 7 ? strcmp(*(const char **)(v11 + v10), v15) : strcmp((const char *)(v17 + 726 + v11), v15);
        if ( v12 == 0 )
          goto LABEL_23;
        v17 += 65;
        v8 = Srca;
        v9 = v18 + 1;
        v10 = v19 + 4;
        v18 = v9;
        v19 += 4;
      }
      while ( v9 < v6 );
    }
    if ( v6 < 7 )
    {
      sub_100029F6((char *)*(&dword_105134A8 + a1) + 65 * v6 + 726, v8, 64);
      goto LABEL_23;
    }
    v13 = v6 - 7;
    if ( v13 == 1000 )
      break;
    v14 = sub_10014645(0x40u);
    *((_DWORD *)*(&dword_105134A8 + a1) + v13 + 296) = v14;
    if ( v14 == nullptr )
      return 26;
    sub_100029F6(*((void **)*(&dword_105134A8 + a1) + v13 + 296), Srca, 1000);
LABEL_23:
    v6 = ++*((_DWORD *)*(&dword_105134A8 + a1) + 1801);
    v8 = Srca + 65;
    if ( ++v20 >= *((_DWORD *)Src + 1776) )
      return 0;
  }
  return 31;
}
