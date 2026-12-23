__int64 __fastcall sub_1801EDD00(__int64 a1)
{
  unsigned int v1; // ebp
  void *v3; // rax
  unsigned int v5; // eax
  const CHAR *v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rcx
  char *v9; // rbx
  char *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // [rsp+30h] [rbp-B8h] BYREF
  char Buffer[128]; // [rsp+40h] [rbp-A8h] BYREF

  v1 = 0;
  v15 = 0;
  memset(&Buffer[1], 0, 0x7Fu);
  v3 = sub_18019E280(0x100u);
  *(_QWORD *)a1 = v3;
  RtlZeroMemory(v3, 256);
  memset(Buffer, 0, sizeof(Buffer));
  if ( (unsigned int)sub_180201640(Buffer, *(LPCCH *)(a1 + 16)) == 0 )
    return 1;
  sscanf(Buffer, "%lu", &v15);
  v5 = sub_1801E9AC0(v15);
  v6 = *(const CHAR **)(a1 + 8);
  *(_QWORD *)(a1 + 72) = v5;
  if ( (unsigned int)sub_180201640(Buffer, v6) == 0 )
    return 1;
  sscanf(Buffer, "%lu", &v15);
  v7 = sub_1801E9AC0(v15);
  v8 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 56) = v7;
  if ( v8 != v7 )
  {
    if ( v8 > 0x3E4E6B080LL )
    {
      snprintf(*(char *const *)a1, 0xFFu, aFileTimeAndBac_4);
    }
    else
    {
      v9 = j__ctime64_1((const __time64_t *)(a1 + 72));
      v10 = j__ctime64_1((const __time64_t *)(a1 + 56));
      snprintf(
        *(char *const *)a1,
        0xFFu,
        "File time and Backup File time disagree\nFile time %sFile Backup Time %s",
        v10,
        v9);
    }
    if ( *(_DWORD *)(a1 + 32) != 0 )
      return 1;
  }
  v11 = *(_QWORD *)(a1 + 48);
  v12 = *(_QWORD *)(a1 + 72);
  v13 = v11 + *(_QWORD *)(a1 + 40);
  if ( v13 <= v12 )
    return 1;
  v14 = *(_QWORD *)(a1 + 56);
  if ( v13 <= v14 )
    return 1;
  if ( v12 > v14 )
    v14 = *(_QWORD *)(a1 + 72);
  if ( v11 > v14 )
    v14 = *(_QWORD *)(a1 + 48);
  v15 = sub_1801E9A50(v14);
  snprintf(Buffer, 0x7Fu, "%lu", v15);
  if ( (unsigned int)sub_180201730(Buffer, *(LPCCH *)(a1 + 16)) == 0 )
    return 1;
  LOBYTE(v1) = (unsigned int)sub_180201730(Buffer, *(LPCCH *)(a1 + 8)) == 0;
  return v1;
}
