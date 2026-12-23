__int64 __fastcall sub_1800CAFA0(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        char *a4,
        char *Str1,
        const char *a6,
        const char *a7)
{
  int v10; // eax
  int v11; // r13d
  char *v12; // rbx
  int v13; // r8d
  unsigned int v14; // edi
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // ebx
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  char *v24; // rax
  char *v25; // r9
  char *v26; // rcx
  __int64 v28; // rax
  char *v29; // rdi
  char *v30; // [rsp+20h] [rbp-71h]
  unsigned int v31; // [rsp+40h] [rbp-51h] BYREF
  _BYTE *v32; // [rsp+48h] [rbp-49h] BYREF
  __int64 v33; // [rsp+50h] [rbp-41h] BYREF
  __int64 v34; // [rsp+58h] [rbp-39h] BYREF
  int v35; // [rsp+60h] [rbp-31h]
  __int16 v36; // [rsp+64h] [rbp-2Dh]
  char v37[8]; // [rsp+70h] [rbp-21h] BYREF
  int v38; // [rsp+78h] [rbp-19h]
  __int16 v39; // [rsp+7Ch] [rbp-15h]
  char String[8]; // [rsp+80h] [rbp-11h] BYREF
  int v41; // [rsp+88h] [rbp-9h]
  __int16 v42; // [rsp+8Ch] [rbp-5h]

  v31 = 0xFFFFFFFF;
  v32 = nullptr;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  *(_QWORD *)v37 = 0;
  v38 = 0;
  v39 = 0;
  *(_QWORD *)String = 0;
  v41 = 0;
  v42 = 0;
  sub_180025630(2u, off_1804A7730, 118, aEntered_64);
  LOBYTE(v10) = sub_1800B8CE0(a1);
  v11 = v10;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A7764, 3, a3, &v34, v37, String) != 0 )
  {
    sub_180025630(4u, off_1804A7730, 138, (const char *)0xA);
    v30 = aSplitFailed_45;
    v12 = sub_180035770(asc_1804A7780, 3, (__int64)Str1, (__int64)aError_153);
    if ( v12 == nullptr )
    {
      v13 = 152;
LABEL_27:
      sub_180025630(4u, off_1804A7730, v13, (const char *)0x26, v30);
      return 4294960295LL;
    }
  }
  else
  {
    v14 = atoi(String);
    v15 = atoi(v37);
    v31 = sub_18005DB50(Str1, a6);
    v33 = sub_1800659B0(v31);
    if ( v33 != 0 )
      sub_1800B3B40(&v33, (__int64)&v34, (__int64 *)&v32);
    if ( v32 != nullptr )
      sub_18002F740(&v34, v32, 18);
    v16 = sub_180064AA0(Str1, a6, (__int64)&v34, v15, 0, 0, (int *)&v31, &v32);
    v17 = v16;
    if ( v16 == 1 )
    {
      v19 = sub_180122300(v31, &v34, v14);
      if ( v19 != 0 )
      {
        v20 = v19 - 2504;
        if ( v20 != 0 )
        {
          v21 = v20 - 2498;
          if ( v21 != 0 )
          {
            v22 = v21 - 6;
            if ( v22 != 0 )
            {
              v23 = v22 - 2;
              if ( v23 != 0 )
              {
                if ( v23 == 1 )
                {
                  sub_180025630(4u, off_1804A7730, 285, (const char *)0xB8);
                  v24 = aTrialStoreFull;
                  v25 = aError_156;
                  v26 = asc_1804A784C;
                }
                else
                {
                  v24 = aFail_9;
                  v25 = aError_155;
                  v26 = asc_1804A7860;
                }
              }
              else
              {
                sub_180025630(4u, off_1804A7730, 274, (const char *)0xA9);
                v24 = aTrialDataIncon_7;
                v25 = aError_157;
                v26 = asc_1804A780C;
              }
            }
            else
            {
              sub_180025630(4u, off_1804A7730, 263, (const char *)0xAB);
              v24 = aTrialDataAcces_7;
              v25 = aError_158;
              v26 = asc_1804A7808;
            }
          }
          else
          {
            sub_180025630(4u, off_1804A7730, 252, (const char *)0xAA);
            v24 = aNoResources_12;
            v25 = aError_159;
            v26 = asc_1804A77CC;
          }
        }
        else
        {
          sub_180025630(4u, off_1804A7730, 240, (const char *)0xB5);
          v24 = aNoSuchLicenseE_4;
          v25 = aError_160;
          v26 = asc_1804A77C8;
        }
        v30 = v24;
        v12 = sub_180035770(v26, 3, (__int64)Str1, (__int64)v25);
        if ( v12 == nullptr )
        {
          v13 = 308;
          goto LABEL_27;
        }
      }
      else
      {
        v30 = aSuccess_0;
        v12 = sub_180035770(asc_1804A77A4, 3, (__int64)Str1, (__int64)aResponse_21);
        if ( v12 == nullptr )
        {
          v13 = 229;
          goto LABEL_27;
        }
      }
    }
    else
    {
      v18 = sub_1800BBAF0(v16);
      sub_180025630(4u, off_1804A7730, 190, (const char *)v18);
      v30 = sub_1800BB9B0(v17, a7);
      v12 = sub_180035770(asc_1804A778C, 3, (__int64)Str1, (__int64)aError_154);
      if ( v12 == nullptr )
      {
        v13 = 197;
        goto LABEL_27;
      }
    }
  }
  if ( v11 == 1 )
    v28 = sub_1800CB9E0(v12);
  else
    v28 = sub_180035A00((__int64)v12);
  v29 = (char *)v28;
  free(v12);
  if ( v29 != nullptr )
  {
    strncpy(a4, v29, 0x1D4Bu);
    a4[7499] = 0;
    free(v29);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A7730, 323, (const char *)0x63, v30);
    return 4294960294LL;
  }
}
