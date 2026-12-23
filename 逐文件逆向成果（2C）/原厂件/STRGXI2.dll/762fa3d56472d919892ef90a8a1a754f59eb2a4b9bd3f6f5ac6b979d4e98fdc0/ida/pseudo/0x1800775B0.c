__int64 __fastcall sub_1800775B0(__int64 a1)
{
  int v2; // edi
  int v3; // ebx
  __int64 *v4; // rax
  int v6; // ecx
  __int64 v7; // rax
  unsigned int v9; // esi
  void *v10; // rax
  __int64 *v11; // rbx
  _DWORD *v12; // rcx
  char *v13; // rdx
  signed __int64 v14; // r8
  char v15; // al
  __int64 v16; // rdx
  char *v17; // rcx
  char v18; // al
  char *v19; // rdx
  __int64 v20; // rcx
  char v21; // al
  int v22; // [rsp+30h] [rbp-1C8h] BYREF
  void *Block; // [rsp+38h] [rbp-1C0h] BYREF
  _BYTE v24[208]; // [rsp+40h] [rbp-1B8h] BYREF
  char v25[208]; // [rsp+110h] [rbp-E8h] BYREF

  v2 = 0;
  memset(v24, 0, 0xC8u);
  memset(v25, 0, 0xC8u);
  v3 = 0;
  v4 = (__int64 *)&unk_180518168;
  while ( *(v4 - 1) != 0 )
  {
    if ( *v4 == 0 )
    {
      ++v3;
      break;
    }
    if ( v4[1] == 0 )
    {
      v3 += 2;
      break;
    }
    if ( v4[2] == 0 )
    {
      v3 += 3;
      break;
    }
    if ( v4[3] == 0 )
    {
      v3 += 4;
      break;
    }
    v4 += 5;
    v3 += 5;
    if ( (__int64)v4 >= (__int64)&qword_18051BFE8 )
      break;
  }
  if ( v3 == 2000 )
    return -1;
  v6 = sub_180069CB0();
  v22 = v6;
  if ( v6 == -1 )
  {
    if ( (unsigned int)sub_1800AA190(&v22) != 0 )
      return 1;
    v6 = v22;
    v2 = 1;
  }
  v7 = -1;
  while ( *(_BYTE *)(a1 + v7++ + 1) != 0 )
    ;
  v9 = sub_1800CFC80(v6, a1, 0, (int)v7 + 1, (__int64)&Block);
  if ( v9 != 0 )
  {
    if ( v2 == 1 )
      sub_1800AA230(&v22);
    return v9;
  }
  else
  {
    v10 = sub_180025470(0x4D0u);
    v11 = (__int64 *)((char *)&unk_180518160 + 8 * v3);
    *v11 = (__int64)v10;
    if ( v10 != nullptr )
    {
      memset(v10, 0, 0x4D0u);
      v12 = Block;
      v13 = (char *)Block + 12;
      v14 = v24 - ((_BYTE *)Block + 12);
      do
      {
        v15 = *v13++;
        v13[v14 - 1] = v15;
      }
      while ( v15 != 0 );
      sub_18001CE70(v12[2], (__int64)v24, v25, 200);
      v16 = *v11;
      v17 = v25;
      do
      {
        v18 = *v17;
        ++v16;
        ++v17;
        *(_BYTE *)(v16 - 1) = v18;
      }
      while ( v18 != 0 );
      v19 = (char *)Block + 212;
      v20 = *v11 + 200;
      do
      {
        v21 = *v19;
        ++v20;
        ++v19;
        *(_BYTE *)(v20 - 1) = v21;
      }
      while ( v21 != 0 );
      ++dword_180518158;
      free(Block);
      if ( v2 == 1 )
        sub_1800AA230(&v22);
      return 0;
    }
    else
    {
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      if ( v2 == 1 )
        sub_1800AA230(&v22);
      return 32;
    }
  }
}
