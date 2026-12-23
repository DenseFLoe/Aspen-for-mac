__int64 __fastcall sub_180018980(char *Source, char *a2, int *a3, int a4, int a5, int *a6, char *a7)
{
  int v12; // ecx
  int v13; // eax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rax
  char *v18; // r10
  char *v19; // r8
  int v20; // ecx
  int v21; // edx
  char *v22; // rax
  int v23; // ecx
  int v24; // edx
  char *v25; // rax
  int v26; // ecx
  int v27; // edx
  char *v28; // rax
  int v29; // ecx
  int v30; // edx
  char *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // [rsp+60h] [rbp-118h] BYREF
  char v34[24]; // [rsp+68h] [rbp-110h] BYREF
  char Destination[80]; // [rsp+80h] [rbp-F8h] BYREF
  char Buffer[96]; // [rsp+D0h] [rbp-A8h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a6 != nullptr )
    v12 = *a6;
  else
    v12 = 0;
  if ( a3 != nullptr )
    v13 = *a3;
  else
    v13 = 0;
  sub_180025630(
    2,
    off_180477418,
    1242,
    "( %s, %s, %p, %d, %s, %p, %p )",
    Source,
    a2,
    v13,
    a4,
    (const char *)&unk_1804EF6F9,
    v12,
    a7);
  if ( Source == nullptr || a2 == nullptr )
  {
    v32 = 2;
    goto LABEL_50;
  }
  v14 = -1;
  v15 = -1;
  do
    ++v15;
  while ( Source[v15] != 0 );
  if ( v15 <= 0x46 )
  {
    do
      ++v14;
    while ( a2[v14] != 0 );
    if ( v14 <= 0xC )
    {
      strncpy(Destination, Source, 0x45u);
      Destination[69] = 0;
      strncpy(v34, a2, 0xBu);
      v34[11] = 0;
      sub_180035E30(Destination);
      sub_180035E10(Destination);
      sub_1800348D0(v34);
      sub_180035E10(v34);
      v16 = sub_18001B1C0(Destination, v34);
      if ( v16 != 0 )
      {
LABEL_47:
        memset(Buffer, 0, 0x58u);
        snprintf(Buffer, 0x57u, "%s ver %s", Destination, v34);
        Buffer[87] = 0;
        v31 = Buffer;
        v32 = v16;
LABEL_51:
        v16 = sub_180026340(v32, v31);
        goto LABEL_52;
      }
      v17 = sub_180008EF0();
      v18 = (char *)v17;
      if ( v17 == 0 )
      {
        v16 = 4;
        goto LABEL_47;
      }
      if ( a3 != nullptr )
      {
        v19 = &aNoNet_12[-v17];
        do
        {
          v20 = (unsigned __int8)v19[v17];
          v21 = *(unsigned __int8 *)v17 - v20;
          if ( v21 != 0 )
            break;
          ++v17;
        }
        while ( v20 != 0 );
        if ( v21 == 0 )
          goto LABEL_36;
        v22 = v18;
        do
        {
          v23 = (unsigned __int8)v22[aNoNet_13 - v18];
          v24 = (unsigned __int8)*v22 - v23;
          if ( v24 != 0 )
            break;
          ++v22;
        }
        while ( v23 != 0 );
        if ( v24 == 0 )
          goto LABEL_36;
        v25 = v18;
        do
        {
          v26 = (unsigned __int8)v25[aNoNet_14 - v18];
          v27 = (unsigned __int8)*v25 - v26;
          if ( v27 != 0 )
            break;
          ++v25;
        }
        while ( v26 != 0 );
        if ( v27 == 0 )
          goto LABEL_36;
        v28 = v18;
        do
        {
          v29 = (unsigned __int8)v28[aNoNet_15 - v18];
          v30 = (unsigned __int8)*v28 - v29;
          if ( v30 != 0 )
            break;
          ++v28;
        }
        while ( v29 != 0 );
        if ( v30 == 0 )
        {
LABEL_36:
          sub_180025630(4, off_180477418, 1342, (const char *)0x12A);
          v16 = 129;
          goto LABEL_47;
        }
      }
      if ( a7 == nullptr || a4 < 0 || *((_DWORD *)a7 + 93) != 416 && *((_DWORD *)a7 + 93) != 529 )
      {
        v16 = 11;
        goto LABEL_47;
      }
      LODWORD(v33) = *((_DWORD *)a7 + 93);
      v16 = sub_180018D50(
              (int)v18,
              (int)Destination,
              (int)v34,
              (int)a3,
              a7,
              a4,
              (__int64)&unk_1804EF6F9,
              (__int64)&v33,
              a3 != nullptr);
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(2, off_180477418, 1379, "Return code from mid function call : %ld", v16);
      if ( v16 != 0 )
      {
        if ( v16 != -4 )
          goto LABEL_47;
      }
      else
      {
        sub_180025630(2, off_180477418, 1383, aLeavingNoError_1);
      }
LABEL_52:
      if ( dword_1804F2CF0 != 0 )
        v16 = 0xC8001007;
      sub_180025580(1);
      return v16;
    }
  }
  v32 = 11;
LABEL_50:
  v31 = nullptr;
  goto LABEL_51;
}
