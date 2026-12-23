int __cdecl sub_100B48A6(int a1, int a2, int a3)
{
  void *v3; // esi
  int v4; // edi
  signed int v5; // eax
  char *v6; // eax
  char *v7; // ebp
  void *v8; // ebp
  int v10; // [esp+Ch] [ebp-54h] BYREF
  void *Block; // [esp+10h] [ebp-50h] BYREF
  void *v12; // [esp+14h] [ebp-4Ch] BYREF
  int v13; // [esp+18h] [ebp-48h] BYREF
  int v14; // [esp+1Ch] [ebp-44h] BYREF
  void *v15; // [esp+20h] [ebp-40h]
  size_t v16; // [esp+24h] [ebp-3Ch]
  _BYTE v17[16]; // [esp+28h] [ebp-38h] BYREF
  _BYTE Src[40]; // [esp+38h] [ebp-28h] BYREF

  v3 = nullptr;
  v12 = nullptr;
  v14 = 0;
  v13 = 0;
  v10 = 0;
  v15 = nullptr;
  Block = nullptr;
  if ( a1 == 0 || a2 == 0 )
    return 3501;
  memset(Src, 0, sizeof(Src));
  memset(v17, 0, sizeof(v17));
  memset(&byte_1053A070, 0, 0x200u);
  v4 = sub_100B53D0(0, a1, *(_DWORD *)(*(_DWORD *)a2 + 4), Src, (int)&Block, (int)&v13);
  if ( v4 == 0 )
  {
    memmove(v17, (const void *)(*(_DWORD *)a2 + 36), 0x10u);
    v4 = sub_100B4414(a1, v17, 0x10u, Src, 8u, &v12, (size_t *)&v14);
    if ( v4 == 0 )
    {
      v5 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 8);
      v16 = v5;
      if ( v5 > 0 )
      {
        v6 = (char *)sub_10014645(v5 + 2);
        v7 = v6;
        v15 = v6;
        if ( v6 != nullptr )
        {
          if ( *(_DWORD *)(a2 + 20) != 0 && *(_DWORD *)(a2 + 8) != 0 )
            memmove(v6, *(const void **)(a2 + 20), *(_DWORD *)(a2 + 8));
          if ( *(_DWORD *)(a2 + 24) != 0 && *(_DWORD *)(a2 + 12) != 0 )
            memmove(&v7[*(_DWORD *)(a2 + 8)], *(const void **)(a2 + 24), *(_DWORD *)(a2 + 12));
          v4 = sub_100B4414(a1, v7, v16, Src, 8u, (void **)&v10, (size_t *)&v13);
          if ( v4 != 0 )
          {
            v3 = (void *)v10;
          }
          else
          {
            v8 = v12;
            sub_100149D8(2, off_1040A8F0[0], 986, "CPD write with key %s and value size %d ", (const char *)v12, v13);
            v3 = (void *)v10;
            if ( dword_104F440C != nullptr )
              v4 = dword_104F440C(a3, *(_DWORD *)(*(_DWORD *)a2 + 4), v8, v14, v10, v13, &byte_1053A070);
            else
              v4 = 3525;
            sub_100149D8(2, off_1040A8F0[0], 988, "CPD write returned with code %d ", v4);
          }
        }
        else
        {
          v4 = 3509;
        }
      }
    }
  }
  if ( Block != nullptr )
    free(Block);
  if ( v12 != nullptr )
    free(v12);
  if ( v3 != nullptr )
    free(v3);
  if ( v15 != nullptr )
    free(v15);
  if ( v4 != 0 && byte_1053A070 != 0 )
    sub_100149D8(2, off_1040A8F0[0], 1001, &byte_1053A070);
  return sub_100B4FBD(v4);
}
