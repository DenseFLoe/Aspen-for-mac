int __cdecl sub_101ED820(int a1, char **a2)
{
  int v2; // ebx
  char *v3; // esi
  char *v4; // eax
  _QWORD *v5; // eax
  char *v6; // esi
  size_t v7; // eax
  char *v9; // [esp+10h] [ebp-8h] BYREF
  void *Block; // [esp+14h] [ebp-4h]

  Block = nullptr;
  if ( !sub_101ED5B0((_DWORD *)a1) )
  {
    sub_100F7360(50, 107, 106, (int)"crypto\\ct\\ct_oct.c", 206);
LABEL_16:
    sub_100F4610(Block);
    return -1;
  }
  if ( *(_DWORD *)a1 != 0 )
    v2 = *(_DWORD *)(a1 + 8);
  else
    v2 = *(_DWORD *)(a1 + 48) + *(_DWORD *)(a1 + 36) + 47;
  if ( a2 != nullptr )
  {
    v3 = *a2;
    if ( *a2 != nullptr )
    {
      *a2 = &v3[v2];
    }
    else
    {
      v4 = (char *)sub_100F45E0(v2);
      v3 = v4;
      Block = v4;
      if ( v4 == nullptr )
      {
        sub_100F7360(50, 107, 65, (int)"crypto\\ct\\ct_oct.c", 229);
        goto LABEL_16;
      }
      *a2 = v4;
    }
    if ( *(_DWORD *)a1 != 0 )
    {
      memmove(v3, *(const void **)(a1 + 4), v2);
    }
    else
    {
      *v3 = *(_BYTE *)a1;
      v5 = *(_QWORD **)(a1 + 12);
      v6 = v3 + 43;
      *(_QWORD *)(v6 - 42) = *v5;
      *(_QWORD *)(v6 - 34) = v5[1];
      *(_QWORD *)(v6 - 26) = v5[2];
      *(_QWORD *)(v6 - 18) = v5[3];
      *(v6 - 10) = *(_BYTE *)(a1 + 31);
      *(v6 - 9) = *(_BYTE *)(a1 + 30);
      *(v6 - 8) = *(_BYTE *)(a1 + 29);
      *(v6 - 7) = *(_BYTE *)(a1 + 28);
      *(v6 - 6) = *(_BYTE *)(a1 + 27);
      *(v6 - 5) = *(_BYTE *)(a1 + 26);
      *(v6 - 4) = *(_BYTE *)(a1 + 25);
      *(v6 - 3) = *(_BYTE *)(a1 + 24);
      *(v6 - 2) = *(_BYTE *)(a1 + 37);
      *(v6 - 1) = *(_BYTE *)(a1 + 36);
      v7 = *(_DWORD *)(a1 + 36);
      v9 = v6;
      if ( v7 != 0 )
      {
        memmove(v6, *(const void **)(a1 + 32), v7);
        v9 = &v6[*(_DWORD *)(a1 + 36)];
      }
      if ( (int)sub_101EDBA0(a1, &v9) <= 0 )
        goto LABEL_16;
    }
  }
  return v2;
}
