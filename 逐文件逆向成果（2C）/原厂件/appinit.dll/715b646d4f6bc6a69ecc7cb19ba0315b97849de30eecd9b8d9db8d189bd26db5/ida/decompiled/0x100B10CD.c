int __cdecl sub_100B10CD(int a1, _DWORD *a2)
{
  int v2; // ebx
  int v3; // ebp
  __time64_t v4; // kr00_8
  __time64_t Time; // [esp+8h] [ebp-268h] BYREF
  char v7[4]; // [esp+10h] [ebp-260h] BYREF
  char v8[4]; // [esp+14h] [ebp-25Ch] BYREF
  char v9[200]; // [esp+18h] [ebp-258h] BYREF
  char v10[200]; // [esp+E0h] [ebp-190h] BYREF
  char Buffer[200]; // [esp+1A8h] [ebp-C8h] BYREF

  if ( a2 == nullptr || a1 == 0 )
    return 5003;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  memset(v7, 0, sizeof(v7));
  memset(v8, 0, sizeof(v8));
  v2 = a2[299] - 1900;
  v3 = a2[298] + 1;
  if ( v2 < 600 )
  {
    sprintf_s(Buffer, 0xC7u, "%d", a2[297]);
    sprintf_s(v10, 0xC7u, "%d", v3);
    sprintf_s(v9, 0xC7u, "%d", v2);
    if ( (int)a2[1189] <= 15 || a2[1313] == -1 || a2[1314] == -1 )
    {
      sub_10070BAD((int)Buffer, (int)v10, (int)v9, &Time);
    }
    else
    {
      sprintf_s(v8, 3u, "%d", a2[1313]);
      sprintf_s(v7, 3u, "%d", a2[1314]);
      sub_10070C62((int)v7, (int)v8, (int)Buffer, (int)v10, (int)v9, &Time);
    }
    v4 = Time;
  }
  else
  {
    v4 = -1;
  }
  *(_DWORD *)(a1 + 20) = a2[1178];
  *(_DWORD *)(a1 + 24) = a2[1208];
  *(_DWORD *)(a1 + 28) = a2[1209];
  *(_QWORD *)(a1 + 32) = v4;
  *(_DWORD *)(a1 + 100) = a2[1188];
  *(_DWORD *)(a1 + 104) = a2[1189];
  return 0;
}
