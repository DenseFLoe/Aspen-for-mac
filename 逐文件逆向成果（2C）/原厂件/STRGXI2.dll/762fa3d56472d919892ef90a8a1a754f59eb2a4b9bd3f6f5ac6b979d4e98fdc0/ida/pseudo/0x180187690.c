__int64 __fastcall sub_180187690(char *a1, const char *a2, const char *a3, unsigned int a4, int *a5)
{
  const char *v9; // rax
  int v10; // ecx
  int v11; // edx
  char *v12; // rbx
  int v13; // r8d
  __int64 result; // rax
  unsigned int v15; // edi
  int v16; // eax
  char *v17; // rsi
  void *v18; // rdi
  void *v19; // rbx
  _BYTE *v20; // rdi
  int v21; // ebx
  char *v22; // [rsp+20h] [rbp-E0h]
  char *v23; // [rsp+28h] [rbp-D8h]
  char *v24; // [rsp+30h] [rbp-D0h]
  char *v25; // [rsp+38h] [rbp-C8h]
  char *v26; // [rsp+40h] [rbp-C0h]
  char *v27; // [rsp+48h] [rbp-B8h]
  char *v28; // [rsp+50h] [rbp-B0h]
  char Buffer[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+68h] [rbp-98h]
  __int16 v31; // [rsp+6Ch] [rbp-94h]
  char v32[8]; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h]
  __int16 v34; // [rsp+7Ch] [rbp-84h]
  char Destination[96]; // [rsp+80h] [rbp-80h] BYREF
  char v36[7504]; // [rsp+E0h] [rbp-20h] BYREF
  char v37[7504]; // [rsp+1E30h] [rbp+1D30h] BYREF

  sub_180025630(2u, off_1804D8C30[0], 2314, aEntered_83);
  if ( a1 != nullptr && a2 != nullptr && a3 != nullptr && a5 != nullptr )
  {
    sub_180025630(2u, off_1804D8C30[0], 2326, " %s %s %s %d ", a1, a2, a3, a4);
    *(_QWORD *)Buffer = 0;
    v30 = 0;
    v31 = 0;
    memset(Destination, 0, 0x54u);
    *(_QWORD *)v32 = 0;
    v33 = 0;
    v34 = 0;
    memset(v37, 0, 0x1D4Eu);
    memset(v36, 0, 0x1D4Eu);
    if ( *a5 == 158 )
    {
      v9 = a2;
      do
      {
        v10 = (unsigned __int8)v9[byte_1805509A4 - (unsigned __int8 *)a2];
        v11 = *(unsigned __int8 *)v9 - v10;
        if ( v11 != 0 )
          break;
        ++v9;
      }
      while ( v10 != 0 );
      if ( v11 != 0 )
        snprintf(Buffer, 0xCu, aD_249, 0xFFFFFFFFLL);
      else
        snprintf(Buffer, 0xCu, aD_248, a4);
      v25 = aDummy_25;
      v24 = aDummy_26;
      v23 = aDummy_27;
      v22 = a1_33;
      v12 = sub_180035770(asc_1804D8ACC, 6, (__int64)aGetTrialUsage_0, (__int64)Buffer);
      if ( v12 == nullptr )
      {
        v13 = 2382;
LABEL_14:
        sub_180025630(4u, off_1804D8C30[0], v13, (const char *)0x26, v22, v23, v24, v25, v26, v27, v28);
        return 3355447303LL;
      }
      strncpy(Destination, a2, 0x3Fu);
      Destination[63] = 0;
      v15 = sub_1800340D0(Destination, 84);
      if ( v15 != 0 || (v15 = sub_180034150((__int64)a3, Destination, 82)) != 0 )
      {
        free(v12);
        return v15;
      }
      v16 = sub_18001E0F0();
      snprintf(v32, 0xCu, "%d", v16);
      v28 = aDummy_28;
      v27 = aDummy_29;
      v26 = aDummy_30;
      v25 = aDummy_31;
      v24 = aDummy_32;
      v23 = v12;
      v22 = aLicenseQueryEx_0;
      v17 = sub_180035770(asc_1804D8B34, 9, (__int64)Destination, (__int64)v32);
      free(v12);
      if ( v17 == nullptr )
      {
        v13 = 2437;
        goto LABEL_14;
      }
      v18 = (void *)sub_180035A00((__int64)v17);
      free(v17);
      if ( v18 == nullptr )
      {
        sub_180025630(
          4u,
          off_1804D8C30[0],
          2453,
          (const char *)0x63,
          aLicenseQueryEx_0,
          v12,
          aDummy_32,
          aDummy_31,
          aDummy_30,
          aDummy_29,
          aDummy_28);
        return 13;
      }
      v19 = (void *)sub_18001B2B0(v18, a1);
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
      if ( v20 == nullptr )
      {
        sub_180025630(
          4u,
          off_1804D8C30[0],
          2509,
          (const char *)9,
          aLicenseQueryEx_0,
          v23,
          aDummy_32,
          aDummy_31,
          aDummy_30,
          aDummy_29,
          aDummy_28);
        return 25;
      }
      v21 = sub_180187340(v20, v36, v37, a5);
      free(v20);
      if ( v21 == 0 )
      {
        sub_180025630(
          2u,
          off_1804D8C30[0],
          2550,
          aLeavingNoError_31,
          aLicenseQueryEx_0,
          v23,
          aDummy_32,
          aDummy_31,
          aDummy_30,
          aDummy_29,
          aDummy_28);
        return 0;
      }
      if ( v21 == 10 )
        return 25;
      if ( strcmp(v36, aError_176) == 0 )
        return sub_180035E40(v37, 0x8Cu);
      sub_180025630(
        4u,
        off_1804D8C30[0],
        2544,
        (const char *)0x5F,
        aLicenseQueryEx_0,
        v23,
        aDummy_32,
        aDummy_31,
        aDummy_30,
        aDummy_29,
        aDummy_28);
      return 140;
    }
  }
  return 11;
}
