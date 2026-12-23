__int64 __fastcall sub_180078630(int a1, char *a2, const char *a3, __int64 a4, __int64 a5, void *a6, const char *a7)
{
  unsigned int v10; // ebx
  unsigned int v11; // eax
  _BYTE *v12; // rax
  __int64 v14; // rdx
  bool v15; // zf
  char *v16; // rdx
  unsigned int v17; // ebx
  char *v18; // rsi
  unsigned int v19; // eax
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  char v23; // [rsp+4Ch] [rbp-B4h]
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v25; // [rsp+60h] [rbp-A0h]
  char Source[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  char v35[1040]; // [rsp+C0h] [rbp-40h] BYREF
  char v36[1040]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v20 = a1;
  memset(v36, 0, sizeof(v36));
  memset(v35, 0, sizeof(v35));
  *(_QWORD *)Source = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v21[0] = 0;
  v21[1] = 0;
  v22 = 0;
  v23 = 0;
  v24[0] = 0;
  v24[1] = 0;
  v25 = 0;
  if ( a1 >= 0 || (v10 = sub_180064440(a2, a3, 1, (int *)&v20)) == 1 || (unsigned int)sub_180079780(a2, a3) != -1 )
  {
    if ( (unsigned int)sub_18004CA80(v36, v35) != 0 )
    {
      sub_18002F740(a6, aFailToUninstal, 7500);
      return 1;
    }
    else
    {
      sub_18002F740(Source, a2, 72);
      v14 = -1;
      do
        ++v14;
      while ( a3[v14] != 0 );
      v15 = v14 == 0;
      v16 = a000_1;
      if ( !v15 )
        v16 = (char *)a3;
      sub_18002F740(v21, v16, 21);
      v17 = sub_18004B540(Source, (__int64)v21, (__int64)v36, (__int64)v35, 0);
      if ( v17 != 0 )
      {
        v18 = aFailToUninstal_0;
      }
      else
      {
        v18 = aUninstalled;
        if ( v20 == -1 )
        {
          v19 = sub_180079780(a2, a3);
          sub_180079710(v19);
        }
        else
        {
          v17 = sub_180065B20(v20, (char *)v24);
          if ( v17 != 0 )
            v18 = aFailToUninstal_1;
          else
            sub_1800632E0(v20, (__int64)v24, 0);
        }
      }
      sub_18002F740(a6, v18, 7500);
      return v17;
    }
  }
  else
  {
    v11 = sub_1800BBAF0(v10);
    sub_180025630(4u, off_18049DF28[0], 1408, (const char *)v11);
    if ( v10 == -3 && (int)sub_180024FF0(a7, a810_1) < 0 )
      v10 = 0xFFFFFFFF;
    v12 = (_BYTE *)sub_1800BB9B0(v10, a7);
    sub_18002F740(a6, v12, 7500);
    return 1;
  }
}
