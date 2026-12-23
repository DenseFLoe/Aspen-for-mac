int __cdecl sub_10045D90(char *Src, char *Source, int a3, int a4, int a5, _DWORD *a6, void **a7, _DWORD *a8)
{
  int v8; // edi
  _DWORD *v9; // ebp
  int v11; // eax
  void **v12; // esi
  int v13; // eax
  int v14; // eax
  _DWORD *v15; // ecx
  _DWORD *v16; // eax
  int v17; // esi
  int v18; // ebx
  int v19; // ebp
  int v20; // eax
  int v21; // ebx
  int v22; // ebp
  int v23; // esi
  int v24; // ebx
  int v25; // ebx
  int v26; // ecx
  int v27; // ebx
  int v28; // eax
  int v29; // eax
  const char *v30; // eax
  int v31; // eax
  void *v32; // ecx
  void *v33; // [esp-14h] [ebp-25ACh]
  void *Block; // [esp+10h] [ebp-2588h] BYREF
  int v36; // [esp+14h] [ebp-2584h] BYREF
  int v37; // [esp+18h] [ebp-2580h] BYREF
  int v38; // [esp+1Ch] [ebp-257Ch] BYREF
  int v39; // [esp+20h] [ebp-2578h] BYREF
  int v40; // [esp+24h] [ebp-2574h] BYREF
  int v41; // [esp+28h] [ebp-2570h] BYREF
  int v42; // [esp+2Ch] [ebp-256Ch] BYREF
  int v43; // [esp+30h] [ebp-2568h] BYREF
  int v44; // [esp+34h] [ebp-2564h]
  int v45; // [esp+38h] [ebp-2560h] BYREF
  _BYTE v46[20]; // [esp+3Ch] [ebp-255Ch] BYREF
  void *v47[63]; // [esp+50h] [ebp-2548h] BYREF
  char v48[208]; // [esp+14Ch] [ebp-244Ch] BYREF
  char Destination[200]; // [esp+21Ch] [ebp-237Ch] BYREF
  char Str1[200]; // [esp+2E4h] [ebp-22B4h] BYREF
  _BYTE v51[200]; // [esp+3ACh] [ebp-21ECh] BYREF
  char Buffer[1040]; // [esp+474h] [ebp-2124h] BYREF
  CHAR MultiByteStr[1044]; // [esp+884h] [ebp-1D14h] BYREF
  char v54[6400]; // [esp+C98h] [ebp-1900h] BYREF

  v8 = -1;
  v38 = -1;
  v41 = -1;
  v37 = -1;
  v42 = -1;
  v40 = 0;
  v45 = 17;
  if ( Src == nullptr )
    return 11;
  v9 = a8;
  if ( a8 == nullptr || a6 == nullptr )
    return 11;
  *a8 = 0;
  *a6 = 0;
  sub_100029F6(v54, Src, 6400);
  if ( sub_10019575(v47) != 0 )
    return v8;
  sub_1002772B(&v36);
  sub_1008263F(v36, Src, Source, a3, (int)&Block);
  sub_100029F6(Src, v54, 6400);
  if ( Block != nullptr )
  {
    sub_10019E3F(MultiByteStr, 1041);
    if ( sub_100195CD((_DWORD *)v47[0], MultiByteStr, (const char *)Block + 148, (const char *)Block + 661) != 0 )
      sub_100149D8(4, off_10405CE4[0], 601, (const char *)0xF8);
  }
  else
  {
    if ( sub_10058B88(v36, Src, Source, a3, (int)&Block, (int)v47[0], 0, nullptr, 0) != 0 )
    {
      sub_10019B37(v47);
      v11 = sub_10027874(v36);
      sub_100307CD(v11);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      sub_10027726(&v36);
      return -3;
    }
    sub_100029F6(Src, v54, 6400);
  }
  sub_10027726(&v36);
  if ( Block == nullptr )
    return v8;
  if ( sub_10046A1A(Block) != 0 )
  {
    sub_100149D8(4, off_10405CE4[0], 631, (const char *)0x14B);
    sub_10019B37(v47);
    if ( Block != nullptr )
      free(Block);
    return -15;
  }
  v12 = a7;
  if ( a7 != nullptr )
    *a7 = Block;
  if ( sub_101F47F0() != 0 )
  {
    v13 = *((_DWORD *)Block + 34);
    if ( v13 != 0 && v13 != 2 )
    {
      sub_100149D8(4, off_10405CE4[0], 653, (const char *)0xF9);
      sub_10019B37(v47);
      if ( a7 == nullptr && Block != nullptr )
        free(Block);
      return -6;
    }
  }
  v14 = sub_101F47F0();
  v15 = Block;
  if ( v14 == 0 && *((_DWORD *)Block + 34) != 1 )
  {
    sub_100149D8(4, off_10405CE4[0], 663, (const char *)0x11E);
    sub_10019B37(v47);
    if ( a7 == nullptr && Block != nullptr )
      free(Block);
    return -8;
  }
  if ( *((int *)Block + 1189) > 6 )
  {
    if ( *((_DWORD *)Block + 1182) != 0 )
    {
      v33 = Block;
      *a6 = 1;
      sub_10005267((int)v33, (int)&v38, (int)&v41, (int)&v37, (int)&v42);
      sub_100149D8(4, off_10405CE4[0], 916, (const char *)0xB4);
      v16 = Block;
      goto LABEL_71;
    }
    if ( *((_DWORD *)Block + 1182) == 1 )
    {
      sub_100149D8(4, off_10405CE4[0], 744, (const char *)0xFA);
LABEL_39:
      sub_10019B37(v47);
      if ( v12 == nullptr && Block != nullptr )
        free(Block);
      return v8;
    }
  }
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    v44 = 0;
    if ( *((int *)Block + 395) > 0 )
    {
      v17 = v44;
      v18 = 0;
      v19 = 5;
      do
      {
        v15[v19] = v15[v19 + 22];
        sub_100029F6((char *)Block + v18 + 1204, (const char *)Block + v18 + 1584, 17);
        sub_100029F6((char *)Block + v18 + 1391, Default, 17);
        v15 = Block;
        ++v17;
        v18 += 17;
        ++v19;
      }
      while ( v17 < *((_DWORD *)Block + 395) );
      v12 = a7;
    }
    v15[300] = v15[395];
    v15 = Block;
  }
  v20 = sub_10005267((int)v15, (int)&v38, (int)&v41, (int)&v37, (int)&v42);
  if ( v20 != 0 && v20 != 48 )
  {
    sub_100149D8(4, off_10405CE4[0], 829, (const char *)0xFB);
    sub_10019B37(v47);
    if ( v12 == nullptr && Block != nullptr )
      free(Block);
    return -7;
  }
  v16 = Block;
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    v21 = 0;
    if ( *((int *)Block + 395) > 0 )
    {
      v22 = 0;
      v23 = 5;
      do
      {
        v16[v23] = 0;
        memset((char *)Block + v22 + 1204, 0, 0x11u);
        v16 = Block;
        ++v21;
        v22 += 17;
        ++v23;
      }
      while ( v21 < *((_DWORD *)Block + 395) );
      v12 = a7;
    }
    v16[300] = 1;
    v16 = Block;
  }
  if ( (int)v16[1186] > 4 )
  {
    sub_100149D8(4, off_10405CE4[0], 865, (const char *)0x11D);
    goto LABEL_39;
  }
  if ( v16[36] == 1 && v16[299] != 2500 && v16[34] != 1 )
  {
    if ( sub_1004C3CF() != 0 )
      sub_100149D8(4, off_10405CE4[0], 895, (const char *)0xFC);
    v16 = Block;
  }
  v9 = a8;
LABEL_71:
  if ( (int)v16[1186] > 4 )
  {
    sub_100149D8(4, off_10405CE4[0], 929, (const char *)0x11D);
    goto LABEL_39;
  }
  v24 = sub_10046958(Source, (int)v16);
  if ( v24 < 0 )
  {
    sub_100149D8(4, off_10405CE4[0], 967, (const char *)0x56);
    sub_10019B37(v47);
    if ( v12 == nullptr && Block != nullptr )
      free(Block);
    if ( v24 == -1 )
      return -4;
    return v8;
  }
  memset(v46, 0, 0x12u);
  v25 = sub_10017A77(Source, v46, &v45);
  if ( v25 != 0 )
  {
    sub_100149D8(4, off_10405CE4[0], 985, (const char *)0xBB);
    sub_10019B37(v47);
LABEL_128:
    if ( v12 == nullptr && Block != nullptr )
      free(Block);
    return v25;
  }
  if ( sub_100468D6(Block, v46, &v40) == 0 && v40 == 1 )
  {
    sub_100149D8(4, off_10405CE4[0], 1000, (const char *)0xF4);
    sub_10019B37(v47);
    if ( v12 == nullptr && Block != nullptr )
      free(Block);
    return -10;
  }
  if ( Block != nullptr
    && (sub_101F47F0() != 0 && *((_DWORD *)Block + 34) == 0 || sub_101F47F0() == 0 && *((_DWORD *)Block + 34) == 1)
    && *((_DWORD *)Block + 1332) != 0 )
  {
    memset(v48, 0, sizeof(v48));
    sub_10084AAA(14, 106);
    sub_1004F446(*((_DWORD *)Block + 1188), v48);
    memset(Buffer, 0, sizeof(Buffer));
    sub_10050D72(*((_DWORD *)Block + 1188), -1, Buffer, 1040);
    v26 = *((_DWORD *)Block + 34);
    if ( v26 == 1 )
    {
      v27 = 11;
    }
    else
    {
      v27 = v39;
      if ( v26 == 0 )
        v27 = 9;
    }
    if ( sub_10084B22(*((_DWORD *)Block + 1189), *((_DWORD *)Block + 1188), Buffer, (int)v48, v27) != 0 )
    {
      sub_100149D8(2, off_10405CE4[0], 1086, "Failed to initialize cloud usage database.");
      sub_100149D8(4, off_10405CE4[0], 1087, (const char *)0x144);
    }
    if ( sub_1004FD09(Buffer) != 0 || sub_1004F72E(Buffer) != 0 )
    {
      if ( sub_1004FD09(Buffer) != 0 && sub_10050B01(Buffer) != 0 )
      {
        sub_100149D8(2, off_10405CE4[0], 1113, "Usage log file %s exist with invalid header.", Buffer);
        sub_100149D8(4, off_10405CE4[0], 1114, (const char *)0x144);
      }
    }
    else
    {
      sub_100504FA(Buffer, *((_DWORD *)Block + 1188), v27, v48);
    }
  }
  v28 = sub_10043CA2(Block);
  v25 = v28;
  if ( v28 == 0 )
    goto LABEL_114;
  v29 = v28 - 1;
  if ( v29 == 0 )
  {
    v25 = -12;
    sub_100149D8(4, off_10405CE4[0], 1136, (const char *)0xEF);
LABEL_110:
    if ( v25 == -12 )
    {
LABEL_113:
      sub_10019B37(v47);
      goto LABEL_128;
    }
    if ( v25 == -11 )
      goto LABEL_112;
LABEL_114:
    v30 = (const char *)Block;
    goto LABEL_115;
  }
  if ( v29 != 1 )
    goto LABEL_110;
  v25 = -11;
  sub_100149D8(4, off_10405CE4[0], 1147, (const char *)0x11C);
LABEL_112:
  v30 = (const char *)Block;
  if ( *((_DWORD *)Block + 1) != 2 )
    goto LABEL_113;
LABEL_115:
  sub_100029F6(v51, v30 + 148, 200);
  sub_100029F6(Str1, (const char *)Block + 661, 200);
  sub_1000F420(*((_DWORD *)Block + 1188), v51, Destination, 200);
  v31 = sub_1003D17B(Destination, Str1, &v39, &v43);
  v32 = Block;
  if ( v31 != 1 )
    goto LABEL_122;
  if ( *((_DWORD *)Block + 1194) != v43 )
  {
    sub_100149D8(4, off_10405CE4[0], 1186, (const char *)0xFE);
    goto LABEL_39;
  }
  if ( a4 == 1 )
  {
    v8 = sub_1004425D(v39, Block, v9);
    if ( v8 != 0 )
    {
      sub_100149D8(4, off_10405CE4[0], 1240, (const char *)0xB3);
      goto LABEL_39;
    }
    v32 = Block;
  }
  else
  {
LABEL_122:
    *v9 = 1;
  }
  if ( v12 == nullptr && v32 != nullptr )
  {
    free(v32);
    Block = nullptr;
  }
  sub_10019B37(v47);
  return 0;
}
