__int64 __fastcall sub_1800A20A0(__int64 a1, __int64 a2, int a3)
{
  char *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  char *v10; // rcx
  char v11; // al
  int v12; // eax
  char *v13; // r9
  char *v14; // rdx
  char *v15; // rcx
  int v16; // ecx
  unsigned __int8 *v17; // rax
  int v18; // ecx
  int v19; // edx
  unsigned __int8 *v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned __int8 *v23; // rax
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // edx
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+41h] [rbp-BFh]
  char v29; // [rsp+49h] [rbp-B7h]
  char v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+51h] [rbp-AFh]
  __int16 v32; // [rsp+59h] [rbp-A7h]
  char v33; // [rsp+5Bh] [rbp-A5h]
  char Source[64]; // [rsp+60h] [rbp-A0h] BYREF
  char v35[112]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v36[112]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v37[80]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v38[1024]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v39[7504]; // [rsp+5D0h] [rbp+4D0h] BYREF

  v30 = byte_180526B68;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  Buffer = byte_180526B69;
  v28 = 0;
  v29 = 0;
  v38[0] = 0;
  v5 = sub_180035770(asc_1804A25C0, 2, a1, a2);
  if ( v5 == nullptr )
  {
    sub_180025630(4u, off_1804A2808[0], 2201, (const char *)0x26);
    return 13;
  }
  v7 = -1;
  v8 = -1;
  do
    ++v8;
  while ( v5[v8] != 0 );
  if ( v8 > 0x1D4C )
  {
    free(v5);
    return 13;
  }
  while ( v5[++v7] != 0 )
    ;
  v5[v7] = 0;
  v10 = v5;
  do
  {
    v11 = *v10++;
    v10[v39 - v5 - 1] = v11;
  }
  while ( v11 != 0 );
  free(v5);
  v12 = sub_18001E0F0();
  snprintf(&Buffer, 9u, "%d", v12);
  if ( a3 != 0 )
  {
    v13 = aInstallRemoteC;
    v14 = aOil_3;
    v15 = a011_4;
  }
  else
  {
    v13 = aInstallCommute;
    v14 = aOil_2;
    v15 = a011_3;
  }
  result = sub_18011B170((_DWORD)v15, (_DWORD)v14, (unsigned int)&Buffer, (_DWORD)v13, (__int64)v39, (__int64)v38, 2);
  if ( (_DWORD)result != 0 )
  {
    if ( (unsigned int)result > 0xE || (v16 = 16424, !_bittest(&v16, (unsigned __int8)result)) )
    {
      if ( (_DWORD)result != -939519992 )
      {
        if ( (unsigned int)sub_180034910((__int64)asc_1804A2610, 4, v38, v37, &v30, Source, v35) != -1 )
          goto LABEL_33;
        v17 = v38;
        do
        {
          v18 = v17[aSplitFailed_22 - v38];
          v19 = *v17 - v18;
          if ( v19 != 0 )
            break;
          ++v17;
        }
        while ( v18 != 0 );
        if ( v19 == 0 )
          return 25;
        v20 = v38;
        do
        {
          v21 = v20[aTerminalServer_1 - v38];
          v22 = *v20 - v21;
          if ( v22 != 0 )
            break;
          ++v20;
        }
        while ( v21 != 0 );
        if ( v22 == 0 )
          return 88;
        v23 = v38;
        do
        {
          v24 = v23[aRemoteDesktopS_1 - v38];
          v25 = *v23 - v24;
          if ( v25 != 0 )
            break;
          ++v23;
        }
        while ( v24 != 0 );
        if ( v25 != 0 )
        {
LABEL_33:
          if ( strcmp(v35, aCommuterCodeAl_2) == 0 )
          {
            sub_180009D60(Source);
            if ( a3 == 0 )
            {
              v36[0] = byte_180526B6A;
              memset(&v36[1], 0, 0x64u);
              sub_1800A1BC0(Source, (int)v37, (int)&v30, a1, (__int64)v36, 0, 0);
            }
            return 81;
          }
          else
          {
            v26 = 75;
            if ( a3 != 0 )
              v26 = 84;
            return sub_180035E40(v35, v26);
          }
        }
        else
        {
          return 234;
        }
      }
    }
  }
  return result;
}
