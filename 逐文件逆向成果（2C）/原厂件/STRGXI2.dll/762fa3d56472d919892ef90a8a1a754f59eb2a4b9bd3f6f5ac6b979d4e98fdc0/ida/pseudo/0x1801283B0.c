__int64 __fastcall sub_1801283B0(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  int v3; // r9d
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ecx
  unsigned int v10; // r8d
  char Buffer[2]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+22h] [rbp-26h]
  char v13[2]; // [rsp+24h] [rbp-24h] BYREF
  char v14; // [rsp+26h] [rbp-22h]
  __time64_t v15; // [rsp+28h] [rbp-20h] BYREF
  char v16[4]; // [rsp+30h] [rbp-18h] BYREF
  char v17; // [rsp+34h] [rbp-14h]

  v3 = a2[297];
  *(_WORD *)Buffer = 0;
  v12 = 0;
  *(_WORD *)v13 = 0;
  v14 = 0;
  *(_DWORD *)v16 = 0;
  v17 = 0;
  snprintf(Buffer, 2u, "%d", v3);
  snprintf(v13, 2u, "%d", a2[298] + 1);
  snprintf(v16, 4u, "%d", a2[299] - 1900);
  if ( a2[299] - 1900 < 600 )
  {
    sub_1800AC180(Buffer, v13, v16, &v15);
    v6 = v15;
    if ( v15 == -1 )
      return 0;
  }
  else
  {
    v6 = -1;
  }
  v7 = sub_1801281F0(a2[1191]);
  switch ( v7 )
  {
    case 1:
      v8 = 899200713;
      break;
    case 2:
      v8 = 915128999;
      break;
    case 3:
      v8 = 1041359399;
      break;
    default:
      v8 = 1072895399;
      break;
  }
  if ( v6 <= 0 || v6 >= v8 )
  {
    v10 = 0;
    if ( v6 == -1 )
      *a3 = 0;
    else
      *a3 = ((int)v6 - v8) / 0x15180u;
  }
  else
  {
    return 1;
  }
  return v10;
}
