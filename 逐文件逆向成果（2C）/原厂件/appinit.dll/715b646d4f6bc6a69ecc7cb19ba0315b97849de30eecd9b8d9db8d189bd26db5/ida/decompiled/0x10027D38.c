int __cdecl sub_10027D38(int a1, char *Str, char *a3, int a4, int a5, _DWORD *a6)
{
  char v6; // bl
  int v7; // edi
  int v8; // ebp
  size_t v9; // eax
  void *v10; // edi
  size_t v12; // eax
  void *v13; // esi
  _DWORD *v14; // eax
  _DWORD *v15; // edi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  bool v21; // cc
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // ebp
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // esi
  int v42; // eax
  bool v43; // zf
  int v44; // eax
  int v45; // [esp-38h] [ebp-469Ch]
  int v46; // [esp-2Ch] [ebp-4690h]
  int v47; // [esp-14h] [ebp-4678h]
  int v48; // [esp-14h] [ebp-4678h]
  int v49; // [esp-8h] [ebp-466Ch]
  int v50; // [esp-8h] [ebp-466Ch]
  size_t v51; // [esp-4h] [ebp-4668h]
  size_t v52; // [esp-4h] [ebp-4668h]
  size_t Size; // [esp+0h] [ebp-4664h]
  char Destination[18000]; // [esp+14h] [ebp-4650h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = 0;
  sub_100154B2(Str);
  if ( *Str != 0 )
  {
    do
    {
      if ( Str[v7] == 35 )
        break;
      ++v7;
    }
    while ( Str[v7] != 0 );
  }
  Str[v7] = 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    strncat(a3, Str, a4 - 1);
  }
  v9 = strlen(Str);
  v10 = sub_10014645(v9 + 1);
  if ( v10 == nullptr )
    return -939519993;
  v12 = strlen(Str);
  memset(v10, 0, v12 + 1);
  if ( strncmp(Str, "01260062", 8u) == 0 )
  {
    v8 = 1;
    v51 = strlen(Str);
    strncpy((char *)v10, Str + 8, v51);
  }
  else
  {
    v52 = strlen(Str);
    strncpy((char *)v10, Str, v52);
  }
  memset(Destination, 49, sizeof(Destination));
  strcpy(Destination, Default);
  strcpy(&Destination[13500], Default);
  strcpy(&Destination[9000], Default);
  v13 = (void *)sub_100644E7((char)v10, 0);
  if ( v13 != nullptr || (v13 = (void *)sub_100644E7((char)v10, 0)) != nullptr )
  {
    free(v10);
    v14 = sub_10014645(0x1108u);
    v15 = v14;
    if ( v14 == nullptr )
    {
      free(v13);
      return -939519993;
    }
    sub_10027989(a1, (int)v14);
    sub_10064C3E((char *)v13, Destination, 10);
    free(v13);
    sub_10064A12(Destination, 1);
    if ( v8 == 1 )
    {
      v15[1] = sub_10064A12(Destination, 8);
      *v15 = sub_10064A12(Destination, 8);
      v16 = sub_10064A12(Destination, 32);
    }
    else
    {
      v17 = sub_10064A12(Destination, 4);
      v15[1] = v17;
      v18 = sub_1005FD89(v17);
      v19 = sub_10064A12(Destination, v18);
      v47 = v15[1];
      *v15 = v19;
      v20 = sub_1006065F(v47);
      v16 = sub_10064A12(Destination, v20);
    }
    v21 = *v15 <= 3;
    v15[2] = v16;
    if ( v21 )
    {
      v22 = sub_1005F17A(v15[1]);
      v15[1081] = sub_10064A12(Destination, v22);
      sub_10027A9E((int)Destination, (int)v15);
      sub_10027B95((int)Destination, (int)v15);
      v15[181] = sub_10064A12(Destination, 5);
      v23 = sub_10064A12(Destination, 4);
      v46 = v15[1];
      v15[182] = v23;
      v24 = sub_1005F86F(v46);
      v25 = sub_10064A12(Destination, v24);
      v45 = v15[1];
      v15[183] = v25;
      v15[183] += sub_1005FB1C(v45);
      v15[184] = sub_10064A12(Destination, 5);
      v26 = sub_10064A12(Destination, 4);
      v49 = v15[1];
      v15[185] = v26;
      v27 = sub_100601A1(v49);
      v28 = sub_10064A12(Destination, v27);
      v48 = v15[1];
      v15[186] = v28;
      v29 = sub_100601A1(v48);
      if ( v15[186] == sub_10064946(v29) )
        v15[186] = 2500;
      else
        v15[186] += sub_1005FB1C(v15[1]);
      if ( (int)v15[1] > 10 || (unsigned int)(a5 - 950) <= 0xB )
        v30 = sub_1005FC99(19);
      else
        v30 = sub_1005FC99(10);
      v31 = sub_10064A12(Destination, v30);
      Size = v15[1];
      v15[187] = v31;
      v32 = sub_10060290(Size);
      v33 = sub_10064A12(Destination, v32);
      v34 = sub_10064A12(Destination, 32);
      sub_1020DAB0(v15 + 189, "%lx", v34);
      v35 = sub_10064A12(Destination, 4);
      v15[694] = v35;
      if ( v35 > 0 )
        sub_10028355(Destination, v15);
      v36 = sub_10064A12(Destination, 16);
      v21 = *v15 < 2;
      v15[1015] = v36;
      if ( v21 )
        sub_10027C02((int)Destination, (int)v15);
      else
        sub_10028462(Destination, v15);
      v37 = sub_100606A7(v15[1]);
      v38 = sub_10064A12(Destination, v37);
      v15[1048] = v38;
      if ( v38 > 0 )
        sub_100282B4(Destination, v15);
      v39 = sub_10064A12(Destination, 2);
      v50 = v15[1];
      v15[1079] = v39;
      v40 = sub_100602F0(v50);
      v41 = sub_10064A12(Destination, v40);
      v15[1080] = sub_1005FDBA(v15[1], v15[1079]) * v41;
      sub_10027AEC(Destination, (int)v15);
      if ( (int)v15[1] >= 13 )
        v6 = sub_10064A12(Destination, 4);
      v21 = v15[1] <= 15;
      v15[188] = v33 | ((v6 & 0xF) << 12);
      if ( !v21 )
      {
        v15[1082] = sub_10064A12(Destination, 6);
        v15[1083] = sub_10064A12(Destination, 6);
        v15[1084] = sub_10064A12(Destination, 6);
        v42 = sub_10064A12(Destination, 6);
        v43 = v15[1082] == 25;
        v15[1085] = v42;
        if ( v43 )
          v15[1082] = -1;
        if ( v15[1083] == 61 )
          v15[1083] = -1;
        if ( v15[1084] == 25 )
          v15[1084] = -1;
        if ( v42 == 61 )
          v15[1085] = -1;
      }
      if ( (int)v15[1] >= 18 )
        v15[1086] = sub_10064A12(Destination, 8);
      if ( (int)*v15 >= 3 )
        *((_QWORD *)v15 + 544) = sub_10064964(Destination, 64);
      if ( strcmp(Destination, Default) != 0 )
      {
        v44 = sub_1005FC99(20);
        v15[187] = sub_10064964(Destination, v44);
      }
      *a6 = v15;
      return 0;
    }
    else
    {
      free(v15);
      return 78;
    }
  }
  else
  {
    free(v10);
    return 1;
  }
}
