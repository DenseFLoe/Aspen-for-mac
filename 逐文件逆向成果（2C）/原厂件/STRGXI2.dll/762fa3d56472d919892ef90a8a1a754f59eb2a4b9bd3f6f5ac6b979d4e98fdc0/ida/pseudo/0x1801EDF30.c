__int64 __fastcall sub_1801EDF30(__int64 a1)
{
  unsigned int v1; // esi
  char *v3; // rax
  FILE *v4; // rax
  char *v5; // rax
  const char *v6; // rcx
  unsigned int v8; // eax
  const CHAR *v9; // rdx
  __int64 v10; // r9
  const __time64_t *v11; // r14
  char *v12; // rax
  const char *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  bool v16; // zf
  char *v17; // rbx
  char *v18; // rax
  __time64_t v19; // rdx
  __time64_t v20; // rax
  __time64_t v21; // rcx
  __time64_t v22; // rbx
  int v23; // eax
  const CHAR *v24; // rdx
  BYTE Data[4]; // [rsp+40h] [rbp-C0h] BYREF
  char Drive[4]; // [rsp+44h] [rbp-BCh] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28[6]; // [rsp+50h] [rbp-B0h] BYREF
  char *String1; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+84h] [rbp-7Ch]
  char Destination; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+89h] [rbp-77h]
  __int64 v34; // [rsp+91h] [rbp-6Fh]
  __int16 v35; // [rsp+99h] [rbp-67h]
  char v36; // [rsp+9Bh] [rbp-65h]
  char Buffer[128]; // [rsp+A0h] [rbp-60h] BYREF
  char Dir[256]; // [rsp+120h] [rbp+20h] BYREF
  char v39[1040]; // [rsp+220h] [rbp+120h] BYREF

  v1 = 0;
  *(_DWORD *)Data = 0;
  Buffer[0] = byte_18055DB61;
  memset(&Buffer[1], 0, 0x7Fu);
  v27 = 256;
  v3 = (char *)sub_18019E280(0x100u);
  *(_QWORD *)a1 = v3;
  if ( v3 == nullptr )
    return 1;
  if ( (unsigned int)sub_1801ED8A0(HKEY_LOCAL_MACHINE, *(const CHAR **)(a1 + 24), aTin_9, 4u, Data, v3) == 0 )
  {
    if ( *(_QWORD *)a1 != 0 )
    {
      free(*(void **)a1);
      *(_QWORD *)a1 = 0;
    }
    v4 = sub_1801493D0(*(LPCCH *)(a1 + 8), aR_22);
    if ( v4 == nullptr )
    {
      v28[0] = 56;
      v31 = 1000000000;
      v5 = (char *)sub_18019E280(0x100u);
      v6 = *(const char **)(a1 + 8);
      String1 = v5;
      splitpath(v6, Drive, Dir, nullptr, nullptr);
      makepath(String1, Drive, Dir, nullptr, nullptr);
      if ( stricmp(String1, &byte_18055DB62) == 0 )
        sub_180194FE0(String1, &v27, 1);
      v30 = 1;
      LOBYTE(v1) = (unsigned int)sub_18019CD50((__int64)v28) != 0;
      return v1;
    }
    fclose(v4);
    return 1;
  }
  v8 = sub_1801E9AC0(*(unsigned int *)Data);
  v9 = *(const CHAR **)(a1 + 8);
  *(_QWORD *)(a1 + 64) = v8;
  if ( (unsigned int)sub_180201640(Buffer, v9) != 0 )
  {
    sscanf(Buffer, "%lu", Data);
    v11 = (const __time64_t *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = (unsigned int)sub_1801E9AC0(*(unsigned int *)Data);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 64) == 0 || (unsigned int)sub_1801495C0(*(LPCCH *)(a1 + 8), 0) != -1 )
      return 1;
    Destination = byte_18055DB63;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v39[0] = byte_18055DB64;
    memset(&v39[1], 0, 0x40Fu);
    v10 = *(_QWORD *)(a1 + 64);
    v11 = (const __time64_t *)(a1 + 56);
    *(_DWORD *)Drive = 1041;
    *(_QWORD *)(a1 + 56) = v10;
    snprintf(Buffer, 0x7Fu, "%I64d", v10);
    v12 = strrchr(*(const char **)(a1 + 8), 92);
    if ( v12 != nullptr )
    {
      strncpy(&Destination, v12, 0x13u);
      sub_180194FE0(*(char **)(a1 + 8), Drive, 1);
      v13 = *(const char **)(a1 + 8);
      v14 = -1;
      v15 = -1;
      do
        v16 = v13[++v15] == 0;
      while ( !v16 );
      if ( v13[v15 - 1] == 92 )
      {
        do
          v16 = v13[++v14] == 0;
        while ( !v16 );
        v13[v14 - 1] = 0;
        v13 = *(const char **)(a1 + 8);
      }
      strncpy(v39, v13, 0x40Fu);
      sub_18019E4B0(*(_BYTE **)(a1 + 8), &Destination, 1039);
    }
    sub_1802018D0(Buffer, *(LPCCH *)(a1 + 8));
  }
  if ( *(_QWORD *)(a1 + 64) != *v11 )
  {
    if ( *v11 > 0x3E4E6B080LL || *(__int64 *)(a1 + 72) > 0x3E4E6B080LL )
    {
      snprintf(*(char *const *)a1, 0xFFu, aFileTimeAndBac_6);
    }
    else
    {
      v17 = j__ctime64_1((const __time64_t *)(a1 + 72));
      v18 = j__ctime64_1(v11);
      snprintf(
        *(char *const *)a1,
        0xFFu,
        "File time and Backup File time disagree\nFile time %sFile Backup Time %s",
        v18,
        v17);
    }
    if ( *(_DWORD *)(a1 + 32) != 0 )
      return 1;
  }
  v19 = *(_QWORD *)(a1 + 48);
  v20 = *(_QWORD *)(a1 + 64);
  v21 = v19 + *(_QWORD *)(a1 + 40);
  if ( v21 <= v20 )
    return 1;
  v22 = *v11;
  if ( v21 <= *v11 )
    return 1;
  if ( v20 > v22 )
    v22 = *(_QWORD *)(a1 + 64);
  if ( v19 > v22 )
    v22 = *(_QWORD *)(a1 + 48);
  v23 = sub_1801E9A50(v22);
  v24 = *(const CHAR **)(a1 + 24);
  *(_DWORD *)Data = v23;
  if ( (unsigned int)sub_1801ED9D0(HKEY_LOCAL_MACHINE, v24, aTin_10, 4u, 4u, Data, *(char **)a1) == 0 )
    return 1;
  *(_DWORD *)Data = sub_1801E9A50(v22);
  snprintf(Buffer, 0x7Fu, "%lu", *(_DWORD *)Data);
  LOBYTE(v1) = (unsigned int)sub_180201730(Buffer, *(LPCCH *)(a1 + 8)) == 0;
  return v1;
}
