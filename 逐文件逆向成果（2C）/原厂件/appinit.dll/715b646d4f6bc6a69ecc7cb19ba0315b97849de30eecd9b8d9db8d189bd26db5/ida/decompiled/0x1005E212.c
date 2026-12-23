int __cdecl sub_1005E212(char *Str, _DWORD *a2, int a3)
{
  int v3; // edi
  int v4; // ebp
  size_t v5; // eax
  void *v6; // ebx
  size_t v8; // eax
  void *v9; // edi
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  bool v17; // cc
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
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
  bool v33; // zf
  int v34; // eax
  int v35; // [esp-28h] [ebp-4688h]
  int v36; // [esp-1Ch] [ebp-467Ch]
  int v37; // [esp-18h] [ebp-4678h]
  int v38; // [esp-10h] [ebp-4670h]
  int v39; // [esp-Ch] [ebp-466Ch]
  size_t v40; // [esp-8h] [ebp-4668h]
  size_t v41; // [esp-8h] [ebp-4668h]
  char Destination[18000]; // [esp+10h] [ebp-4650h] BYREF

  v3 = 0;
  v4 = 0;
  sub_100154B2(Str);
  if ( *Str != 0 )
  {
    do
    {
      if ( Str[v3] == 35 )
        break;
      ++v3;
    }
    while ( Str[v3] != 0 );
  }
  Str[v3] = 0;
  v5 = strlen(Str);
  v6 = sub_10014645(v5 + 1);
  if ( v6 == nullptr )
    return -939519993;
  v8 = strlen(Str);
  memset(v6, 0, v8 + 1);
  if ( strncmp(Str, "01260062", 8u) == 0 )
  {
    v4 = 1;
    v40 = strlen(Str);
    strncpy((char *)v6, Str + 8, v40);
  }
  else
  {
    v41 = strlen(Str);
    strncpy((char *)v6, Str, v41);
  }
  memset(Destination, 49, sizeof(Destination));
  strcpy(Destination, Default);
  strcpy(&Destination[13500], Default);
  strcpy(&Destination[9000], Default);
  v9 = (void *)sub_100644E7((char)v6, a3);
  if ( v9 == nullptr )
  {
    v9 = (void *)sub_100644E7((char)v6, 0);
    if ( v9 == nullptr )
    {
      free(v6);
      return 14;
    }
  }
  free(v6);
  v10 = sub_10014645(0xE88u);
  v11 = v10;
  if ( v10 == nullptr )
  {
    free(v9);
    return 2;
  }
  memset(v10, 0, 0xE88u);
  sub_10064C3E((char *)v9, Destination, 10);
  free(v9);
  sub_10064A12(Destination, 1);
  if ( v4 == 1 )
  {
    v11[1] = sub_10064A12(Destination, 8);
    *v11 = sub_10064A12(Destination, 8);
    v12 = sub_10064A12(Destination, 32);
  }
  else
  {
    v13 = sub_10064A12(Destination, 4);
    v11[1] = v13;
    v14 = sub_1005FD89(v13);
    v15 = sub_10064A12(Destination, v14);
    v37 = v11[1];
    *v11 = v15;
    v16 = sub_1006065F(v37);
    v12 = sub_10064A12(Destination, v16);
  }
  v17 = *v11 <= 2;
  v11[2] = v12;
  if ( !v17 )
  {
    free(v11);
    return 14;
  }
  v18 = sub_10064A12(Destination, 2);
  v39 = v11[1];
  v11[3] = v18;
  v19 = sub_1005F17A(v39);
  v11[924] = sub_10064A12(Destination, v19);
  sub_1005E6C6(Destination, v11);
  sub_1005E8CD(Destination, v11);
  v11[920] = sub_10064A12(Destination, 8);
  v11[921] = sub_10064A12(Destination, 11);
  v11[23] = sub_10064A12(Destination, 5);
  v11[24] = sub_10064A12(Destination, 4);
  v11[25] = sub_10064A12(Destination, 14);
  v11[26] = sub_10064A12(Destination, 5);
  v20 = sub_10064A12(Destination, 4);
  v36 = v11[1];
  v11[27] = v20;
  v21 = sub_100601A1(v36);
  v22 = sub_10064A12(Destination, v21);
  v35 = v11[1];
  v11[28] = v22;
  v23 = sub_100601A1(v35);
  if ( v11[28] == sub_10064946(v23) )
    v11[28] = 2500;
  else
    v11[28] += sub_1005FB1C(v11[1]);
  v24 = sub_1005FC99(19);
  v25 = sub_10064A12(Destination, v24);
  v38 = v11[1];
  v11[29] = v25;
  v26 = sub_100601CA(v38);
  v11[30] = sub_10064A12(Destination, v26);
  v27 = sub_10064A12(Destination, 32);
  sub_1020DAB0(v11 + 31, "%lx", v27);
  v28 = sub_10064A12(Destination, 4);
  v11[568] = v28;
  if ( v28 > 0 )
    sub_1005E98F(Destination, v11);
  sub_1005E788(Destination, v11);
  v29 = sub_100606A7(v11[1]);
  v30 = sub_10064A12(Destination, v29);
  v11[889] = v30;
  if ( v30 > 0 )
    sub_1005EA33(Destination, v11);
  sub_1005E714(Destination, v11);
  v11[922] = sub_10064A12(Destination, 14);
  v31 = sub_10064A12(Destination, 14);
  v17 = v11[1] <= 15;
  v11[923] = v31;
  if ( !v17 )
  {
    v11[925] = sub_10064A12(Destination, 6);
    v11[926] = sub_10064A12(Destination, 6);
    v11[927] = sub_10064A12(Destination, 6);
    v32 = sub_10064A12(Destination, 6);
    v33 = v11[925] == 25;
    v11[928] = v32;
    if ( v33 )
      v11[925] = -1;
    if ( v11[926] == 61 )
      v11[926] = -1;
    if ( v11[927] == 25 )
      v11[927] = -1;
    if ( v32 == 61 )
      v11[928] = -1;
  }
  if ( (int)v11[1] >= 18 )
    v11[929] = sub_10064A12(Destination, 8);
  if ( strcmp(Destination, Default) != 0 )
  {
    v34 = sub_1005FC99(20);
    v11[29] = sub_10064964(Destination, v34);
  }
  *a2 = v11;
  return 0;
}
