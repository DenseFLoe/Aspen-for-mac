int __cdecl sub_101D8D10(_DWORD *a1, char *a2, signed int Size)
{
  signed int v3; // ebp
  int v5; // esi
  int v6; // eax
  int v7; // ebx
  int v8; // edx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // edi
  void *v13; // eax
  bool v14; // zf
  signed int v15; // edi
  int v16; // [esp-14h] [ebp-2Ch]
  char *v17; // [esp-10h] [ebp-28h]
  int v18; // [esp+8h] [ebp-10h]
  int v19; // [esp+Ch] [ebp-Ch]
  int v20; // [esp+10h] [ebp-8h] BYREF
  int v21; // [esp+14h] [ebp-4h]

  v3 = 0;
  if ( a2 == nullptr )
    return 0;
  v5 = sub_101424B0((int)a1);
  v6 = sub_10148890((int)a1);
  v18 = v6;
  if ( v5 == 0 || v6 == 0 )
    return 0;
  v7 = Size;
  if ( *(int *)v5 > 0 )
  {
    v3 = *(_DWORD *)v5 - *(_DWORD *)(v5 + 4);
    if ( v3 > Size )
      v3 = Size;
    memmove(a2, (const void *)(v5 + *(_DWORD *)(v5 + 4) + 32), v3);
    *(_DWORD *)(v5 + 4) += v3;
    v7 = Size - v3;
    a2 += v3;
    if ( *(_DWORD *)v5 == *(_DWORD *)(v5 + 4) )
    {
      *(_DWORD *)v5 = 0;
      *(_DWORD *)(v5 + 4) = 0;
    }
  }
  v8 = sub_10141F50(*(_DWORD *)(v5 + 20));
  if ( v8 == 1 )
    v8 = 0;
  v19 = v8;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      if ( *(int *)(v5 + 8) <= 0 )
        goto LABEL_40;
      v9 = *(_DWORD *)(v5 + 24);
      v10 = *(_DWORD *)(v5 + 28);
      if ( v9 == v10 )
      {
        *(_DWORD *)(v5 + 24) = v5 + 320;
        *(_DWORD *)(v5 + 28) = v5 + 320;
        v11 = sub_10148A70(v18, v5 + 320, 4096);
        v12 = v11;
        if ( v11 <= 0 )
          break;
        *(_DWORD *)(v5 + 28) += v11;
        v8 = v19;
      }
      else
      {
        v12 = v10 - v9;
      }
      if ( v12 <= 0 )
        break;
      if ( v7 > 256 )
      {
        v13 = (void *)v12;
        if ( v12 > v7 - v8 )
          v13 = (void *)(v7 - v8);
        v17 = *(char **)(v5 + 24);
        v21 = v7 - v8;
        if ( sub_101678A0(*(_DWORD **)(v5 + 20), a2, &v20, v17, v13) == 0 )
        {
          sub_101481D0((int)a1, 15);
          return 0;
        }
        a2 += v20;
        v3 += v20;
        v7 -= v20;
        v12 -= v21;
        if ( v12 <= 0 )
        {
          *(_DWORD *)(v5 + 24) = *(_DWORD *)(v5 + 28);
          goto LABEL_36;
        }
        *(_DWORD *)(v5 + 24) += v21;
      }
      if ( v12 > 256 )
        v12 = 256;
      if ( sub_101678A0(*(_DWORD **)(v5 + 20), (char *)(v5 + 32), (int *)v5, *(char **)(v5 + 24), (void *)v12) == 0 )
      {
        sub_101481D0((int)a1, 15);
        *(_DWORD *)(v5 + 16) = 0;
        return 0;
      }
      *(_DWORD *)(v5 + 24) += v12;
      v14 = *(_DWORD *)v5 == 0;
      *(_DWORD *)(v5 + 8) = 1;
      if ( !v14 )
        goto LABEL_32;
LABEL_36:
      if ( v7 <= 0 )
        goto LABEL_40;
      v8 = v19;
    }
    if ( sub_10148AD0(v18, 8) != 0 )
    {
      if ( v3 == 0 )
        v3 = v12;
      goto LABEL_40;
    }
    v16 = *(_DWORD *)(v5 + 20);
    *(_DWORD *)(v5 + 8) = v12;
    *(_DWORD *)(v5 + 16) = sub_10167590(v16, v5 + 32, v5);
    *(_DWORD *)(v5 + 4) = 0;
LABEL_32:
    v15 = v7;
    if ( *(_DWORD *)v5 <= v7 )
      v15 = *(_DWORD *)v5;
    if ( v15 <= 0 )
      goto LABEL_40;
    memmove(a2, (const void *)(v5 + 32), v15);
    v3 += v15;
    v7 -= v15;
    a2 += v15;
    *(_DWORD *)(v5 + 4) = v15;
    goto LABEL_36;
  }
LABEL_40:
  sub_101481D0((int)a1, 15);
  sub_101481E0(a1);
  if ( v3 == 0 )
    return *(_DWORD *)(v5 + 8);
  return v3;
}
