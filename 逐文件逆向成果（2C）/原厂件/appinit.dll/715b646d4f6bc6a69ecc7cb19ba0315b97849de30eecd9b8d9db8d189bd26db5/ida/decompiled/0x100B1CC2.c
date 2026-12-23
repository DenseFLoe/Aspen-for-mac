int __cdecl sub_100B1CC2(int a1, _DWORD *a2, void *a3, int a4)
{
  int v5; // esi
  void *v6; // eax
  void *v7; // ebp
  int v9; // esi
  int v10; // esi
  int v11; // ecx
  void *Block; // [esp+10h] [ebp-64h]
  _BYTE Buf2[16]; // [esp+14h] [ebp-60h] BYREF
  _BYTE Src[16]; // [esp+24h] [ebp-50h] BYREF
  int v15; // [esp+34h] [ebp-40h]
  _DWORD DstBuf[3]; // [esp+4Ch] [ebp-28h] BYREF
  _BYTE v17[16]; // [esp+58h] [ebp-1Ch] BYREF
  int v18; // [esp+68h] [ebp-Ch]
  int v19; // [esp+78h] [ebp+4h]

  Block = nullptr;
  if ( a1 == 0 )
    return 3501;
  if ( *(_DWORD *)a1 == 0 )
    return 3501;
  if ( a3 == nullptr )
    return 3501;
  v5 = sub_100B5B89(*(_DWORD *)(a1 + 44));
  if ( v5 <= 0 )
    return 3501;
  memset(a3, 0, 0x34u);
  *((_DWORD *)a3 + 10) = -1;
  *((_DWORD *)a3 + 12) = -1;
  v6 = sub_10014645(v5 + 2);
  v7 = v6;
  if ( v6 == nullptr )
    return 3509;
  if ( sub_100B5B5C(*(_DWORD *)(a1 + 44), v6, v5) == 0 )
  {
    Block = sub_10014645(*(_DWORD *)(a1 + 52) + 2);
    v9 = sub_100B3494(*(FILE **)a1, *(_DWORD *)(a1 + 44), a1 + 16, 16, 1, Src);
    if ( v9 != 0 )
      goto LABEL_38;
    v15 = 0;
    memmove(Buf2, Src, 8u);
    memset(Src, 0, sizeof(Src));
    if ( sub_100B5C5B((int)v7, Src, 0x28u) == 0 )
    {
      v9 = sub_100B3494(*(FILE **)a1, *(_DWORD *)(a1 + 44), a1 + 16, 16, 0, Src);
      if ( v9 != 0 )
        goto LABEL_38;
      v15 = 0;
      if ( sub_100B312A(Src, Buf2, 8u) == 1 )
        memset(Src, 0, 8u);
      memset(&Src[8], 0, 8u);
      if ( sub_100B5C5B((int)v7, Src, 0x28u) == 0 )
      {
        v19 = 0;
        if ( *(int *)(a1 + 8) <= 0 )
        {
LABEL_36:
          v9 = sub_100B5BB3((int)v7, a3, 32);
          if ( v9 != 0 )
            v9 = 3508;
          goto LABEL_38;
        }
        while ( 1 )
        {
          v9 = sub_100B265C(a1, v9, DstBuf, Block, *(_DWORD *)(a1 + 52));
          if ( v9 != 0 )
            goto LABEL_38;
          if ( v18 == -1 )
          {
            ++*((_DWORD *)a3 + 9);
            v10 = v19;
            if ( *((int *)a3 + 12) < 0 )
              *((_DWORD *)a3 + 12) = v19;
          }
          else
          {
            ++*((_DWORD *)a3 + 8);
            if ( a2 == nullptr )
              goto LABEL_31;
            if ( a2[8] != 0 )
            {
              ++*((_DWORD *)a3 + 11);
              v10 = v19;
              if ( *((_DWORD *)a3 + 11) > a2[13] && *((_DWORD *)a3 + 10) == -1 )
                *((_DWORD *)a3 + 10) = v19;
            }
            else
            {
              if ( sub_100B312A(a2 + 9, v17, 0x10u) != 1 )
              {
LABEL_31:
                v10 = v19;
                goto LABEL_32;
              }
              ++*((_DWORD *)a3 + 11);
              v10 = v19;
              if ( *((_DWORD *)a3 + 11) > a2[13] && *((_DWORD *)a3 + 10) == -1 )
              {
                *((_DWORD *)a3 + 10) = v19;
                if ( a4 == 0 )
                {
                  v9 = sub_100B5BB3((int)v7, a3, 32);
                  if ( v9 == 0 )
                    goto LABEL_38;
                  break;
                }
              }
            }
          }
LABEL_32:
          memset(DstBuf, 0, sizeof(DstBuf));
          v11 = sub_100B5C5B((int)v7, DstBuf, 0x28u);
          if ( v18 != -1 )
            v11 += sub_100B5C5B((int)v7, Block, *(_DWORD *)(a1 + 52));
          if ( v11 != 0 )
            break;
          v9 = v10 + 1;
          v19 = v9;
          if ( v9 >= *(_DWORD *)(a1 + 8) )
            goto LABEL_36;
        }
      }
    }
  }
  v9 = 3508;
LABEL_38:
  free(v7);
  if ( Block != nullptr )
    free(Block);
  return v9;
}
