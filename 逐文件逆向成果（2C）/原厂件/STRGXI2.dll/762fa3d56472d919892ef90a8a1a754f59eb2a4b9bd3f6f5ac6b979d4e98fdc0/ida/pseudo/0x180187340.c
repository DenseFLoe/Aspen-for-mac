__int64 __fastcall sub_180187340(_BYTE *a1, char *a2, char *a3, int *a4)
{
  int v8; // ebx
  int v9; // eax
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  unsigned __int8 *v16; // rax
  int v17; // ecx
  int v18; // edx
  unsigned __int8 *v19; // rax
  int v20; // ecx
  int v21; // edx
  int v23; // r8d
  char *v24; // rdx
  int v25; // eax
  int v26; // ecx
  char v27[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h]
  __int16 v29; // [rsp+6Ch] [rbp-94h]
  char String[8]; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+78h] [rbp-88h]
  __int16 v32; // [rsp+7Ch] [rbp-84h]
  char v33[8]; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+88h] [rbp-78h]
  __int16 v35; // [rsp+8Ch] [rbp-74h]
  char v36[8]; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  __int16 v38; // [rsp+9Ch] [rbp-64h]
  char v39[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v40; // [rsp+A8h] [rbp-58h]
  __int16 v41; // [rsp+ACh] [rbp-54h]
  char v42[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+B8h] [rbp-48h]
  __int16 v44; // [rsp+BCh] [rbp-44h]
  _BYTE v45[96]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)String = 0;
  v31 = 0;
  v32 = 0;
  *(_QWORD *)v42 = 0;
  v43 = 0;
  v44 = 0;
  *(_QWORD *)v36 = 0;
  v37 = 0;
  v38 = 0;
  *(_QWORD *)v27 = 0;
  v28 = 0;
  v29 = 0;
  *(_QWORD *)v33 = 0;
  v34 = 0;
  v35 = 0;
  *(_QWORD *)v39 = 0;
  v40 = 0;
  v41 = 0;
  memset(v45, 0, 0x54u);
  if ( a4 != nullptr )
  {
    v8 = *a4;
    memset(a4, 0, *a4);
    *a4 = v8;
  }
  v9 = sub_180034910((__int64)asc_1804D89CC, 3, a1, v45, a2, a3);
  if ( v9 != 0 )
  {
    if ( v9 != -1 )
    {
      v10 = v45;
      do
      {
        v11 = v10[aError_174 - v45];
        v12 = *v10 - v11;
        if ( v12 != 0 )
          break;
        ++v10;
      }
      while ( v11 != 0 );
      if ( v12 == 0 )
      {
        v13 = (unsigned __int8 *)a2;
        do
        {
          v14 = v13[aTerminalServer_6 - a2];
          v15 = *v13 - v14;
          if ( v15 != 0 )
            break;
          ++v13;
        }
        while ( v14 != 0 );
        if ( v15 == 0 )
          goto LABEL_21;
        v16 = (unsigned __int8 *)a2;
        do
        {
          v17 = v16[aMallocFailed_28 - a2];
          v18 = *v16 - v17;
          if ( v18 != 0 )
            break;
          ++v16;
        }
        while ( v17 != 0 );
        if ( v18 == 0 )
          goto LABEL_21;
        v19 = (unsigned __int8 *)a2;
        do
        {
          v20 = v19[aInternalError_54 - a2];
          v21 = *v19 - v20;
          if ( v21 != 0 )
            break;
          ++v19;
        }
        while ( v20 != 0 );
        if ( v21 == 0 )
        {
LABEL_21:
          strncpy(a3, a2, 0x1D4Cu);
          a3[7500] = 0;
          strncpy(a2, aError_175, 0x1D4Cu);
          a2[7500] = 0;
          return 4294967294LL;
        }
      }
    }
    v23 = 2215;
    goto LABEL_24;
  }
  v24 = (char *)(aResponse_25 - a2);
  do
  {
    v25 = (unsigned __int8)v24[(_QWORD)a2];
    v26 = (unsigned __int8)*a2 - v25;
    if ( v26 != 0 )
      break;
    ++a2;
  }
  while ( v25 != 0 );
  if ( v26 != 0 )
    return 4294967294LL;
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_1804D89E4,
                       8,
                       a3,
                       a4 + 1,
                       (char *)a4 + 69,
                       String,
                       v42,
                       v36,
                       v27,
                       v33,
                       v39) != 0 )
  {
    v23 = 2248;
LABEL_24:
    sub_180025630(4u, off_1804D8C28[0], v23, (const char *)0xA);
    return 10;
  }
  *(int *)((char *)a4 + 134) = atoi(String);
  *(int *)((char *)a4 + 138) = atoi(v42);
  *(int *)((char *)a4 + 142) = atoi(v36);
  *(int *)((char *)a4 + 146) = atoi(v27);
  *(int *)((char *)a4 + 150) = atoi(v33);
  *(int *)((char *)a4 + 154) = atoi(v39);
  return 0;
}
