__int64 __fastcall sub_18020C4E0(unsigned int a1, int *a2, const char *a3)
{
  int v4; // esi
  int v6; // r14d
  int v7; // r13d
  int v8; // ebx
  int v9; // r12d
  char *v10; // rdi
  int i; // eax
  int v12; // eax
  __int64 v13; // rax
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  char *v19; // rax
  __int64 v20; // rax
  int v21; // [rsp+28h] [rbp-170h]
  int v22; // [rsp+40h] [rbp-158h] BYREF
  __int64 v23; // [rsp+48h] [rbp-150h]
  char Destination[256]; // [rsp+50h] [rbp-148h] BYREF

  v4 = 4;
  v6 = 0;
  v7 = 1;
  v22 = 0;
  v8 = 0;
  v9 = 0;
  v23 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 )
  {
LABEL_55:
    a2[1205] = v4;
    a2[1207] = v7;
    a2[1206] = v6 & ~v4;
    return 0;
  }
  strncpy(Destination, a3, 0xFFu);
  Destination[255] = 0;
  v10 = j_strtok_1(Destination, asc_1804E52E4);
  while ( 1 )
  {
    if ( v10 == nullptr )
      goto LABEL_55;
    if ( (unsigned int)sub_1801AC080(v10) != 0 )
    {
      if ( *v10 != 48 || ((v10[1] - 88) & 0xDF) != 0 || (unsigned int)sub_1802137D0(v10 + 2) != 0 )
      {
        v20 = sub_18021CA90(a1);
        sub_1801EBB00(v20, (__int64)&off_1804E84B0, 3, 2, aLocalRequestCr_13, v10);
        return 3;
      }
      sscanf(v10, "%x", &v22);
    }
    else
    {
      sscanf(v10, "%u", &v22);
    }
    if ( v9 == 0 )
      break;
    if ( v9 == 1 )
    {
      v6 = v22;
      if ( v22 > 0x3FFF )
      {
        v18 = sub_18021CA90(a1);
        v19 = aLocalRequestCr_11;
        goto LABEL_69;
      }
      if ( ((v22 & 0x20) != 0 || (v22 & 0x40) != 0) && a2[1189] > 10 )
      {
        v15 = sub_18021CA90(a1);
        v21 = v22;
        v16 = aTheLockSelecto_59;
        goto LABEL_67;
      }
      if ( (v22 & 0x800) != 0 && a2[1189] < 12 )
      {
        v15 = sub_18021CA90(a1);
        v21 = v22;
        v16 = aTheLockSelecto_56;
        goto LABEL_67;
      }
      if ( (v22 & 0x1000) != 0 && a2[1189] < 13 )
      {
        v15 = sub_18021CA90(a1);
        v21 = v22;
        v16 = aTheLockSelecto_57;
        goto LABEL_67;
      }
      if ( (v22 & 0x2000) != 0 && a2[1189] < 13 )
      {
        v15 = sub_18021CA90(a1);
        v21 = v22;
        v16 = aTheLockSelecto_58;
        goto LABEL_67;
      }
      if ( (v22 & 0x200) != 0 && a2[1189] > 14 )
      {
        v15 = sub_18021CA90(a1);
        v21 = v22;
        v16 = aTheLockSelecto_55;
LABEL_67:
        sub_1801EBB00(v15, (__int64)&off_1804E84B0, 28, 2, v16, v21);
        return 28;
      }
    }
    else if ( v9 == 2 )
    {
      v7 = v22;
      for ( i = v4 | v6; i != 0; i >>= 1 )
      {
        if ( (i & 1) != 0 )
          ++v8;
      }
      if ( v22 > v8 )
      {
        v17 = sub_18021CA90(a1);
        sub_1801EBB00(v17, (__int64)&off_1804E84B0, 4, 2, aLocalRequestCr_10, v10, v8);
        return 4;
      }
      v8 = 0;
      v12 = v4;
      if ( v4 == 0 )
        goto LABEL_25;
      do
      {
        if ( (v12 & 1) != 0 )
          ++v8;
        v12 >>= 1;
      }
      while ( v12 != 0 );
      if ( v8 == 0 )
LABEL_25:
        v8 = 1;
      if ( v22 < v8 )
      {
        v13 = sub_18021CA90(a1);
        sub_1801EBB00(v13, (__int64)&off_1804E84B0, 5, 2, aLocalRequestCr_9, v10, v8);
        return 5;
      }
    }
LABEL_54:
    ++v9;
    v10 = j_strtok_1(nullptr, asc_1804E532C);
    if ( v9 >= 3 )
      goto LABEL_55;
  }
  v4 = v22;
  if ( v22 <= 0x3FFF )
  {
    if ( ((v22 & 0x20) != 0 || (v22 & 0x40) != 0) && a2[1189] > 10 )
    {
      v15 = sub_18021CA90(a1);
      v21 = v22;
      v16 = aTheLockSelecto_64;
      goto LABEL_67;
    }
    if ( (v22 & 0x800) != 0 && a2[1189] < 12 )
    {
      v15 = sub_18021CA90(a1);
      v21 = v22;
      v16 = aTheLockSelecto_60;
      goto LABEL_67;
    }
    if ( (v22 & 0x1000) != 0 && a2[1189] < 13 )
    {
      v15 = sub_18021CA90(a1);
      v21 = v22;
      v16 = aTheLockSelecto_61;
      goto LABEL_67;
    }
    if ( (v22 & 0x2000) != 0 && a2[1189] < 13 )
    {
      v15 = sub_18021CA90(a1);
      v21 = v22;
      v16 = aTheLockSelecto_62;
      goto LABEL_67;
    }
    if ( (v22 & 0x200) != 0 && a2[1189] > 14 )
    {
      v15 = sub_18021CA90(a1);
      v21 = v22;
      v16 = aTheLockSelecto_63;
      goto LABEL_67;
    }
    goto LABEL_54;
  }
  v18 = sub_18021CA90(a1);
  v19 = aLocalRequestCr_12;
LABEL_69:
  sub_1801EBB00(v18, (__int64)&off_1804E84B0, 4, 2, v19, v10, 0x3FFF);
  return 4;
}
