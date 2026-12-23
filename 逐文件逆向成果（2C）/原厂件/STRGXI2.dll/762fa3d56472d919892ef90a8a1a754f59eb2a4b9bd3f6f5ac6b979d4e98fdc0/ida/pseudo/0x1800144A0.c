__int64 __fastcall sub_1800144A0(char *a1, int a2, int a3)
{
  __int64 v3; // rbx
  int v4; // r15d
  int v5; // r12d
  int v7; // r13d
  __int64 v8; // rsi
  int v9; // edi
  int v10; // ebp
  char *v11; // r14
  char *v12; // rbx
  int v13; // r9d
  int v14; // r10d
  char *v15; // rax
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // ebx
  __int64 v19; // rdi
  int v20; // esi
  int v21; // ebp
  char *v22; // r14
  char *v23; // rbx
  int v24; // r9d
  int v25; // r10d
  char *v26; // rax
  int v27; // ecx
  int v28; // edx
  __int64 v29; // rdi
  int v30; // esi
  int v31; // ebp
  char *v32; // r14
  char *v33; // rbx
  int v34; // r9d
  int v35; // r10d
  char *v36; // rax
  int v37; // ecx
  int v38; // edx
  int v39; // [rsp+20h] [rbp-368h]
  __int64 v40; // [rsp+28h] [rbp-360h]
  size_t Count; // [rsp+38h] [rbp-350h]
  char v43[256]; // [rsp+40h] [rbp-348h] BYREF
  char v44[256]; // [rsp+140h] [rbp-248h] BYREF
  char Buffer[256]; // [rsp+240h] [rbp-148h] BYREF

  v3 = a3;
  Count = a2;
  v4 = -1;
  v39 = 0;
  v5 = 0;
  memset(a1, 0, a2);
  memset(v43, 0, sizeof(v43));
  if ( (int)v3 >= 4 )
    return 0xFFFFFFFFLL;
  v7 = 0;
  v40 = v3;
  v8 = -1;
  while ( 2 )
  {
    sprintf(Buffer, "\\\\.\\Scsi%d:", v7);
    v9 = 0;
    v10 = v4 + 1;
    v11 = &v43[64 * v8 + 64];
    do
    {
      v12 = &v43[64 * (__int64)v10];
      *(_QWORD *)v12 = 0;
      *((_QWORD *)v12 + 1) = 0;
      *((_QWORD *)v12 + 2) = 0;
      *((_QWORD *)v12 + 3) = 0;
      *((_QWORD *)v12 + 4) = 0;
      *((_QWORD *)v12 + 5) = 0;
      *((_QWORD *)v12 + 6) = 0;
      *((_QWORD *)v12 + 7) = 0;
      sub_1800140B0(Buffer, v9, v12, 64);
      if ( *v11 != 0 )
      {
        v13 = 0;
        if ( v4 < 0 )
        {
LABEL_13:
          if ( v5 == 0 )
          {
            ++v8;
            ++v4;
            ++v10;
            v11 += 64;
            if ( v8 == v40 )
            {
              v18 = 1;
              v39 = 1;
              goto LABEL_18;
            }
          }
        }
        else
        {
          v14 = v4;
          while ( 1 )
          {
            v15 = &v43[64 * (__int64)v10];
            do
            {
              v16 = (unsigned __int8)v15[&v43[64 * (__int64)v14] - v12];
              v17 = (unsigned __int8)*v15 - v16;
              if ( v17 != 0 )
                break;
              ++v15;
            }
            while ( v16 != 0 );
            if ( v17 == 0 )
              break;
            ++v13;
            --v14;
            if ( v13 > v4 )
              goto LABEL_13;
          }
          *(_QWORD *)v12 = 0;
          *((_QWORD *)v12 + 1) = 0;
          *((_QWORD *)v12 + 2) = 0;
          *((_QWORD *)v12 + 3) = 0;
          *((_QWORD *)v12 + 4) = 0;
          *((_QWORD *)v12 + 5) = 0;
          *((_QWORD *)v12 + 6) = 0;
          v5 = 1;
          *((_QWORD *)v12 + 7) = 0;
        }
      }
      ++v9;
    }
    while ( v9 < 2 );
    if ( ++v7 < 2 )
      continue;
    break;
  }
  v18 = 0;
LABEL_18:
  if ( v4 == 3 && v18 != 1 )
    return 0xFFFFFFFFLL;
  if ( v18 == 0 )
  {
    v19 = v4;
    v20 = 0;
    v21 = v4 + 1;
    v22 = &v43[64 * (__int64)v4 + 64];
    while ( 1 )
    {
      sprintf(v44, "\\\\.\\PhysicalDrive%d", v20);
      if ( v19 >= 3 )
        return 0xFFFFFFFFLL;
      v23 = &v43[64 * (__int64)v21];
      *(_QWORD *)v23 = 0;
      *((_QWORD *)v23 + 1) = 0;
      *((_QWORD *)v23 + 2) = 0;
      *((_QWORD *)v23 + 3) = 0;
      *((_QWORD *)v23 + 4) = 0;
      *((_QWORD *)v23 + 5) = 0;
      *((_QWORD *)v23 + 6) = 0;
      *((_QWORD *)v23 + 7) = 0;
      sub_1800142B0(v44, v23, 64);
      if ( *v22 != 0 )
      {
        v24 = 0;
        if ( v4 < 0 )
        {
LABEL_31:
          ++v19;
          ++v4;
          ++v21;
          v22 += 64;
          if ( v19 == v40 )
          {
            v18 = 1;
            v39 = 1;
            break;
          }
        }
        else
        {
          v25 = v4;
          while ( 1 )
          {
            v26 = &v43[64 * (__int64)v21];
            do
            {
              v27 = (unsigned __int8)v26[&v43[64 * (__int64)v25] - v23];
              v28 = (unsigned __int8)*v26 - v27;
              if ( v28 != 0 )
                break;
              ++v26;
            }
            while ( v27 != 0 );
            if ( v28 == 0 )
              break;
            ++v24;
            --v25;
            if ( v24 > v4 )
              goto LABEL_31;
          }
          *(_QWORD *)v23 = 0;
          *((_QWORD *)v23 + 1) = 0;
          *((_QWORD *)v23 + 2) = 0;
          *((_QWORD *)v23 + 3) = 0;
          *((_QWORD *)v23 + 4) = 0;
          *((_QWORD *)v23 + 5) = 0;
          *((_QWORD *)v23 + 6) = 0;
          *((_QWORD *)v23 + 7) = 0;
        }
      }
      if ( ++v20 >= 4 )
      {
        v18 = v39;
        break;
      }
    }
  }
  if ( v4 == 3 && v18 != 1 )
    return 0xFFFFFFFFLL;
  if ( v18 == 0 )
  {
    v29 = v4;
    v30 = 0;
    v31 = v4 + 1;
    v32 = &v43[64 * (__int64)v4 + 64];
    while ( 1 )
    {
      sprintf(v44, "\\\\.\\PhysicalDrive%d", v30);
      if ( v29 >= 3 )
        return 0xFFFFFFFFLL;
      v33 = &v43[64 * (__int64)v31];
      *(_QWORD *)v33 = 0;
      *((_QWORD *)v33 + 1) = 0;
      *((_QWORD *)v33 + 2) = 0;
      *((_QWORD *)v33 + 3) = 0;
      *((_QWORD *)v33 + 4) = 0;
      *((_QWORD *)v33 + 5) = 0;
      *((_QWORD *)v33 + 6) = 0;
      *((_QWORD *)v33 + 7) = 0;
      sub_180013CA0(v44, (__int64)v33);
      if ( *v32 != 0 )
      {
        v34 = 0;
        if ( v4 < 0 )
        {
LABEL_47:
          ++v29;
          ++v4;
          ++v31;
          v32 += 64;
          if ( v29 == v40 )
          {
            v18 = 1;
            break;
          }
        }
        else
        {
          v35 = v4;
          while ( 1 )
          {
            v36 = &v43[64 * (__int64)v31];
            do
            {
              v37 = (unsigned __int8)v36[&v43[64 * (__int64)v35] - v33];
              v38 = (unsigned __int8)*v36 - v37;
              if ( v38 != 0 )
                break;
              ++v36;
            }
            while ( v37 != 0 );
            if ( v38 == 0 )
              break;
            ++v34;
            --v35;
            if ( v34 > v4 )
              goto LABEL_47;
          }
          *(_QWORD *)v33 = 0;
          *((_QWORD *)v33 + 1) = 0;
          *((_QWORD *)v33 + 2) = 0;
          *((_QWORD *)v33 + 3) = 0;
          *((_QWORD *)v33 + 4) = 0;
          *((_QWORD *)v33 + 5) = 0;
          *((_QWORD *)v33 + 6) = 0;
          *((_QWORD *)v33 + 7) = 0;
        }
      }
      if ( ++v30 >= 4 )
      {
        v18 = v39;
        break;
      }
    }
  }
  if ( v4 == 3 && v18 != 1 )
    return 0xFFFFFFFFLL;
  if ( v18 != 0 )
  {
    strncpy(a1, &v43[64 * (__int64)v4], Count);
    a1[Count - 1] = 0;
  }
  return v18;
}
