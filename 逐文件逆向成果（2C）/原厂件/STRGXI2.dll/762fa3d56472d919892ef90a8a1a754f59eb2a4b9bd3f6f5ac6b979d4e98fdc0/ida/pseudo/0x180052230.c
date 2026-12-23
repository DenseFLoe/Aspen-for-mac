void *__fastcall sub_180052230(void *a1, __int64 a2, int a3)
{
  char Buffer[16]; // [rsp+C0h] [rbp-80h] BYREF
  char v8[16]; // [rsp+D0h] [rbp-70h] BYREF
  char v9[16]; // [rsp+E0h] [rbp-60h] BYREF
  char v10[16]; // [rsp+F0h] [rbp-50h] BYREF
  char v11[16]; // [rsp+100h] [rbp-40h] BYREF
  char v12[16]; // [rsp+110h] [rbp-30h] BYREF
  char v13[16]; // [rsp+120h] [rbp-20h] BYREF
  char v14[16]; // [rsp+130h] [rbp-10h] BYREF
  char v15[24]; // [rsp+140h] [rbp+0h] BYREF
  char v16[24]; // [rsp+158h] [rbp+18h] BYREF
  char v17[24]; // [rsp+170h] [rbp+30h] BYREF
  char v18[24]; // [rsp+188h] [rbp+48h] BYREF
  char v19[16]; // [rsp+1A0h] [rbp+60h] BYREF
  char v20[16]; // [rsp+1B0h] [rbp+70h] BYREF

  snprintf(Buffer, 0xBu, "%ld", *(_DWORD *)a2);
  snprintf(v11, 0xBu, "%ld", *(_DWORD *)(a2 + 4));
  snprintf(v17, 0x14u, "%I64d", *(_QWORD *)(a2 + 48));
  snprintf(v18, 0x14u, "%I64d", *(_QWORD *)(a2 + 56));
  snprintf(v16, 0x14u, "%I64d", *(_QWORD *)(a2 + 64));
  snprintf(v15, 0x14u, "%I64d", *(_QWORD *)(a2 + 72));
  snprintf(v9, 0xBu, "%d", *(_DWORD *)(a2 + 80));
  snprintf(v8, 0xBu, "%d", *(_DWORD *)(a2 + 84));
  snprintf(v10, 0xBu, "%d", *(_DWORD *)(a2 + 88));
  snprintf(v12, 0xBu, "%d", *(_DWORD *)(a2 + 92));
  snprintf(v13, 0xBu, "%ld", *(_DWORD *)(a2 + 96));
  snprintf(v20, 0xBu, "%ld", *(_DWORD *)(a2 + 124));
  snprintf(v19, 0xBu, "%d", *(_DWORD *)(a2 + 128));
  snprintf(v14, 0xBu, "%lu", *(_DWORD *)(a2 + 160));
  if ( (a3 & 0xFFFFFFDF) != 0 )
  {
    if ( (a3 & 0x20) != 0 )
      return sub_1800358D0(a1, 7500, asc_180497E28, 19);
    else
      return sub_1800358D0(a1, 7500, asc_180497E2C, 18);
  }
  else if ( (a3 & 0x20) != 0 )
  {
    return sub_1800358D0(a1, 7500, asc_180497E30, 18);
  }
  else
  {
    return sub_1800358D0(a1, 7500, asc_180497E34, 17);
  }
}
