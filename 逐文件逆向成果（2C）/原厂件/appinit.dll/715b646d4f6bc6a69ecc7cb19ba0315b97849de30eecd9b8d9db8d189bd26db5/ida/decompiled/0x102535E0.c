int __cdecl sub_102535E0(int *a1, char *a2, int *a3)
{
  int *v3; // ecx
  char *v6; // eax
  int v7; // edx
  int *v8; // esi
  char v9; // cl
  char *v10; // edi
  int i; // edx
  char v12; // al
  int v13; // edx
  int v14; // eax
  int v15; // eax
  char *v16; // eax
  char v17; // cl
  int v18; // [esp+Ch] [ebp-10h]
  int v19; // [esp+10h] [ebp-Ch]
  int v20; // [esp+10h] [ebp-Ch]
  int v21; // [esp+14h] [ebp-8h]
  char *v22; // [esp+14h] [ebp-8h]
  int v23; // [esp+18h] [ebp-4h]
  char *v24; // [esp+2Ch] [ebp+10h]

  v3 = a1;
  *a3 = 0;
  if ( a1 == nullptr )
    return -1;
  if ( *((_BYTE *)a1 + 8) == 2 )
    return (sub_10252E50(a1 + 3, a2, a3) != 0) - 1;
  v6 = a2;
  v7 = -1;
  v24 = a2;
  while ( 1 )
  {
    v8 = v3;
    v9 = *((_BYTE *)v3 + 8);
    v10 = v6;
    v23 = v7 + 1;
    v19 = *a3;
    if ( v9 != 0 )
    {
      for ( i = *a3; ; i = v21 )
      {
        v12 = *((_BYTE *)v8 + 20);
        if ( v12 == 4 )
          break;
        if ( v12 == 5 )
        {
          v15 = sub_10253170(*v8, (char *)v8[1], v8[2], v8 + 6, v10, a3);
          goto LABEL_29;
        }
        if ( v12 == 6 )
        {
          v15 = sub_10252FC0(*v8, (char *)v8[1], v8[2], v8 + 6, v10, a3);
          goto LABEL_29;
        }
        if ( v9 == 3 && v12 == 0 )
        {
          v15 = *v10 == 0;
          goto LABEL_29;
        }
        v13 = i + 1;
        *a3 = v13;
        v21 = v13;
        if ( *v10 == 0 || (v14 = sub_10252D60(*v8, (char *)v8[1], v8[2], *v10), v8 += 3, ++v10, v14 == 0) )
        {
          *a3 = v19;
          v16 = v24;
          v17 = *v24;
          goto LABEL_31;
        }
        v9 = *((_BYTE *)v8 + 8);
        if ( v9 == 0 )
          break;
      }
    }
    v20 = *v8;
    v22 = (char *)v8[1];
    v18 = v8[2];
    if ( (_BYTE)v18 != 0 )
    {
      if ( sub_10252E50(v8 + 6, v10, a3) != 0 )
      {
        v15 = 1;
      }
      else if ( *v10 != 0 && sub_10252D60(v20, v22, v18, *v10) != 0 && sub_10252E50(v8 + 6, v10 + 1, a3) != 0 )
      {
        ++*a3;
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = 1;
    }
LABEL_29:
    v17 = *v24;
    if ( v15 != 0 )
      break;
    v16 = v24;
LABEL_31:
    v6 = v16 + 1;
    v24 = v6;
    if ( v17 == 0 )
      return -1;
    v3 = a1;
    v7 = v23;
  }
  if ( v17 != 0 )
    return v23;
  else
    return -1;
}
