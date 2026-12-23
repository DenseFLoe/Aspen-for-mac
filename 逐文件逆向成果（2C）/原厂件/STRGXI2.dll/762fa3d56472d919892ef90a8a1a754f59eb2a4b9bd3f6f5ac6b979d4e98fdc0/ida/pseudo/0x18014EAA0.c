__int64 __fastcall sub_18014EAA0(unsigned int a1, __int64 a2, const char *a3, int a4)
{
  __int64 v4; // rbp
  __int64 result; // rax
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  char *v16; // rax
  int v17; // [rsp+30h] [rbp-68h]
  unsigned int v18; // [rsp+40h] [rbp-58h] BYREF
  char Buffer[8]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]
  int v21; // [rsp+58h] [rbp-40h]

  v4 = a4;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  result = 0;
  v9 = *(_DWORD *)(a2 + 1580) - 1;
  *(_QWORD *)Buffer = 0;
  v20 = 0;
  v21 = 0;
  if ( a4 > v9 )
  {
    v10 = sub_18013E400(a1);
    sub_180145D00(v10, (__int64)&off_1804B3C20, 4, 2, aClientNumber_6, a3, v9);
    return 4;
  }
  if ( a4 < 0 )
  {
    v11 = sub_18013E400(a1);
    sub_180145D00(v11, (__int64)&off_1804B3C20, 5, 2, aClientNumber_7, a3, 0);
    return 5;
  }
  if ( *a3 == 0 )
  {
    *(_DWORD *)(a2 + 4LL * a4 + 108) = 0;
    return result;
  }
  if ( (unsigned int)sub_1801543B0(a3) != 0 )
  {
    v12 = sub_18013E400(a1);
    sub_180145D00(v12, (__int64)&off_1804B3C20, 11, 2, aClientLockSele_1, a3);
    return 11;
  }
  sscanf(a3, "%x", &v18);
  if ( v18 > (unsigned int)sub_18014ACC0(14) )
  {
    snprintf(Buffer, 0x13u, "%s (Hex)", a3);
    v17 = sub_18014ACC0(14);
    v13 = sub_18013E400(a1);
    sub_180145D00(v13, (__int64)&off_1804B3C20, 4, 2, aClientLockSele_2, Buffer, v17);
    return 4;
  }
  v14 = *(_DWORD *)(a2 + 4756);
  if ( v14 < 11 && (v18 & 0x400) != 0 )
  {
    v15 = sub_18013E400(a1);
    v16 = aTheLockSelecto_49;
LABEL_32:
    sub_180145D00(v15, (__int64)&off_1804B3C20, 28, 2, v16, a3);
    return 28;
  }
  if ( v14 > 10 && ((v18 & 0x20) != 0 || (v18 & 0x40) != 0) )
  {
    v15 = sub_18013E400(a1);
    v16 = aTheLockSelecto_50;
    goto LABEL_32;
  }
  if ( v14 < 12 && (v18 & 0x800) != 0 )
  {
    v15 = sub_18013E400(a1);
    v16 = aTheLockSelecto_51;
    goto LABEL_32;
  }
  if ( v14 < 13 )
  {
    if ( (v18 & 0x1000) != 0 )
    {
      v15 = sub_18013E400(a1);
      v16 = aTheLockSelecto_52;
      goto LABEL_32;
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v15 = sub_18013E400(a1);
      v16 = aTheLockSelecto_53;
      goto LABEL_32;
    }
  }
  if ( v14 > 14 && (v18 & 0x200) != 0 )
  {
    v15 = sub_18013E400(a1);
    v16 = aTheLockSelecto_54;
    goto LABEL_32;
  }
  *(_DWORD *)(a2 + 4 * v4 + 108) = v18;
  return 0;
}
