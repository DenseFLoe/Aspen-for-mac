int __cdecl sub_1004DD05(int a1, int a2)
{
  BOOL v2; // ebx
  BOOL v3; // ebp
  BOOL v4; // edi
  int v6; // esi
  _DWORD *v8; // [esp+10h] [ebp-1434h] BYREF
  int v9; // [esp+14h] [ebp-1430h]
  int v10; // [esp+18h] [ebp-142Ch]
  int v11; // [esp+1Ch] [ebp-1428h]
  int v12; // [esp+20h] [ebp-1424h]
  int v13; // [esp+24h] [ebp-1420h]
  int v14; // [esp+28h] [ebp-141Ch]
  int v15; // [esp+2Ch] [ebp-1418h]
  int v16; // [esp+30h] [ebp-1414h]
  int v17; // [esp+34h] [ebp-1410h]
  int v18; // [esp+38h] [ebp-140Ch] BYREF
  char Source[1024]; // [esp+3Ch] [ebp-1408h] BYREF
  _DWORD v20[1026]; // [esp+43Ch] [ebp-1008h] BYREF

  v8 = nullptr;
  v18 = 1024;
  v2 = false;
  v3 = false;
  v15 = 0;
  v11 = 0;
  v17 = 0;
  v13 = 0;
  v16 = 0;
  v4 = false;
  v9 = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  if ( sub_1000FABC() != 0 )
    return 0;
  if ( sub_1001AA9C(Source, &v18, a2) != 0 )
    return 3534;
  switch ( a1 )
  {
    case 1:
      v6 = sub_1004DC81(0, 1, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      v2 = v8[66] == 0;
      break;
    case 2:
      v6 = sub_1004DC81(0, 2, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[67] == 0 )
        v17 = 1;
      break;
    case 3:
      v6 = sub_1004DC81(0, 3, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[68] == 0 )
        v15 = 1;
      break;
    case 4:
      v6 = sub_1004DC81(0, 4, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[69] == 0 )
        v16 = 1;
      break;
    case 5:
      v6 = sub_1004DC81(0, 5, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      v3 = v8[70] == 0;
      break;
    case 6:
      v6 = sub_1004DC81(0, 6, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[71] == 0 )
        v13 = 1;
      break;
    case 7:
      v6 = sub_1004DC81(0, 7, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      v4 = v8[72] == 0;
      break;
    case 8:
      v6 = sub_1004DC81(0, 8, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[73] == 0 )
        v11 = 1;
      break;
    case 9:
      v6 = sub_1004DC81(0, 9, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[74] == 0 )
        v9 = 1;
      break;
    case 10:
      v6 = sub_1004DC81(0, 10, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[75] == 0 )
        v12 = 1;
      break;
    case 11:
      v6 = sub_1004DC81(0, 11, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[76] == 0 )
        v10 = 1;
      break;
    case 12:
      v6 = sub_1004DC81(0, 12, &v8, nullptr);
      if ( v6 != 0 || v8 == nullptr )
        return v6;
      if ( v8[77] == 0 )
        v14 = 1;
      break;
    default:
      return 3534;
  }
  memset(v20, 0, sizeof(v20));
  v20[0] = 4104;
  if ( sub_100144F0((char *)&v20[1], Source, 0x3FFu) == -1
    || sub_100144F0((char *)&v20[770], Source, 0x3FFu) == -1
    || sub_100144F0((char *)&v20[257], Source, 0x3FFu) == -1
    || sub_100144F0((char *)&v20[513], Source, 0x3FFu) == -1 )
  {
    return 3534;
  }
  v20[769] = 1;
  if ( v2 )
    return sub_1004D840(0, 1, (int)v20);
  if ( v3 )
    return sub_1004D840(0, 5, (int)v20);
  if ( v15 == 1 )
    return sub_1004D840(0, 3, (int)v20);
  if ( v11 == 1 )
    return sub_1004D840(0, 8, (int)v20);
  if ( v17 == 1 )
    return sub_1004D840(0, 2, (int)v20);
  if ( v13 == 1 )
    return sub_1004D840(0, 6, (int)v20);
  if ( v16 == 1 )
    return sub_1004D840(0, 4, (int)v20);
  if ( v4 )
    return sub_1004D840(0, 7, (int)v20);
  if ( v9 == 1 )
    return sub_1004D840(0, 9, (int)v20);
  if ( v10 == 1 )
    return sub_1004D840(0, 11, (int)v20);
  if ( v12 == 1 )
    return sub_1004D840(0, 10, (int)v20);
  if ( v14 != 1 )
    return v6;
  return sub_1004D840(0, 12, (int)v20);
}
