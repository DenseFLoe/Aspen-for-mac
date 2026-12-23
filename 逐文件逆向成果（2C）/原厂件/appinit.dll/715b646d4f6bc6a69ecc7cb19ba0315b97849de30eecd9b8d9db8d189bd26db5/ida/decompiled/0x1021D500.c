char __cdecl sub_1021D500(int *a1, _BYTE *a2)
{
  _DWORD v3[11]; // [esp-18h] [ebp-15D8h] BYREF
  int *v4[7]; // [esp+14h] [ebp-15ACh] BYREF
  int v5[5]; // [esp+30h] [ebp-1590h] BYREF
  _DWORD v6[2]; // [esp+44h] [ebp-157Ch] BYREF
  int v7; // [esp+4Ch] [ebp-1574h]
  void *v8; // [esp+50h] [ebp-1570h]
  _DWORD *v9; // [esp+54h] [ebp-156Ch]
  _DWORD *v10; // [esp+58h] [ebp-1568h]
  int v11; // [esp+5Ch] [ebp-1564h]
  _DWORD *v12; // [esp+60h] [ebp-1560h]
  _DWORD *v13; // [esp+64h] [ebp-155Ch]
  _DWORD *v14; // [esp+68h] [ebp-1558h]
  char *v15; // [esp+6Ch] [ebp-1554h]
  _DWORD *v16; // [esp+70h] [ebp-1550h]
  _DWORD *v17; // [esp+74h] [ebp-154Ch]
  char *v18; // [esp+78h] [ebp-1548h]
  _DWORD *v19; // [esp+7Ch] [ebp-1544h]
  _DWORD *v20; // [esp+80h] [ebp-1540h]
  char *v21; // [esp+84h] [ebp-153Ch]
  _DWORD *v22; // [esp+88h] [ebp-1538h]
  _DWORD *v23; // [esp+8Ch] [ebp-1534h]
  _DWORD *v24; // [esp+90h] [ebp-1530h]
  _DWORD v25[3]; // [esp+94h] [ebp-152Ch] BYREF
  int *v26; // [esp+A0h] [ebp-1520h]
  int v27; // [esp+A4h] [ebp-151Ch]
  int *v28; // [esp+A8h] [ebp-1518h]
  Concurrency::details::WorkItem *v29; // [esp+ACh] [ebp-1514h]
  _DWORD *v30; // [esp+B0h] [ebp-1510h]
  _DWORD *v31; // [esp+B4h] [ebp-150Ch]
  int v32; // [esp+B8h] [ebp-1508h]
  int **v33; // [esp+BCh] [ebp-1504h]
  int **v34; // [esp+C0h] [ebp-1500h]
  int *v35; // [esp+C4h] [ebp-14FCh]
  char *v36; // [esp+C8h] [ebp-14F8h]
  char *v37; // [esp+CCh] [ebp-14F4h]
  char *v38; // [esp+D0h] [ebp-14F0h]
  char *v39; // [esp+D4h] [ebp-14ECh]
  _DWORD *v40; // [esp+D8h] [ebp-14E8h]
  _DWORD *v41; // [esp+DCh] [ebp-14E4h]
  _DWORD *v42; // [esp+E0h] [ebp-14E0h]
  _DWORD *v43; // [esp+E4h] [ebp-14DCh]
  _DWORD **v44; // [esp+E8h] [ebp-14D8h]
  char **v45; // [esp+ECh] [ebp-14D4h]
  int **v46; // [esp+F0h] [ebp-14D0h]
  _DWORD *v47[3]; // [esp+F4h] [ebp-14CCh] BYREF
  _DWORD v48[11]; // [esp+100h] [ebp-14C0h] BYREF
  BOOL v49; // [esp+12Ch] [ebp-1494h]
  int *v50; // [esp+130h] [ebp-1490h]
  BOOL v51; // [esp+134h] [ebp-148Ch]
  int *v52; // [esp+138h] [ebp-1488h]
  char *String1; // [esp+13Ch] [ebp-1484h]
  bool v54; // [esp+143h] [ebp-147Dh]
  _DWORD *v55; // [esp+144h] [ebp-147Ch] BYREF
  char v56; // [esp+14Bh] [ebp-1475h]
  _DWORD v57[6]; // [esp+14Ch] [ebp-1474h] BYREF
  _DWORD v58[6]; // [esp+164h] [ebp-145Ch] BYREF
  _DWORD v59[6]; // [esp+17Ch] [ebp-1444h] BYREF
  _DWORD v60[6]; // [esp+194h] [ebp-142Ch] BYREF
  char String[4100]; // [esp+1ACh] [ebp-1414h] BYREF
  CHAR Buffer[1024]; // [esp+11B0h] [ebp-410h] BYREF
  int v63; // [esp+15BCh] [ebp-4h]

  v4[5] = nullptr;
  v56 = 0;
  if ( byte_1040FAF3 != 0 )
  {
    v51 = byte_1040FAF4 != 0;
    *a2 = v51;
    v49 = *a2 != 0 || (v50 = &dword_10410000, (v11 = (dword_10410004 - dword_10410000) / 24) != 0);
    v56 = v49;
    v48[10] = &dword_10410000;
    v7 = (dword_10410004 - dword_10410000) / 24;
    if ( v7 != 0 )
    {
      sub_10218E30(a1);
      v6[1] = a1;
      v6[0] = a1;
      v46 = (int **)v6;
      v48[9] = &dword_10410000;
      v5[4] = (int)&dword_10410000;
      v5[3] = dword_10410004;
      sub_10213050(v48, dword_10410004, (int)&dword_10410000);
      v45 = (char **)v48;
      v48[8] = &dword_10410000;
      v47[2] = &dword_10410000;
      v47[1] = (_DWORD *)dword_10410000;
      sub_10213050(v47, dword_10410000, (int)&dword_10410000);
      v44 = v47;
      v52 = *v46;
      v39 = *v45;
      v43 = v47[0];
      v42 = v47[0];
      v41 = v47[0];
      v40 = v47[0];
      v48[6] = v47[0];
      v38 = v39;
      v37 = v39;
      v36 = v39;
      v48[7] = v39;
      v4[1] = (int *)((v39 - (char *)v47[0]) / 24);
      v35 = v52;
      v34 = sub_1021BE40(v4, v47[0], v39, v52);
      v33 = v34;
      v52 = *v34;
      v3[10] = v52;
    }
  }
  else
  {
    v3[9] = v3;
    sub_101F83B0(v3, "Get Force host name.");
    sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
    sub_10218E30(&dword_10410000);
    byte_1040FAF3 = 1;
    v48[5] = 0;
    String[0] = 0;
    v32 = sub_1000DDCA(String, 4096);
    if ( v32 == 0 && String[0] != 0 )
    {
      String1 = strtok(String, " ,:\t\n");
      if ( _stricmp(String1, "NO-NET") == 0 || _stricmp(String1, "NO_NET") == 0 || _stricmp(String1, "NONET") == 0 )
      {
        v3[8] = v3;
        sub_101F83B0(v3, "found no-net Force host name.");
        sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
        *a2 = 1;
        byte_1040FAF4 = 1;
      }
      else
      {
        sub_101F83B0(v60, String1);
        v63 = 0;
        v31 = v60;
        sub_10212CA0(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60);
        v63 = -1;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
        v4[6] = v3;
        sub_101F83B0(v3, "found LSFORCEHOST name.");
        sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
        sub_101F83B0(v59, String1);
        v63 = 1;
        v30 = v59;
        sub_10212CA0(
          &dword_10410000,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59);
        v63 = -1;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
      }
      v56 = 1;
    }
    v3[7] = 1024;
    v48[4] = 0;
    Buffer[0] = 0;
    if ( GetEnvironmentVariableA("LSFORCEHOST", Buffer, 0x400u) != 0 )
    {
      v29 = (Concurrency::details::WorkItem *)v5;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v5);
      v63 = 2;
      sub_101F83B0(v57, (void *)" ,:\t\n");
      LOBYTE(v63) = 3;
      sub_101F83B0(v58, Buffer);
      LOBYTE(v63) = 4;
      sub_10213C70((int)v58, v5, (int)v57);
      LOBYTE(v63) = 3;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
      LOBYTE(v63) = 2;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
      v48[3] = v5;
      v28 = v5;
      v27 = v5[0];
      sub_10213050(&v55, v5[0], (int)v5);
      while ( 1 )
      {
        v48[2] = v5;
        v25[2] = v5;
        v25[1] = v5[1];
        sub_10213050(v25, v5[1], (int)v5);
        v24 = v25;
        v48[1] = (unsigned int)v55 < v25[0];
        v54 = (unsigned int)v55 < v25[0];
        if ( (unsigned int)v55 >= v25[0] )
          break;
        v23 = v55;
        v22 = v55;
        v21 = (char *)sub_102189E0(v55);
        if ( _stricmp(v21, "NO-NET") == 0
          || (v20 = v55, v19 = v55, v18 = (char *)sub_102189E0(v55), _stricmp(v18, "NO_NET") == 0)
          || (v17 = v55, v16 = v55, v15 = (char *)sub_102189E0(v55), _stricmp(v15, "NONET") == 0) )
        {
          *a2 = 1;
          sub_10218E30(a1);
          v4[3] = v3;
          sub_101F83B0(v3, "found no-net Force host name in Environment Var.");
          sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
          break;
        }
        v14 = v55;
        v13 = v55;
        sub_10212C40(a1, v55);
        v12 = v55;
        v8 = v55;
        v4[2] = v3;
        sub_10203FF0((char *)v3, "found LSFORCEHOST name.", (void **)v55);
        sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
        v10 = v55;
        v9 = v55;
        sub_10212C40(&dword_10410000, v55);
        v26 = v55;
        v55 += 6;
        v4[4] = v26;
      }
      v56 = 1;
      v63 = -1;
      sub_101F9610(v5);
    }
  }
  return v56;
}
