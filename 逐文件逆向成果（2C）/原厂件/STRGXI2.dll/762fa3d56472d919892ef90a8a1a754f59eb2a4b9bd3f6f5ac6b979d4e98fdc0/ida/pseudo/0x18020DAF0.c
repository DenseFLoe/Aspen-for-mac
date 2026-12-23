__int64 __fastcall sub_18020DAF0(unsigned int a1, __int64 a2, const char *a3, int a4)
{
  __int64 v4; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  char *v15; // rax
  int v16; // [rsp+30h] [rbp-68h]
  int v17; // [rsp+30h] [rbp-68h]
  unsigned int v18; // [rsp+40h] [rbp-58h] BYREF
  char Buffer[8]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]
  int v21; // [rsp+58h] [rbp-40h]

  v4 = a4;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  *(_QWORD *)Buffer = 0;
  v20 = 0;
  v21 = 0;
  snprintf(Buffer, 0x13u, "%u", a4);
  if ( (int)v4 > *(_DWORD *)(a2 + 1200) - 1 )
  {
    v16 = *(_DWORD *)(a2 + 1200) - 1;
    v8 = sub_18021CA90(a1);
    sub_1801EBB00(v8, (__int64)&off_1804E84B0, 4, 2, aServerNumber_17, Buffer, v16);
    return 4;
  }
  if ( (int)v4 < 0 )
  {
    v9 = sub_18021CA90(a1);
    sub_1801EBB00(v9, (__int64)&off_1804E84B0, 5, 2, aServerNumber_18, Buffer, 0);
    return 5;
  }
  if ( *a3 == 0 )
  {
    *(_DWORD *)(a2 + 4 * v4 + 64) = 0;
    return 0;
  }
  if ( (unsigned int)sub_1802137D0(a3) != 0 )
  {
    v11 = sub_18021CA90(a1);
    sub_1801EBB00(v11, (__int64)&off_1804E84B0, 11, 2, aServerLockSele_9, a3);
    return 11;
  }
  sscanf(a3, "%x", &v18);
  if ( v18 > (unsigned int)sub_180219300(14) )
  {
    snprintf(Buffer, 0x13u, "%s (Hex)", a3);
    v17 = sub_180219300(14);
    v12 = sub_18021CA90(a1);
    sub_1801EBB00(v12, (__int64)&off_1804E84B0, 4, 2, aServerLockSele_10, Buffer, v17);
    return 4;
  }
  v13 = *(_DWORD *)(a2 + 4756);
  if ( v13 < 11 && (v18 & 0x400) != 0 )
  {
    v14 = sub_18021CA90(a1);
    v15 = aTheLockSelecto_71;
LABEL_32:
    sub_1801EBB00(v14, (__int64)&off_1804E84B0, 28, 2, v15, a3);
    return 28;
  }
  if ( v13 > 10 && ((v18 & 0x20) != 0 || (v18 & 0x40) != 0) )
  {
    v14 = sub_18021CA90(a1);
    v15 = aTheLockSelecto_72;
    goto LABEL_32;
  }
  if ( v13 < 12 && (v18 & 0x800) != 0 )
  {
    v14 = sub_18021CA90(a1);
    v15 = aTheLockSelecto_73;
    goto LABEL_32;
  }
  if ( v13 < 13 )
  {
    if ( (v18 & 0x1000) != 0 )
    {
      v14 = sub_18021CA90(a1);
      v15 = aTheLockSelecto_74;
      goto LABEL_32;
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v14 = sub_18021CA90(a1);
      v15 = aTheLockSelecto_75;
      goto LABEL_32;
    }
  }
  if ( v13 > 14 && (v18 & 0x200) != 0 )
  {
    v14 = sub_18021CA90(a1);
    v15 = aTheLockSelecto_76;
    goto LABEL_32;
  }
  *(_DWORD *)(a2 + 4 * v4 + 64) = v18;
  return 0;
}
