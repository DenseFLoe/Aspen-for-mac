__int64 __fastcall sub_180128520(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx
  unsigned int v6; // eax
  unsigned int v7; // r14d
  int v8; // edi
  int v9; // eax
  int v10; // ebp
  int v11; // ecx
  __int64 result; // rax
  int v13; // esi
  int v14; // eax
  int v15; // ebx
  int v16; // esi
  __time64_t v17; // rcx
  char Buffer[2]; // [rsp+20h] [rbp-48h] BYREF
  char v19; // [rsp+22h] [rbp-46h]
  char v20[2]; // [rsp+24h] [rbp-44h] BYREF
  char v21; // [rsp+26h] [rbp-42h]
  __time64_t v22; // [rsp+28h] [rbp-40h] BYREF
  char v23[4]; // [rsp+30h] [rbp-38h] BYREF
  char v24; // [rsp+34h] [rbp-34h]

  v3 = a2[1191];
  *(_WORD *)Buffer = 0;
  v19 = 0;
  *(_WORD *)v20 = 0;
  v21 = 0;
  *(_DWORD *)v23 = 0;
  v24 = 0;
  v6 = sub_1801281F0(v3);
  v7 = v6;
  switch ( v6 )
  {
    case 0u:
      v8 = 0;
      goto LABEL_9;
    case 1u:
      v8 = 1998;
      goto LABEL_9;
    case 2u:
      v8 = 1999;
      goto LABEL_9;
    case 3u:
      v8 = 2003;
      goto LABEL_9;
    case 4u:
      v8 = 2004;
      goto LABEL_9;
    case 5u:
      v8 = 2006;
LABEL_9:
      switch ( v6 )
      {
        case 0u:
          v9 = 0;
          break;
        case 1u:
          v9 = 7;
          break;
        case 2u:
        case 3u:
        case 4u:
        case 5u:
          goto LABEL_12;
      }
      break;
    default:
      v8 = 2006;
LABEL_12:
      v9 = 1;
      break;
  }
  if ( v9 - 1 > 0 )
  {
    v10 = v9 - 2;
  }
  else
  {
    v10 = 11;
    --v8;
  }
  v11 = a2[299];
  if ( v11 == 2500 )
  {
    *a3 = 0;
    return 0;
  }
  if ( v11 > v8 + 14 )
    a2[299] = v8 + 14;
  switch ( a2[298] )
  {
    case 0:
    case 1:
    case 2:
      a2[298] = 2;
      goto LABEL_25;
    case 3:
    case 4:
    case 5:
      a2[298] = 5;
      a2[297] = 30;
      break;
    case 6:
    case 7:
    case 8:
      a2[298] = 8;
      a2[297] = 30;
      break;
    default:
      a2[298] = 11;
LABEL_25:
      a2[297] = 31;
      break;
  }
  snprintf(Buffer, 2u, "%d", a2[297]);
  snprintf(v20, 2u, "%d", a2[298] + 1);
  snprintf(v23, 4u, "%d", a2[299] - 1900);
  v13 = a2[298];
  v14 = a2[299];
  v15 = v14 - v8;
  if ( v13 < v10 )
  {
    --v15;
    v16 = v13 - v10 + 12;
  }
  else
  {
    v16 = v13 - v10;
  }
  if ( v14 - 1900 >= 600 )
  {
    v17 = -1;
LABEL_31:
    result = (unsigned int)sub_1801287E0(v17, a3, v7);
    *a3 = v16 / 3 + 4 * v15;
    return result;
  }
  sub_1800AC180(Buffer, v20, v23, &v22);
  v17 = v22;
  if ( v22 != -1 )
    goto LABEL_31;
  return 0;
}
