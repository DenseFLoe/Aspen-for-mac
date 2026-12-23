__int64 __fastcall sub_1800C68F0(__int64 a1, unsigned __int8 *a2, char *a3)
{
  unsigned __int8 *v5; // rax
  int v6; // ecx
  int v7; // edx
  int v9; // edi
  unsigned int v10; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  char *v14; // rax
  char *v15; // rdi
  int v16[4]; // [rsp+30h] [rbp-E18h] BYREF
  char v17[1504]; // [rsp+40h] [rbp-E08h] BYREF
  char Buffer[8]; // [rsp+620h] [rbp-828h] BYREF
  int v19; // [rsp+628h] [rbp-820h]
  char v20[16]; // [rsp+630h] [rbp-818h] BYREF
  char String[208]; // [rsp+640h] [rbp-808h] BYREF
  char v22[208]; // [rsp+710h] [rbp-738h] BYREF
  _BYTE v23[1616]; // [rsp+7E0h] [rbp-668h] BYREF

  memset(v23, 0, 0x5EDu);
  *(_QWORD *)Buffer = 0;
  v19 = 0;
  sub_18000BA70((__int64)v17);
  v5 = a2;
  do
  {
    v6 = v5[aDummy_12 - (char *)a2];
    v7 = *v5 - v6;
    if ( v7 != 0 )
      break;
    ++v5;
  }
  while ( v6 != 0 );
  if ( v7 != 0 )
  {
    if ( (unsigned int)sub_180034910((__int64)asc_1804A6634, 3, a2, String, v20, v22) != 0 )
    {
      sub_180025630(4u, off_1804A6830[0], 2249, (const char *)0x5F);
      strncpy(a3, aInternalError_33, 0x1D4Bu);
      a3[7499] = 0;
      return 12;
    }
    v9 = atoi(String);
    v10 = atoi(v20);
    v11 = atoi_0(v22);
    v12 = v11;
    if ( v9 != 0 )
    {
      v13 = sub_18000F300(v11, v17, v16, v9, v10, 0);
      goto LABEL_11;
    }
  }
  else
  {
    v12 = 0;
  }
  v13 = sub_18000F130(v12, v17, v16, 0);
LABEL_11:
  if ( v13 != 0 )
  {
    switch ( v13 )
    {
      case 211:
        sub_180025630(4u, off_1804A6830[0], 2282, (const char *)0xD3);
        strncpy(a3, aNoFingerprintI_0, 0x1D4Bu);
        a3[7499] = 0;
        return 211;
      case 212:
        sub_180025630(4u, off_1804A6830[0], 2290, (const char *)0xD4);
        strncpy(a3, aNoFingerprintA, 0x1D4Bu);
        a3[7499] = 0;
        return 212;
      case 151:
        sub_180025630(4u, off_1804A6830[0], 2298, (const char *)0x97);
        strncpy(a3, aNoMachineIdAva, 0x1D4Bu);
        a3[7499] = 0;
        return 151;
      default:
        sub_180025630(4u, off_1804A6830[0], 2306, (const char *)0x5F);
        strncpy(a3, aInternalError_34, 0x1D4Bu);
        a3[7499] = 0;
        return 12;
    }
  }
  else if ( (unsigned int)sub_18000DB10((__int64)v17, (__int64)v23, 1613) != 0 )
  {
    sub_180025630(4u, off_1804A6830[0], 2318, (const char *)0x5F);
    strncpy(a3, aInternalError_35, 0x1D4Bu);
    a3[7499] = 0;
    return 12;
  }
  else
  {
    snprintf(Buffer, 0xBu, "%lu", v16[0]);
    v14 = sub_180035770(asc_1804A66F0, 2, (__int64)Buffer, (__int64)v23);
    v15 = v14;
    if ( v14 != nullptr )
    {
      strncpy(a3, v14, 0x1D4Bu);
      a3[7499] = 0;
      free(v15);
      return 0;
    }
    else
    {
      sub_180025630(4u, off_1804A6830[0], 2336, (const char *)0x26);
      strncpy(a3, aConstructFaile_6, 0x1D4Bu);
      a3[7499] = 0;
      return 38;
    }
  }
}
