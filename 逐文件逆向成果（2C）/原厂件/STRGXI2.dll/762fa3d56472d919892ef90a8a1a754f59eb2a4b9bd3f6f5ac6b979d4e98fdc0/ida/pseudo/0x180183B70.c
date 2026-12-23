__int64 __fastcall sub_180183B70(const char *a1, __int64 a2, const char *a3, _BYTE *a4)
{
  char *v8; // rsi
  int v9; // eax
  int v10; // eax
  __int64 result; // rax
  unsigned __int64 v12; // rax
  char *v13; // rcx
  char v14; // al
  const char *v15; // rax
  char *v16; // rax
  char *v17; // r14
  void *v18; // rbx
  void *v19; // r14
  _BYTE *v20; // rbx
  int v21; // esi
  char *v22; // rax
  int v23; // ecx
  int v24; // edx
  unsigned __int8 *v25; // rax
  int v26; // ecx
  int v27; // edx
  unsigned __int8 *v28; // rax
  int v29; // ecx
  int v30; // edx
  unsigned __int8 *v31; // rax
  int v32; // ecx
  int v33; // edx
  unsigned __int8 *v34; // rcx
  int v35; // edx
  int v36; // r8d
  unsigned __int8 *v37; // rax
  int v38; // ecx
  int v39; // edx
  unsigned __int8 *v40; // rax
  int v41; // ecx
  int v42; // edx
  unsigned __int8 *v43; // rax
  int v44; // ecx
  int v45; // edx
  unsigned __int8 *v46; // rax
  int v47; // ecx
  int v48; // edx
  char Buffer[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v50; // [rsp+68h] [rbp-98h]
  __int16 v51; // [rsp+6Ch] [rbp-94h]
  _QWORD v52[2]; // [rsp+70h] [rbp-90h] BYREF
  int v53; // [rsp+80h] [rbp-80h]
  char v54[8]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v55[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v56[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v57[2]; // [rsp+B0h] [rbp-50h] BYREF
  char v58[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v59; // [rsp+C8h] [rbp-38h]
  _QWORD v60[7]; // [rsp+D0h] [rbp-30h] BYREF
  int v61; // [rsp+108h] [rbp+8h]
  char v62; // [rsp+10Ch] [rbp+Ch]
  char v63[96]; // [rsp+110h] [rbp+10h] BYREF
  char Destination[256]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v65[1024]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v66[7504]; // [rsp+670h] [rbp+570h] BYREF

  strcpy(v54, "dummy");
  memset(Destination, 0, sizeof(Destination));
  memset(v63, 0, 0x54u);
  memset(v66, 0, 0x1D4Cu);
  memset(v65, 0, sizeof(v65));
  v56[0] = 0;
  LODWORD(v56[1]) = 0;
  v55[0] = 0;
  LODWORD(v55[1]) = 0;
  v57[0] = 0;
  LODWORD(v57[1]) = 0;
  memset(v60, 0, sizeof(v60));
  v61 = 0;
  v62 = 0;
  *(_QWORD *)Buffer = 0;
  v50 = 0;
  v51 = 0;
  v52[0] = 0;
  v52[1] = 0;
  v53 = 0;
  *(_QWORD *)v58 = 0;
  v59 = 0;
  if ( a4 != nullptr )
  {
    v10 = sub_18001E0F0();
    snprintf(Buffer, 0xCu, "%d", v10);
    snprintf(v58, 0xAu, "%d", *(_DWORD *)a4);
    v8 = sub_180035770(asc_1804D87FC, 2, (__int64)aGetreqserverin, (__int64)v58);
    if ( v8 == nullptr )
    {
      sub_180025630(4u, off_1804D8770[0], 173, (const char *)0x26);
      return 3355447303LL;
    }
    strcpy((char *)v52, "serverinfoExt1");
  }
  else
  {
    v8 = (char *)sub_180025470(6u);
    *(_DWORD *)v8 = 0;
    *((_WORD *)v8 + 2) = 0;
    strcpy(v8, "dummy");
    if ( a3 != nullptr )
    {
      v9 = sub_18001E0F0();
      snprintf(Buffer, 0xCu, "%d", v9);
    }
    else
    {
      strcpy(Buffer, "LM7.2");
    }
    strcpy((char *)v52, "serverinfo");
  }
  *(_QWORD *)(a2 + 4) = 0;
  *(_QWORD *)(a2 + 12) = 0;
  *(_BYTE *)(a2 + 20) = 0;
  *(_BYTE *)(a2 + 55) = 0;
  *(_BYTE *)(a2 + 105) = 0;
  *(_BYTE *)(a2 + 132) = 0;
  *(_DWORD *)(a2 + 152) = 0;
  *(_DWORD *)(a2 + 128) = 0;
  *(_QWORD *)(a2 + 168) = 0;
  *(_QWORD *)(a2 + 176) = 0;
  *(_QWORD *)(a2 + 184) = 0;
  sub_18000BA70(a2 + 208);
  if ( a1 == nullptr )
    goto LABEL_21;
  if ( strcmp(a1, aNoNet_92) == 0 && (unsigned int)sub_1800099E0() == 0 )
  {
    free(v8);
    return 131;
  }
  if ( *a1 != 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( a1[v12] != 0 );
    if ( v12 >= 0x40 )
    {
      free(v8);
      return 11;
    }
    v13 = (char *)(Destination - a1);
    do
    {
      v14 = *a1++;
      a1[(_QWORD)v13 - 1] = v14;
    }
    while ( v14 != 0 );
  }
  else
  {
LABEL_21:
    v15 = (const char *)sub_180008EF0();
    if ( v15 == nullptr )
    {
      free(v8);
      return 4;
    }
    strncpy(Destination, v15, 0xFFu);
  }
  memset(v65, 0, sizeof(v65));
  *(_DWORD *)v63 = dword_1804D881C;
  sub_1800340D0(v63, 84);
  sub_180034150((__int64)aOil_8, v63, 84);
  strcpy((char *)v56, "challenge");
  strcpy((char *)v55, "challenge");
  strcpy((char *)v57, "challenge");
  strcpy((char *)v60, "challenge");
  v16 = sub_180035770(asc_1804D8834, 9, (__int64)v63, (__int64)Buffer);
  v17 = v16;
  if ( v16 == nullptr )
  {
    sub_180025630(4u, off_1804D8770[0], 261, (const char *)0x26, v52, v8, v56, v55, v57, v60, v54);
    free(v8);
    return 3355447303LL;
  }
  v18 = (void *)sub_180035A00((__int64)v16);
  if ( v18 == nullptr )
  {
    free(v17);
    sub_180025630(4u, off_1804D8770[0], 279, (const char *)0x26, v52, v8, v56, v55, v57, v60, v54);
    free(v8);
    return 3355447303LL;
  }
  free(v17);
  v19 = (void *)sub_18001B2B0(v18, Destination);
  free(v18);
  if ( v19 == nullptr )
  {
    switch ( (unsigned int)sub_180008840() )
    {
      case 0x19u:
        result = 3;
        break;
      case 0x1Bu:
        result = 5;
        break;
      case 0x22u:
      case 0x24u:
        result = 14;
        break;
      default:
        result = 3355447304LL;
        break;
    }
    return result;
  }
  v20 = (_BYTE *)sub_180035000((__int64)v19);
  free(v19);
  free(v8);
  if ( v20 == nullptr )
    return 25;
  v21 = sub_180034910((__int64)asc_1804D8844, 3, v20, v63, v66, v65, v56, v55, v57, v60, v54);
  if ( v21 == -1 )
  {
    free(v20);
    return 25;
  }
  free(v20);
  if ( v21 != 0 )
  {
    v22 = v63;
    do
    {
      v23 = (unsigned __int8)v22[aError_170 - v63];
      v24 = (unsigned __int8)*v22 - v23;
      if ( v24 != 0 )
        break;
      ++v22;
    }
    while ( v23 != 0 );
    if ( v24 == 0 )
    {
      v25 = v66;
      do
      {
        v26 = v25[aTerminalServer_3 - v66];
        v27 = *v25 - v26;
        if ( v27 != 0 )
          break;
        ++v25;
      }
      while ( v26 != 0 );
      if ( v27 == 0 )
        return 88;
      v28 = v66;
      do
      {
        v29 = v28[aRemoteDesktopS_3 - v66];
        v30 = *v28 - v29;
        if ( v30 != 0 )
          break;
        ++v28;
      }
      while ( v29 != 0 );
      if ( v30 == 0 )
        return 234;
      v31 = v66;
      do
      {
        v32 = v31[aMallocFailed_25 - v66];
        v33 = *v31 - v32;
        if ( v33 != 0 )
          break;
        ++v31;
      }
      while ( v32 != 0 );
      if ( v33 == 0 )
        return 3355447303LL;
      v34 = v66;
      do
      {
        v35 = v34[aInternalError_48 - v66];
        v36 = *v34 - v35;
        if ( v36 != 0 )
          break;
        ++v34;
      }
      while ( v35 != 0 );
      if ( v36 == 0 )
        return 12;
    }
  }
  else
  {
    v37 = v66;
    do
    {
      v38 = v37[aErrorFollows_13 - v66];
      v39 = *v37 - v38;
      if ( v39 != 0 )
        break;
      ++v37;
    }
    while ( v38 != 0 );
    if ( v39 != 0 )
    {
      v40 = v65;
      do
      {
        v41 = v40[aNotSupported_18 - v65];
        v42 = *v40 - v41;
        if ( v42 != 0 )
          break;
        ++v40;
      }
      while ( v41 != 0 );
      if ( v42 != 0 )
        return sub_180183080(v65, a2, a3, a4);
      else
        return 91;
    }
  }
  v43 = v65;
  do
  {
    v44 = v43[aInternalError_49 - v65];
    v45 = *v43 - v44;
    if ( v45 != 0 )
      break;
    ++v43;
  }
  while ( v44 != 0 );
  if ( v45 == 0 )
    return 12;
  v46 = v65;
  do
  {
    v47 = v46[aConstructFaile_9 - v65];
    v48 = *v46 - v47;
    if ( v48 != 0 )
      break;
    ++v46;
  }
  while ( v47 != 0 );
  result = 3355447311LL;
  if ( v48 == 0 )
    return 3355447303LL;
  return result;
}
