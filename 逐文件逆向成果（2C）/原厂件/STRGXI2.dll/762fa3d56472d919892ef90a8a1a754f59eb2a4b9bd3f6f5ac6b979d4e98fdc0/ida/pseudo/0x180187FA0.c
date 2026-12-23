__int64 __fastcall sub_180187FA0(
        char *a1,
        const char *a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        int a7,
        unsigned int a8,
        int *a9)
{
  __int64 result; // rax
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  const char *v19; // rax
  int v20; // ecx
  int v21; // edx
  unsigned __int8 *v22; // rax
  int v23; // ecx
  int v24; // edx
  char *v25; // rbx
  int v26; // r8d
  unsigned int v27; // edi
  int v28; // eax
  char *v29; // rsi
  void *v30; // rdi
  void *v31; // rbx
  _BYTE *v32; // rdi
  int v33; // ebx
  char *v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  char *v36; // [rsp+30h] [rbp-D0h]
  char *v37; // [rsp+38h] [rbp-C8h]
  char *v38; // [rsp+40h] [rbp-C0h]
  char *v39; // [rsp+48h] [rbp-B8h]
  char *v40; // [rsp+50h] [rbp-B0h]
  char Buffer[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+68h] [rbp-98h]
  __int16 v43; // [rsp+6Ch] [rbp-94h]
  char v44[8]; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  __int16 v46; // [rsp+7Ch] [rbp-84h]
  char Destination[8]; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+88h] [rbp-78h]
  __int16 v49; // [rsp+8Ch] [rbp-74h]
  char v50[8]; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+98h] [rbp-68h]
  __int16 v52; // [rsp+9Ch] [rbp-64h]
  char v53[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v54; // [rsp+A8h] [rbp-58h]
  __int16 v55; // [rsp+ACh] [rbp-54h]
  char v56[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v57[7504]; // [rsp+110h] [rbp+10h] BYREF
  char v58[7504]; // [rsp+1E60h] [rbp+1D60h] BYREF

  sub_180025630(2u, off_1804D8BF8[0], 1097, aEntered_84);
  if ( a9 != nullptr )
  {
    *(_QWORD *)v50 = 0;
    v51 = 0;
    v52 = 0;
    *(_QWORD *)Buffer = 0;
    v42 = 0;
    v43 = 0;
    memset(v56, 0, 0x54u);
    *(_QWORD *)v53 = 0;
    v54 = 0;
    v55 = 0;
    *(_QWORD *)Destination = 0;
    v48 = 0;
    v49 = 0;
    memset(v58, 0, 0x1D4Eu);
    memset(v57, 0, 0x1D4Eu);
    v14 = *a9;
    *(_QWORD *)v44 = 0;
    v45 = 0;
    v46 = 0;
    v15 = v14 - 2004;
    if ( v15 == 0 || (v16 = v15 - 1609) == 0 || (v17 = v16 - 1282) == 0 || (v18 = v17 - 8) == 0 || v18 == 16 )
    {
      v19 = a2;
      do
      {
        v20 = (unsigned __int8)v19[byte_180550994 - (unsigned __int8 *)a2];
        v21 = *(unsigned __int8 *)v19 - v20;
        if ( v21 != 0 )
          break;
        ++v19;
      }
      while ( v20 != 0 );
      if ( v21 != 0 )
        snprintf(Buffer, 0xCu, aD_252, 0xFFFFFFFFLL);
      else
        snprintf(Buffer, 0xCu, aD_251, a5);
      v22 = a6;
      do
      {
        v23 = v22[byte_180550998 - a6];
        v24 = *v22 - v23;
        if ( v24 != 0 )
          break;
        ++v22;
      }
      while ( v23 != 0 );
      if ( v24 != 0 )
      {
        snprintf(Destination, 0xCu, "%d", a7);
        snprintf(v50, 0xCu, aD_255, 0xFFFFFFFFLL);
      }
      else
      {
        strncpy(Destination, a1_34, 0xCu);
        snprintf(v50, 0xCu, aD_253, a8);
      }
      if ( a4 != nullptr )
        snprintf(v44, 0xCu, "%lu", *a4);
      else
        strncpy(v44, a1_35, 0xCu);
      v37 = v50;
      v36 = Destination;
      v35 = (__int64)a6;
      v34 = v44;
      v25 = sub_180035770(asc_1804D8974, 6, (__int64)aGetLicenseInfo_0, (__int64)Buffer);
      if ( v25 == nullptr )
      {
        v26 = 1189;
LABEL_25:
        sub_180025630(4u, off_1804D8BF8[0], v26, (const char *)0x26, v34, v35, v36, v37, v38, v39, v40);
        return 3355447303LL;
      }
      strncpy(v56, a2, 0x3Fu);
      v56[63] = 0;
      v27 = sub_1800340D0(v56, 84);
      if ( v27 != 0 || (v27 = sub_180034150(a3, v56, 82)) != 0 )
      {
        free(v25);
        return v27;
      }
      v28 = sub_18001E0F0();
      snprintf(v53, 0xCu, "%d", v28);
      v40 = aDummy_33;
      v39 = aDummy_34;
      v38 = aDummy_35;
      v37 = aDummy_36;
      v36 = aDummy_37;
      v35 = (__int64)v25;
      v34 = aLicenseQueryEx_1;
      v29 = sub_180035770(asc_1804D89A4, 9, (__int64)v56, (__int64)v53);
      free(v25);
      if ( v29 == nullptr )
      {
        v26 = 1244;
        goto LABEL_25;
      }
      v30 = (void *)sub_180035A00((__int64)v29);
      free(v29);
      if ( v30 == nullptr )
      {
        sub_180025630(
          4u,
          off_1804D8BF8[0],
          1260,
          (const char *)0x63,
          aLicenseQueryEx_1,
          v25,
          aDummy_37,
          aDummy_36,
          aDummy_35,
          aDummy_34,
          aDummy_33);
        return 13;
      }
      v31 = (void *)sub_18001B2B0(v30, a1);
      free(v30);
      if ( v31 == nullptr )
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
      v32 = (_BYTE *)sub_180035000((__int64)v31);
      free(v31);
      if ( v32 == nullptr )
      {
        sub_180025630(
          4u,
          off_1804D8BF8[0],
          1316,
          (const char *)9,
          aLicenseQueryEx_1,
          v35,
          aDummy_37,
          aDummy_36,
          aDummy_35,
          aDummy_34,
          aDummy_33);
        return 25;
      }
      v33 = sub_180185420(v32, v57, v58, (__int64)a9);
      free(v32);
      if ( v33 == 0 )
      {
        sub_180025630(
          2u,
          off_1804D8BF8[0],
          1350,
          aLeavingNoError_32,
          aLicenseQueryEx_1,
          v35,
          aDummy_37,
          aDummy_36,
          aDummy_35,
          aDummy_34,
          aDummy_33);
        return 0;
      }
      if ( v33 == 10 )
        return 25;
      if ( strcmp(v57, aError_177) == 0 )
        return sub_180035E40(v58, 0x8Cu);
      sub_180025630(
        4u,
        off_1804D8BF8[0],
        1344,
        (const char *)0x5F,
        aLicenseQueryEx_1,
        v35,
        aDummy_37,
        aDummy_36,
        aDummy_35,
        aDummy_34,
        aDummy_33);
      return 140;
    }
  }
  return 11;
}
