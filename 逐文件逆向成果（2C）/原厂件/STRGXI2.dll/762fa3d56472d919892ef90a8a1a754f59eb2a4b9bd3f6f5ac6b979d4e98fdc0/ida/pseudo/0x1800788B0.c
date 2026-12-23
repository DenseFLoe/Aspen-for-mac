__int64 __fastcall sub_1800788B0(int a1, char *a2, const char *a3, __int64 a4, int a5, void *a6, const char *a7)
{
  int v10; // r12d
  unsigned int v11; // ebx
  unsigned int v12; // eax
  _BYTE *v13; // rax
  __int64 v15; // rax
  char *v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  char *v19; // rdx
  unsigned int v20; // r14d
  char *v21; // rbx
  unsigned int v22; // eax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+50h] [rbp-B0h]
  char v28; // [rsp+54h] [rbp-ACh]
  char Source[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  _BYTE v38[32]; // [rsp+B0h] [rbp-50h] BYREF
  char v39[1040]; // [rsp+D0h] [rbp-30h] BYREF
  char v40[1040]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE v41[7504]; // [rsp+8F0h] [rbp+7F0h] BYREF

  v23 = a1;
  v10 = 0;
  v25 = 0;
  v24 = 0;
  memset(v40, 0, sizeof(v40));
  memset(v39, 0, sizeof(v39));
  *(_QWORD *)Source = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v26[0] = 0;
  v26[1] = 0;
  v27 = 0;
  v28 = 0;
  memset(v41, 0, 0x1D4Du);
  if ( a1 < 0 )
  {
    v11 = sub_180064440(a2, a3, 1, &v23);
    if ( v11 != 1 && (unsigned int)sub_180079780(a2, a3) == -1 )
    {
      v12 = sub_1800BBAF0(v11);
      sub_180025630(4u, off_18049DF20[0], 1254, (const char *)v12);
      if ( v11 == -3 && (int)sub_180024FF0(a7, "810") < 0 )
        v11 = 0xFFFFFFFF;
      v13 = (_BYTE *)sub_1800BB9B0(v11, a7);
      sub_18002F740(a6, v13, 7500);
      return 1;
    }
  }
  sub_18002F740(Source, a2, 72);
  v15 = -1;
  do
    ++v15;
  while ( a3[v15] != 0 );
  v16 = a000_2;
  if ( v15 != 0 )
    v16 = (char *)a3;
  sub_18002F740(v26, v16, 21);
  v17 = sub_18004D770(Source, (char *)v26, -1, (int)v41, (__int64)&v25);
  if ( v17 == 0 )
  {
LABEL_18:
    if ( (unsigned int)sub_1800793E0(v41, v18) == 215 )
    {
      if ( (unsigned int)sub_18004CA80(v40, v39) != 0 )
      {
        sub_18002F740(a6, aFailToUninstal_3, 7500);
        return 1;
      }
      else
      {
        v20 = sub_18004B540(Source, (__int64)v26, (__int64)v40, (__int64)v39, v10);
        if ( v20 != 0 )
        {
          v21 = aFailToUninstal_4;
        }
        else
        {
          v21 = aUninstalled_0;
          if ( v23 == -1 )
          {
            v22 = sub_180079780(a2, a3);
            sub_180079710(v22);
          }
          else
          {
            v24 = 17;
            sub_18009B060(v41, v38, &v24);
            sub_1800632E0(v23, (__int64)v38, 0);
          }
        }
        sub_18002F740(a6, v21, 7500);
        return v20;
      }
    }
    else
    {
      sub_18002F740(a6, aFailToUninstal_2, 7500);
      return 1;
    }
  }
  if ( v17 == 83 )
  {
    v10 = 1;
    goto LABEL_18;
  }
  v19 = aDifferentAppli_7;
  if ( v17 != 9002 )
    v19 = aInternalError_2;
  sub_18002F740(a6, v19, 7500);
  return 1;
}
