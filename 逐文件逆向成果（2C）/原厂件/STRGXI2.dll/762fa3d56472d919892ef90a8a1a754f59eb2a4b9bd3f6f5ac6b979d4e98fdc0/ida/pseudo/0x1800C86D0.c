__int64 __fastcall sub_1800C86D0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        __int64 a6,
        void *a7,
        char *Destination,
        int a9,
        __int64 a10)
{
  __int64 v10; // r12
  int v11; // r13d
  __int64 v12; // rdi
  int v13; // r15d
  const char *v14; // r14
  int v15; // eax
  __int64 v16; // r8
  char *v17; // rdx
  char *v19; // rax
  int v20; // ecx
  int v21; // edx
  char v22; // al
  int v23; // edx
  int *v24; // rax
  const char *v25; // rax
  const char *v26; // rax
  unsigned int v27; // r13d
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 v30; // rdi
  __int64 v31; // r12
  LONGLONG v32; // rax
  int v33; // r15d
  int v34; // eax
  int v35; // eax
  int v36; // [rsp+70h] [rbp-90h]
  int v37; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v38; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+7Ch] [rbp-84h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  int v42; // [rsp+98h] [rbp-68h] BYREF
  int v43; // [rsp+9Ch] [rbp-64h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  int v45; // [rsp+A8h] [rbp-58h] BYREF
  int v46; // [rsp+ACh] [rbp-54h] BYREF
  void *v47; // [rsp+B0h] [rbp-50h]
  char *v48; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceCount; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER Frequency; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-30h]
  char v52[32192]; // [rsp+E0h] [rbp-20h] BYREF
  char v53[16]; // [rsp+7EA0h] [rbp+7DA0h] BYREF
  char v54[16]; // [rsp+7EB0h] [rbp+7DB0h] BYREF
  char Buffer[64]; // [rsp+7EC0h] [rbp+7DC0h] BYREF
  char Str1[80]; // [rsp+7F00h] [rbp+7E00h] BYREF
  _BYTE v57[7504]; // [rsp+7F50h] [rbp+7E50h] BYREF

  v10 = a10;
  v48 = a5;
  v11 = 1;
  v40 = a6;
  v12 = a4;
  v47 = a7;
  v44 = a4;
  v51 = a3;
  v43 = a2;
  v41 = a10;
  v37 = 0;
  v13 = 1;
  v36 = 1;
  if ( a4 != 0 && Destination != nullptr && a9 >= 1 )
  {
    memset(Destination, 0, a9);
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v14 = (const char *)v40;
          while ( 1 )
          {
            v15 = sub_1800CB690(v12, Str1, 70, &v37);
            if ( v11 != 0 )
            {
              if ( v15 != 0 )
              {
                memset(Destination, 0, a9);
                v16 = a9;
                v17 = aSplitFailed_37;
LABEL_9:
                sub_18002F7A0(Destination, v17, v16);
                return 2;
              }
            }
            else if ( v15 != 0 )
            {
              return 0;
            }
            v11 = 0;
            v39 = 0;
            if ( (unsigned int)sub_1800CB690(v12, v53, 12, &v37) != 0 )
            {
              memset(Destination, 0, a9);
              v16 = a9;
              v17 = aSplitFailed_42;
              goto LABEL_9;
            }
            if ( (unsigned int)sub_1800CB690(v12, v57, 7500, &v37) != 0 )
            {
              memset(Destination, 0, a9);
              v16 = a9;
              v17 = aSplitFailed_41;
              goto LABEL_9;
            }
            if ( (unsigned int)sub_1800CB830(v12, &v46, &v37, v10) != 0 )
            {
              memset(Destination, 0, a9);
              v16 = a9;
              v17 = aSplitFailed_40;
              goto LABEL_9;
            }
            if ( (unsigned int)sub_1800CB830(v12, &v42, &v37, v10) != 0 )
            {
              memset(Destination, 0, a9);
              v16 = a9;
              v17 = aSplitFailed_39;
              goto LABEL_9;
            }
            if ( (unsigned int)sub_1800CB830(v12, &v45, &v37, v10) != 0 )
            {
              memset(Destination, 0, a9);
              v16 = a9;
              v17 = aSplitFailed_38;
              goto LABEL_9;
            }
            v19 = v53;
            do
            {
              v20 = (unsigned __int8)v19[asc_1804A705C - v53];
              v21 = (unsigned __int8)*v19 - v20;
              if ( v21 != 0 )
                break;
              ++v19;
            }
            while ( v20 != 0 );
            v22 = v53[0];
            if ( v21 == 0 )
              v22 = 0;
            v53[0] = v22;
            if ( (unsigned int)sub_180064440(Str1, v53, 0, (int *)&v38) == 1 )
            {
              v23 = (int)sub_180024FF0(v14, a854_1) < 0 ? 0 : 32;
              v24 = sub_1800513B0(v57, v23);
              if ( v24 != nullptr )
                break;
            }
LABEL_22:
            sub_1800CB420(Destination);
            sub_1800CB420(Destination);
          }
          sub_180050D30(v24);
          if ( (unsigned int)sub_180062B00(v38) != 0 )
          {
LABEL_48:
            if ( v13 == 0 )
              goto LABEL_49;
            v35 = sub_1800C7390(v38, v14, v43, v51, v57, v46, v42, v45, v52, v48, v47, 1, 0);
            if ( v35 == 1 )
              sub_1800CB420(Destination);
            goto LABEL_22;
          }
          QueryPerformanceCounter(&PerformanceCount);
          v25 = (const char *)sub_18005D780(v38);
          sprintf(Buffer, "%s", v25);
          v26 = (const char *)sub_18005D7D0(v38);
          sprintf(v54, "%s", v26);
          v27 = sub_180061970(v38);
          v28 = sub_1800592E0((__int64)Buffer, (__int64)v54, v27);
          v29 = v28;
          if ( v28 == 0 )
          {
            v13 = 0;
            v36 = 0;
LABEL_49:
            sub_1800CB420(Destination);
            sub_1800CB420(Destination);
            v11 = v39;
            continue;
          }
          break;
        }
        v30 = *(_QWORD *)(v28 + 80);
        v31 = *(_QWORD *)(v28 + 88);
        QueryPerformanceFrequency(&Frequency);
        v32 = (PerformanceCount.QuadPart - *(_QWORD *)(v29 + 240)) / Frequency.QuadPart;
        v33 = v32;
        if ( (int)v32 >= 0 )
        {
          *(LARGE_INTEGER *)(v29 + 240) = PerformanceCount;
          v30 -= (int)v32;
          if ( v30 < 0 )
            v30 = 0;
          *(_QWORD *)(v29 + 80) = v30;
        }
        if ( v30 <= 0 )
        {
          sub_1800A4760((__int64)Buffer, (__int64)v54, v27, v30, v31);
          sub_1800CB420(Destination);
          sub_1800CB420(Destination);
          v12 = v44;
          v13 = v36;
          v10 = v41;
          v11 = v39;
          continue;
        }
        break;
      }
      v34 = sub_18005D800(v38);
      if ( v34 == 0xFFFFFFF )
      {
        if ( v33 > 60 && (unsigned int)sub_1800A4760((__int64)Buffer, (__int64)v54, v27, v30, v31) != 0 )
        {
          v13 = 0;
          v36 = 0;
LABEL_44:
          if ( (unsigned int)sub_180059280(v30, v31) == 10002 )
          {
            sub_1800CB420(Destination);
            sub_1800CB420(Destination);
            v12 = v44;
            v10 = v41;
            v11 = v39;
            continue;
          }
          v12 = v44;
          v10 = v41;
          v11 = v39;
          v14 = (const char *)v40;
          goto LABEL_48;
        }
      }
      else if ( v33 > 80 * v34 / 100 )
      {
        v13 = v36;
        if ( (unsigned int)sub_1800A4760((__int64)Buffer, (__int64)v54, v27, v30, v31) != 0 )
          v13 = 0;
        v36 = v13;
        goto LABEL_44;
      }
      break;
    }
    v13 = v36;
    goto LABEL_44;
  }
  return 0xFFFFFFFFLL;
}
