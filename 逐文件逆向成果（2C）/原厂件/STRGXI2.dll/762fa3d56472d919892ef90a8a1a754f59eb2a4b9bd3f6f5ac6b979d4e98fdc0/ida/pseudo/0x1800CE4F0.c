__int64 __fastcall sub_1800CE4F0(__int64 a1)
{
  unsigned int v1; // esi
  void *v3; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // eax
  const CHAR *v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // rcx
  char *v12; // rbx
  char *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // [rsp+30h] [rbp-B8h] BYREF
  char Buffer[128]; // [rsp+40h] [rbp-A8h] BYREF

  v1 = 0;
  v18 = 0;
  memset(&Buffer[1], 0, 0x7Fu);
  v3 = sub_180025470(0x100u);
  *(_QWORD *)a1 = v3;
  RtlZeroMemory(v3, 256);
  memset(Buffer, 0, sizeof(Buffer));
  if ( (unsigned int)sub_18001C430() == 2 )
  {
    if ( (unsigned int)sub_1800A87C0(*(const char **)(a1 + 8), Buffer, 127) == 0 )
    {
      sscanf(Buffer, "%lu", &v18);
      v5 = v18;
      v6 = *(_QWORD *)(a1 + 48);
      v7 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 56) = v18;
      if ( v6 + v7 >= v5 )
      {
        if ( v6 <= v5 )
          return 0;
        LOBYTE(v1) = (unsigned int)sub_1800A84D0(
                                     *(const char **)(a1 + 8),
                                     (const char *)&unk_180532FA2,
                                     (const char *)&unk_180532FA1) != 0;
        return v1;
      }
    }
    return 1;
  }
  if ( (unsigned int)sub_18012EAE0(Buffer, *(LPCCH *)(a1 + 16)) == 0 )
    return 1;
  sscanf(Buffer, "%lu", &v18);
  v8 = sub_18002DB10(v18);
  v9 = *(const CHAR **)(a1 + 8);
  *(_QWORD *)(a1 + 72) = v8;
  if ( (unsigned int)sub_18012EAE0(Buffer, v9) == 0 )
    return 1;
  sscanf(Buffer, "%lu", &v18);
  v10 = sub_18002DB10(v18);
  v11 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 56) = v10;
  if ( v11 != v10 )
  {
    if ( v11 > 0x3E4E6B080LL )
    {
      snprintf(*(char *const *)a1, 0xFFu, aFileTimeAndBac_0);
    }
    else
    {
      v12 = j__ctime64((const __time64_t *)(a1 + 72));
      v13 = j__ctime64((const __time64_t *)(a1 + 56));
      snprintf(
        *(char *const *)a1,
        0xFFu,
        "File time and Backup File time disagree\nFile time %sFile Backup Time %s",
        v13,
        v12);
    }
    if ( *(_DWORD *)(a1 + 32) != 0 )
      return 1;
  }
  v14 = *(_QWORD *)(a1 + 48);
  v15 = *(_QWORD *)(a1 + 72);
  v16 = v14 + *(_QWORD *)(a1 + 40);
  if ( v16 <= v15 )
    return 1;
  v17 = *(_QWORD *)(a1 + 56);
  if ( v16 <= v17 )
    return 1;
  if ( v15 > v17 )
    v17 = *(_QWORD *)(a1 + 72);
  if ( v14 > v17 )
    v17 = *(_QWORD *)(a1 + 48);
  v18 = sub_18002DAA0(v17);
  snprintf(Buffer, 0x7Fu, "%lu", v18);
  if ( (unsigned int)sub_18012EBD0(Buffer, *(LPCCH *)(a1 + 16)) == 0 )
    return 1;
  LOBYTE(v1) = (unsigned int)sub_18012EBD0(Buffer, *(LPCCH *)(a1 + 8)) == 0;
  return v1;
}
