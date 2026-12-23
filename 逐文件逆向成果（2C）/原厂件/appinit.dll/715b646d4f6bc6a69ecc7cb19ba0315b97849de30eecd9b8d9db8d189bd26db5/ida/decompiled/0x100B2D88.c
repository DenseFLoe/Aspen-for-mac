int __cdecl sub_100B2D88(int a1, _DWORD *a2, int a3, int a4, int a5, void *a6, int a7)
{
  int v7; // ebp
  void *v8; // eax
  void *v9; // ebx
  int v11; // esi
  int v12; // ebp
  int v13; // ecx
  void *Block; // [esp+10h] [ebp-64h]
  _BYTE Buf2[16]; // [esp+14h] [ebp-60h] BYREF
  _DWORD Src[10]; // [esp+24h] [ebp-50h] BYREF
  _DWORD DstBuf[10]; // [esp+4Ch] [ebp-28h] BYREF

  Block = nullptr;
  if ( a1 == 0 || *(_DWORD *)a1 == 0 || a2 == nullptr || a3 == 0 && a4 > 0 )
    return 3501;
  if ( a4 < *(_DWORD *)(a1 + 8) )
    return 3501;
  if ( a5 == 0 )
    return 3501;
  if ( a6 == nullptr )
    return 3501;
  if ( a7 < 1 )
    return 3501;
  v7 = sub_100B5B89(*(_DWORD *)(a1 + 44));
  if ( v7 <= 0 )
    return 3501;
  v8 = sub_10014645(v7 + 2);
  v9 = v8;
  if ( v8 == nullptr )
    return 3509;
  if ( sub_100B5B5C(*(_DWORD *)(a1 + 44), v8, v7) == 0 )
  {
    Block = sub_10014645(*(_DWORD *)(a1 + 52) + 2);
    v12 = 0;
    memset(Buf2, 0, sizeof(Buf2));
    memset(Src, 0, sizeof(Src));
    if ( a2[2] != 0 && sub_100B3494(*(FILE **)a1, *(_DWORD *)(a1 + 44), a1 + 16, 16, 1, Src) == 0 )
    {
      Src[4] = 0;
      memmove(Buf2, Src, 8u);
      memset(Src, 0, 16);
    }
    if ( sub_100B5C5B((int)v9, Src, 0x28u) == 0 )
    {
      memset(Src, 0, sizeof(Src));
      if ( a2[9] != 0 && sub_100B3494(*(FILE **)a1, *(_DWORD *)(a1 + 44), a1 + 16, 16, 0, Src) == 0 )
      {
        Src[4] = 0;
        if ( sub_100B312A(Src, Buf2, 8u) == 1 )
          memset(Src, 0, 8u);
        else
          memmove(Buf2, Src, 8u);
        memset(&Src[2], 0, 8u);
      }
      if ( sub_100B5C5B((int)v9, Src, 0x28u) == 0 )
      {
        if ( *(int *)(a1 + 8) <= 0 )
        {
LABEL_36:
          v11 = sub_100B5BB3((int)v9, a6, a7);
          if ( v11 != 0 )
            v11 = 3508;
          goto LABEL_38;
        }
        while ( 1 )
        {
          memset(DstBuf, 0, sizeof(DstBuf));
          memset(Block, 0, *(_DWORD *)(a1 + 52));
          if ( sub_100B265C(a1, v12, DstBuf, Block, *(_DWORD *)(a1 + 52)) != 0 )
          {
            ++a2[20];
            if ( DstBuf[7] == -1 )
              ++a2[22];
          }
          else
          {
            ++a2[19];
            *(_BYTE *)(a3 + v12) |= a5;
            if ( DstBuf[7] == -1 )
              ++a2[21];
          }
          memset(DstBuf, 0, 12);
          v13 = sub_100B5C5B((int)v9, DstBuf, 0x28u);
          if ( DstBuf[7] != -1 )
            v13 += sub_100B5C5B((int)v9, Block, *(_DWORD *)(a1 + 52));
          if ( v13 != 0 )
            break;
          if ( ++v12 >= *(_DWORD *)(a1 + 8) )
            goto LABEL_36;
        }
      }
    }
  }
  v11 = 3508;
LABEL_38:
  free(v9);
  if ( Block != nullptr )
    free(Block);
  return v11;
}
