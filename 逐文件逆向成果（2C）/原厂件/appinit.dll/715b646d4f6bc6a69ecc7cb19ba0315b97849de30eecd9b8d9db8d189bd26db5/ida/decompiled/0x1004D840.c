int __cdecl sub_1004D840(unsigned int a1, int a2, int a3)
{
  void *v3; // esi
  int v4; // edi
  int v6; // eax
  int v7; // ebp
  size_t v8; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-14h] BYREF
  void *Block; // [esp+18h] [ebp-10h] BYREF
  size_t Count; // [esp+1Ch] [ebp-Ch] BYREF
  size_t v12; // [esp+20h] [ebp-8h] BYREF
  _BYTE *v13; // [esp+24h] [ebp-4h] BYREF

  v3 = nullptr;
  v9 = 0;
  v13 = nullptr;
  Block = nullptr;
  v8 = 0;
  Count = 0;
  v12 = 0;
  if ( a3 == 0 )
  {
    v4 = 3501;
    goto LABEL_3;
  }
  if ( a1 > 3 )
  {
    v4 = 3518;
    goto LABEL_3;
  }
  if ( (unsigned int)(a2 - 1) > 0xB )
  {
    v4 = 3519;
    goto LABEL_3;
  }
  v4 = sub_1004DC81(a1, a2, &v9, &v13);
  if ( v4 != 0 )
    goto LABEL_3;
  if ( v9 == 0 )
  {
    v4 = 3525;
    goto LABEL_3;
  }
  if ( v13 == nullptr || (*v13 & 0x10) == 0 )
    return 3526;
  if ( *(_DWORD *)(a3 + 3076) != 0 )
  {
    if ( *(_DWORD *)(v9 + 4 * a2) != 0 )
      goto LABEL_21;
  }
  else if ( *(_DWORD *)(v9 + 4 * a2) == 0 && *(_BYTE *)(a3 + 3080) == 0 )
  {
LABEL_21:
    v4 = sub_1004D773((char **)&Block, (char *)(a3 + 4), 1024);
    if ( v4 == 0 )
    {
      v4 = sub_1004D773((char **)&Count, (char *)(a3 + 1028), 1024);
      if ( v4 == 0 )
      {
        v4 = sub_1004D773((char **)&v12, (char *)(a3 + 2052), 1024);
        if ( v4 == 0 )
        {
          if ( *(_DWORD *)(a3 + 3076) == 0
            || (v6 = sub_1004D773((char **)&v8, (char *)(a3 + 3080), 1024), v3 = (void *)v8, v4 = v6, v6 == 0) )
          {
            v7 = v9;
            free(*(void **)(v9 + 4 * a2 + 260));
            *(_DWORD *)(v7 + 4 * a2 + 260) = Block;
            free(*(void **)(v7 + 4 * a2 + 312));
            *(_DWORD *)(v7 + 4 * a2 + 312) = v3;
            free(*(void **)(v7 + 4 * a2 + 364));
            *(_DWORD *)(v7 + 4 * a2 + 364) = Count;
            free(*(void **)(v7 + 4 * a2 + 416));
            *(_DWORD *)(v7 + 4 * a2 + 416) = v12;
            return v4;
          }
        }
      }
    }
LABEL_3:
    free(Block);
    free(v3);
    free((void *)Count);
    free((void *)v12);
    return v4;
  }
  return 3536;
}
