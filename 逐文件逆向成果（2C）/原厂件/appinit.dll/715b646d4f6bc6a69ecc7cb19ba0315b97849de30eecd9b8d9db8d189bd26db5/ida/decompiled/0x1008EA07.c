int __cdecl sub_1008EA07(unsigned int a1, int *a2, char *Source)
{
  int v3; // ecx
  int v4; // ebx
  int v5; // edi
  char *v6; // esi
  char v7; // al
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // [esp-4h] [ebp-12Ch]
  int v20; // [esp-4h] [ebp-12Ch]
  int v21; // [esp-4h] [ebp-12Ch]
  int v22; // [esp+10h] [ebp-118h]
  char v23[4]; // [esp+14h] [ebp-114h] BYREF
  int v24; // [esp+18h] [ebp-110h]
  int v25; // [esp+1Ch] [ebp-10Ch]
  int v26; // [esp+20h] [ebp-108h]
  int v27; // [esp+24h] [ebp-104h]
  char Destination[256]; // [esp+28h] [ebp-100h] BYREF

  v3 = 1;
  v4 = 4;
  v5 = 0;
  v24 = 1;
  *(_DWORD *)v23 = 0;
  v22 = 0;
  v25 = 0;
  v27 = 0;
  if ( a2 == nullptr || Source == nullptr )
    return 30;
  if ( *Source == 0 )
  {
LABEL_45:
    a2[1205] = v4;
    a2[1206] = v5 & ~v4;
    a2[1207] = v3;
    return 0;
  }
  strncpy(Destination, Source, 0xFFu);
  Destination[255] = 0;
  v6 = sub_1001453B(Destination, ":");
  while ( 1 )
  {
    if ( v6 == nullptr )
    {
LABEL_44:
      v3 = v24;
      goto LABEL_45;
    }
    if ( sub_10015312(v6) != 0 )
    {
      if ( *v6 != 48 || (v7 = v6[1]) != 120 && v7 != 88 || sub_1008D830(v6 + 2) != 0 )
      {
        v17 = sub_10027874(a1);
        sub_1003063B(v17, (int)&off_10405B08, 3, 2, "Local Request Criteria", v6);
        return 3;
      }
      sub_1021FEA0(v6, (int)"%x", (char)v23);
    }
    else
    {
      sub_1021FEA0(v6, (int)"%u", (char)v23);
    }
    if ( v25 == 0 )
    {
      v4 = *(_DWORD *)v23;
      v10 = 0x3FFF;
      if ( *(int *)v23 > 0x3FFF )
        goto LABEL_58;
      if ( (v23[0] & 0x60) != 0 && a2[1189] > 10
        || (*(_WORD *)v23 & 0x800) != 0 && a2[1189] < 12
        || (*(_WORD *)v23 & 0x1000) != 0 && a2[1189] < 13
        || (*(_WORD *)v23 & 0x2000) != 0 && a2[1189] < 13
        || (*(_WORD *)v23 & 0x200) != 0 && a2[1189] > 14 )
      {
        v20 = *(_DWORD *)v23;
        goto LABEL_61;
      }
      goto LABEL_43;
    }
    if ( v25 == 1 )
      break;
    if ( v25 == 2 )
    {
      v8 = v4 | v5;
      v24 = *(_DWORD *)v23;
      if ( (v4 | v5) != 0 )
      {
        v9 = v22;
        do
        {
          if ( (v8 & 1) != 0 )
            ++v9;
          v8 >>= 1;
        }
        while ( v8 != 0 );
        v22 = v9;
      }
      v10 = v22;
      if ( *(int *)v23 > v22 )
      {
LABEL_58:
        v21 = v10;
LABEL_59:
        v15 = sub_10027874(a1);
        sub_1003063B(v15, (int)&off_10405B08, 4, 2, "Local Request Criteria", v6, v21);
        return 4;
      }
      v11 = 0;
      v12 = v4;
      if ( v4 == 0 )
        goto LABEL_28;
      do
      {
        if ( (v12 & 1) != 0 )
          ++v11;
        v12 >>= 1;
      }
      while ( v12 != 0 );
      v22 = v11;
      if ( v11 == 0 )
      {
LABEL_28:
        v11 = 1;
        v22 = 1;
      }
      if ( *(int *)v23 < v11 )
      {
        v18 = v11;
        v13 = sub_10027874(a1);
        sub_1003063B(v13, (int)&off_10405B08, 5, 2, "Local Request Criteria", v6, v18);
        return 5;
      }
    }
LABEL_43:
    v6 = sub_1001453B(nullptr, ":");
    if ( ++v25 >= 3 )
      goto LABEL_44;
  }
  v26 = *(_DWORD *)v23;
  if ( *(int *)v23 > 0x3FFF )
  {
    v21 = 0x3FFF;
    goto LABEL_59;
  }
  if ( ((v23[0] & 0x60) == 0 || a2[1189] <= 10)
    && ((*(_WORD *)v23 & 0x800) == 0 || a2[1189] >= 12)
    && ((*(_WORD *)v23 & 0x1000) == 0 || a2[1189] >= 13)
    && ((*(_WORD *)v23 & 0x2000) == 0 || a2[1189] >= 13)
    && ((*(_WORD *)v23 & 0x200) == 0 || a2[1189] <= 14) )
  {
    v5 = v26;
    goto LABEL_43;
  }
  v20 = *(_DWORD *)v23;
LABEL_61:
  v16 = sub_10027874(a1);
  sub_1003063B(
    v16,
    (int)&off_10405B08,
    28,
    2,
    "The lock selector isn't supported for current version license, enter again. \n\n",
    v20);
  return 28;
}
