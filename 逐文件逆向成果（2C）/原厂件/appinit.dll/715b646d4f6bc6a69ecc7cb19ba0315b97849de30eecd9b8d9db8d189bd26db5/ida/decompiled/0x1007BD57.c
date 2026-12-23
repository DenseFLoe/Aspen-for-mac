int __cdecl sub_1007BD57(
        _DWORD *a1,
        int a2,
        __int64 a3,
        char *a4,
        char *a5,
        char *Buffer,
        int a7,
        char *a8,
        int Size,
        char *Str1)
{
  int v10; // ebx
  int v11; // ebp
  int v12; // eax
  int v14; // eax
  void **v15; // eax
  int v16; // eax
  const char *v17; // ecx
  int v18; // eax
  const char *v19; // ecx
  int v20; // eax
  int v21; // ecx
  bool v23; // cf
  DWORD v24; // ecx
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  __int64 v30; // [esp-10h] [ebp-9C20h]
  int v31; // [esp+10h] [ebp-9C00h] BYREF
  int v32; // [esp+14h] [ebp-9BFCh]
  int v33; // [esp+18h] [ebp-9BF8h] BYREF
  __int64 v34; // [esp+1Ch] [ebp-9BF4h]
  int v35; // [esp+24h] [ebp-9BECh]
  int v36; // [esp+28h] [ebp-9BE8h]
  int v37; // [esp+2Ch] [ebp-9BE4h]
  int v38; // [esp+30h] [ebp-9BE0h]
  int v39; // [esp+34h] [ebp-9BDCh]
  int v40; // [esp+38h] [ebp-9BD8h] BYREF
  int v41; // [esp+3Ch] [ebp-9BD4h] BYREF
  int v42; // [esp+40h] [ebp-9BD0h] BYREF
  DWORD LowPart; // [esp+44h] [ebp-9BCCh]
  LARGE_INTEGER PerformanceCount; // [esp+48h] [ebp-9BC8h] BYREF
  char v45[12]; // [esp+50h] [ebp-9BC0h] BYREF
  char v46[12]; // [esp+5Ch] [ebp-9BB4h] BYREF
  LARGE_INTEGER Frequency; // [esp+68h] [ebp-9BA8h] BYREF
  __int64 v48; // [esp+70h] [ebp-9BA0h]
  char Str[12]; // [esp+78h] [ebp-9B98h] BYREF
  char v50[64]; // [esp+84h] [ebp-9B8Ch] BYREF
  char v51[76]; // [esp+C4h] [ebp-9B4Ch] BYREF
  char v52[7500]; // [esp+110h] [ebp-9B00h] BYREF
  char Source[32180]; // [esp+1E5Ch] [ebp-7DB4h] BYREF
  __int64 v54; // 0:ebx.4,4:ebp.4

  v10 = 1;
  v11 = 1;
  v31 = 0;
  v32 = 1;
  v39 = 0;
  if ( a4 != nullptr && a8 != nullptr && Size >= 1 )
  {
    memset(a8, 0, Size);
    memset(Source, 0, 0x7DB1u);
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v12 = sub_1007E06C(a4, v51, 0x4Bu, (int)&v31);
          if ( v11 != 0 )
          {
            if ( v12 != 0 )
              goto LABEL_7;
          }
          else if ( v12 != 0 )
          {
            return 0;
          }
          v11 = 0;
          v35 = 0;
          if ( sub_1007E06C(a4, v45, 0xCu, (int)&v31) != 0
            || sub_1007E06C(a4, v52, 0x1D4Cu, (int)&v31) != 0
            || sub_1007DFCD(a4, (int)&v42, (int)&v31, Str1) != 0
            || sub_1007DFCD(a4, (int)&v41, (int)&v31, Str1) != 0
            || sub_1007DFCD(a4, (int)&v40, (int)&v31, Str1) != 0 )
          {
LABEL_7:
            memset(a8, 0, Size);
            sub_10002A3F(a8, "Split failed", Size);
            return 2;
          }
          if ( strcmp(Str1, "4") >= 0 )
          {
            if ( sub_1007E06C(a4, Str, 0xCu, (int)&v31) != 0 )
              goto LABEL_7;
            if ( Str[0] != 0 && strlen(Str) == 1 )
              v39 = unknown_libname_126(Str);
          }
          v14 = strcmp(v45, (const char *)asc_102DD8D4);
          v45[0] &= -(v14 != 0);
          if ( sub_10042C79(v51, v45, 0, (char **)&v33) == 1 )
            break;
          sub_1007E166(a8, Size, "error");
          sub_1007E166(a8, Size, "different application");
        }
        v15 = (void **)(sub_1001459A(Buffer, "854") < 0 ? sub_10023CE5(v52, 0) : sub_10023CE5(v52, 32));
        if ( v15 != nullptr )
          break;
        sub_1007E166(a8, Size, "error");
        sub_1007E166(a8, Size, "create_key failed");
      }
      sub_10024411(v15);
      if ( sub_1003D161(v33) != 0 )
        goto LABEL_53;
      QueryPerformanceCounter(&PerformanceCount);
      v16 = sub_10044228(v33);
      v17 = (const char *)asc_102DD8D4;
      if ( v16 != 0 )
        v17 = (const char *)v16;
      sub_1020DAB0(v50, "%s", v17);
      v18 = sub_10043C5F(v33);
      v19 = (const char *)asc_102DD8D4;
      if ( v18 != 0 )
        v19 = (const char *)v18;
      sub_1020DAB0(v46, "%s", v19);
      v36 = sub_10042C6A(v33);
      v20 = sub_10024D05(v50, v46, v36);
      v37 = v20;
      if ( v20 == 0 )
      {
        v10 = 0;
        v32 = 0;
        goto LABEL_54;
      }
      v21 = *(_DWORD *)(v20 + 88);
      v54 = *(_QWORD *)(v20 + 80);
      HIDWORD(v34) = *(_DWORD *)(v20 + 92);
      LODWORD(v34) = v21;
      QueryPerformanceFrequency(&Frequency);
      v23 = PerformanceCount.LowPart < *(_DWORD *)(v37 + 240);
      v24 = PerformanceCount.LowPart - *(_DWORD *)(v37 + 240);
      LowPart = PerformanceCount.LowPart;
      HIDWORD(v30) = PerformanceCount.HighPart - (v23 + *(_DWORD *)(v37 + 244));
      LODWORD(v30) = v24;
      v38 = v30 / Frequency.QuadPart;
      if ( v38 >= 0 )
      {
        v25 = v37;
        v54 -= (int)(v30 / Frequency.QuadPart);
        *(_DWORD *)(v37 + 240) = LowPart;
        *(_DWORD *)(v25 + 244) = PerformanceCount.HighPart;
        if ( v54 < 0 )
        {
          v48 = 0;
          v54 = 0;
        }
        *(_QWORD *)(v25 + 80) = v54;
      }
      if ( SHIDWORD(v54) <= 0 && (v54 < 0 || (_DWORD)v54 == 0) )
      {
        sub_10025863(v50, v46, v36, v54, v34);
        sub_1007E166(a8, Size, "error");
        sub_1007E166(a8, Size, "grace hours exhausted");
        goto LABEL_50;
      }
      v26 = sub_1003D9A5(v33);
      if ( v26 == 0xFFFFFFF )
      {
        if ( v38 > 60 && sub_10025863(v50, v46, v36, v54, v34) != 0 )
          v32 = 0;
      }
      else if ( v38 > 80 * v26 / 100 )
      {
        v27 = sub_10025863(v50, v46, v36, v54, v34);
        v28 = v32;
        if ( v27 != 0 )
          v28 = 0;
        v32 = v28;
      }
      if ( sub_10024BF6(v54, v34) == 10002 )
      {
        sub_1007E166(a8, Size, "error");
        sub_1007E166(a8, Size, "grace expired");
LABEL_50:
        v10 = v32;
        v11 = v35;
      }
      else
      {
        v10 = v32;
        v11 = v35;
LABEL_53:
        if ( v10 != 0 )
        {
          v29 = sub_1007A728(v33, Buffer, a2, a3, v52, v42, v41, v40, Source, a5, a7, 1, 0, v39, a1[32], a1, 0);
          if ( v29 == 1 )
          {
            sub_1007E166(a8, Size, "error");
            sub_1007E166(a8, Size, "renewal key expired");
            sub_1007E166(a8, Size, Source);
          }
          else
          {
            if ( v29 != 0 )
              sub_1007E166(a8, Size, "error");
            else
              sub_1007E166(a8, Size, "key");
            sub_1007E166(a8, Size, Source);
          }
        }
        else
        {
LABEL_54:
          sub_1007E166(a8, Size, "error");
          sub_1007E166(a8, Size, "grace invalid state");
        }
      }
    }
  }
  return -1;
}
