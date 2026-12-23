__int64 __fastcall sub_1800CAAB0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char *Str1,
        const char *a6,
        const char *a7)
{
  int v9; // eax
  int v10; // r15d
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // eax
  char *v14; // rax
  char *v15; // rbx
  int v16; // r8d
  char *v18; // rbp
  unsigned int v19; // eax
  char *v20; // rax
  char *v21; // rbx
  char *v22; // rax
  char *v23; // r9
  char *v24; // r8
  char *v25; // rcx
  unsigned int v26; // eax
  char *v27; // rax
  unsigned int v28; // eax
  char *v29; // rax
  const char *v30; // rax
  char *v31; // rdi
  char *v32; // [rsp+20h] [rbp-2B58h]
  unsigned int v33[4]; // [rsp+30h] [rbp-2B48h] BYREF
  _DWORD v34[852]; // [rsp+40h] [rbp-2B38h] BYREF
  char Buffer[8]; // [rsp+D90h] [rbp-1DE8h] BYREF
  __int64 v36; // [rsp+D98h] [rbp-1DE0h]
  int v37; // [rsp+DA0h] [rbp-1DD8h]
  char v38; // [rsp+DA4h] [rbp-1DD4h]
  int v39[16]; // [rsp+DB0h] [rbp-1DC8h] BYREF
  int v40[1876]; // [rsp+DF0h] [rbp-1D88h] BYREF

  v33[0] = 0xFFFFFFFF;
  LOBYTE(v9) = sub_1800B8CE0(a1);
  v10 = v9;
  *(_QWORD *)Buffer = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v11 = sub_180064440(Str1, a6, 1, (int *)v33);
  v12 = v11;
  if ( v11 == 1 )
  {
    if ( (unsigned int)sub_180062180(v33[0]) != 0 )
    {
      v18 = sub_18005EDF0(a1, v33[0], -1, 10);
      if ( v18 != nullptr )
      {
        memset(v34, 0, 0xD45u);
        v32 = aReserved_11;
        v34[0] = 3397;
        v21 = sub_180035770(asc_1804A7674, 3, (__int64)aResponse_20, (__int64)v18);
        if ( v21 == nullptr )
        {
          v16 = 223;
          goto LABEL_7;
        }
        free(v18);
        if ( (unsigned int)sub_180036470(v21, dword_1804A75FC, (unsigned __int8 *)v39, v40, (char *)v34, 0) != 0 )
        {
          free(v21);
          v28 = sub_1800BBAF0(1);
          sub_180025630(4u, off_1804A75E0, 270, (const char *)v28);
          if ( (int)sub_180024FF0(a7, a810_10) >= 0 )
            v29 = sub_1800BB9B0(1, a7);
          else
            v29 = aNoTrialLicFoun_3;
          v32 = v29;
          v15 = sub_180035770(asc_1804A76AC, 3, (__int64)Str1, (__int64)aError_152);
          if ( v15 == nullptr )
          {
            v16 = 285;
            goto LABEL_7;
          }
        }
        else
        {
          free(v21);
          if ( v34[33] == 1 && v34[34] != 0 )
          {
            if ( *(_DWORD *)((char *)&v34[843] + 1) == 2 )
            {
              v22 = aTrialLicenseDu_7;
              v23 = aError_150;
              v24 = Str1;
              v25 = asc_1804A76CC;
            }
            else
            {
              snprintf(Buffer, 0x14u, "%I64d", 86400 * *(_DWORD *)((char *)&v34[840] + 1));
              v22 = aReserved_12;
              v23 = Buffer;
              v24 = aTrialinfoFollo;
              v25 = asc_1804A7704;
            }
            v32 = v22;
            v15 = sub_180035770(v25, 3, (__int64)v24, (__int64)v23);
            if ( v15 == nullptr )
            {
              v16 = 308;
              goto LABEL_7;
            }
          }
          else
          {
            v26 = sub_1800BBAF0(1);
            sub_180025630(4u, off_1804A75E0, 244, (const char *)v26);
            if ( (int)sub_180024FF0(a7, a810_9) >= 0 )
              v27 = sub_1800BB9B0(1, a7);
            else
              v27 = aNoTrialLicFoun_2;
            v32 = v27;
            v15 = sub_180035770(asc_1804A76A4, 3, (__int64)Str1, (__int64)aError_151);
            if ( v15 == nullptr )
            {
              v16 = 259;
              goto LABEL_7;
            }
          }
        }
      }
      else
      {
        v19 = sub_1800BBAF0(1);
        sub_180025630(4u, off_1804A75E0, 190, (const char *)v19);
        if ( (int)sub_180024FF0(a7, a810_8) >= 0 )
          v20 = sub_1800BB9B0(1, a7);
        else
          v20 = aNoTrialLicFoun_1;
        v32 = v20;
        v15 = sub_180035770(asc_1804A7664, 3, (__int64)Str1, (__int64)aError_149);
        if ( v15 == nullptr )
        {
          v16 = 205;
          goto LABEL_7;
        }
      }
    }
    else
    {
      sub_180025630(4u, off_1804A75E0, 174, (const char *)0xA);
      v32 = aNoTrialLicFoun_0;
      v15 = sub_180035770(asc_1804A7624, 3, (__int64)Str1, (__int64)aError_148);
      if ( v15 == nullptr )
      {
        v16 = 181;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v13 = sub_1800BBAF0(v11);
    sub_180025630(4u, off_1804A75E0, 150, (const char *)v13);
    if ( (int)sub_180024FF0(a7, "810") >= 0 )
      v14 = sub_1800BB9B0(v12, a7);
    else
      v14 = aNoTrialLicFoun;
    v32 = v14;
    v15 = sub_180035770(byte_1804A7604, 3, (__int64)Str1, (__int64)aError_147);
    if ( v15 == nullptr )
    {
      v16 = 165;
LABEL_7:
      sub_180025630(4u, off_1804A75E0, v16, (const char *)0x26, v32);
      return 4294960295LL;
    }
  }
  if ( v10 == 1 )
    v30 = (const char *)sub_1800CB9E0(v15);
  else
    v30 = (const char *)sub_180035A00((__int64)v15);
  v31 = (char *)v30;
  strncpy(a4, v30, 0x1D4Bu);
  a4[7499] = 0;
  free(v15);
  free(v31);
  return 0;
}
