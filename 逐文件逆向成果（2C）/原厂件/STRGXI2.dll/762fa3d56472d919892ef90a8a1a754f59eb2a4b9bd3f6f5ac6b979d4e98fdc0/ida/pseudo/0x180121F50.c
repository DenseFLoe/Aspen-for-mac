__int64 __fastcall sub_180121F50(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // edi
  __time64_t v6; // rcx
  int v7; // eax
  __time64_t v9[2]; // [rsp+20h] [rbp-2A8h] BYREF
  char v10[208]; // [rsp+30h] [rbp-298h] BYREF
  char v11[208]; // [rsp+100h] [rbp-1C8h] BYREF
  char Buffer[208]; // [rsp+1D0h] [rbp-F8h] BYREF

  if ( a2 == nullptr || a1 == 0 )
    return 5003;
  memset(Buffer, 0, 0xC8u);
  memset(v11, 0, 0xC8u);
  memset(v10, 0, 0xC8u);
  v4 = a2[298];
  v5 = a2[299] - 1900;
  snprintf(Buffer, 0xC7u, "%d", a2[297]);
  snprintf(v11, 0xC7u, "%d", v4 + 1);
  snprintf(v10, 0xC7u, "%d", v5);
  if ( v5 < 600 )
  {
    sub_1800AC180(Buffer, v11, v10, v9);
    v6 = v9[0];
  }
  else
  {
    v6 = -1;
  }
  *(_DWORD *)(a1 + 20) = a2[1178];
  *(_DWORD *)(a1 + 24) = a2[1210];
  v7 = a2[1211];
  *(_QWORD *)(a1 + 32) = v6;
  *(_DWORD *)(a1 + 28) = v7;
  *(_DWORD *)(a1 + 100) = a2[1190];
  *(_DWORD *)(a1 + 104) = a2[1191];
  return 0;
}
