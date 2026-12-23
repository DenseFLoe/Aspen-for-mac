__int64 __fastcall sub_1801BA9B0(BYTE *lpData)
{
  __int64 v3; // rcx
  char v4; // al
  void **v5; // rbx
  unsigned int v6; // esi
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-ACh] BYREF
  int *v13; // [rsp+58h] [rbp-A8h] BYREF
  char v14[104]; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+C8h] [rbp-38h]
  int v16[34]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v17; // [rsp+168h] [rbp+68h]
  __int64 v18; // [rsp+170h] [rbp+70h]
  _DWORD v19[266]; // [rsp+178h] [rbp+78h]
  char String[64]; // [rsp+5A0h] [rbp+4A0h] BYREF
  CHAR Buffer[1040]; // [rsp+5E0h] [rbp+4E0h] BYREF
  BYTE Data[1040]; // [rsp+9F0h] [rbp+8F0h] BYREF

  if ( lpData == nullptr )
    return 898;
  sprintf(Buffer, "%s%s%s", (const char *)lpData, asc_1804DC22C, aLsprst7Dll_36);
  qword_180559D18 = 0;
  v3 = 0;
  do
  {
    v4 = Buffer[v3++];
    *((_BYTE *)v19 + v3 + 3) = v4;
  }
  while ( v4 != 0 );
  v5 = (void **)&unk_180559D08;
  v6 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&unk_180559D08, 0, 0, (__int64)&v11);
  if ( v6 == 0 )
  {
    if ( (unsigned int)sub_1801B1800(&v11, Buffer, 0) == 815 )
    {
      v7 = sub_1801B66B0(Data, 0x410u);
      if ( v7 != 0 )
        goto LABEL_20;
      v7 = sub_1801B31A0(&v11, Buffer, (char *)Data);
      if ( v7 != 0 )
        goto LABEL_20;
      v7 = sub_1801B1800(&v11, Buffer, 0);
      if ( v7 != 0 )
        goto LABEL_20;
    }
    v8 = sub_1801B3B50((int *)&v12, 0, 0, 0, 0, 0, 0, 0);
    if ( v8 != 0 )
    {
      sub_1801B1580(&v11, Buffer, 0, 0);
      sub_1801B2F90(&v11);
      return v8;
    }
    v7 = sub_1801B3D60(v12, Buffer, 1u, (void **)&v13, 3, 0);
    if ( v7 == 0 )
    {
      v7 = sub_1801B67F0(lpData);
      if ( v7 == 0 )
      {
        v7 = sub_1801B4270(v13, v14);
        if ( v7 == 0 )
        {
          do
          {
            v9 = sub_1801B4620(v13, v14);
            if ( v9 == 0 )
            {
              if ( v15 != 0 )
              {
                sub_1801B4010(&v13, 3u, 0);
                sub_1801B3D20(&v12);
                sub_1801B1580(&v11, Buffer, 0, 0);
                sub_1801B2F90(&v11);
                return 8;
              }
              v16[0] = atoi_0(v14);
              if ( (unsigned int)sub_1801B52C0(v13, v14, (__int64)aStartDate_22, 50, (__int64)String) == 0 )
                v17 = (unsigned int)atoi_0(String);
              if ( (unsigned int)sub_1801B52C0(v13, v14, (__int64)aLastDate_22, 50, (__int64)String) == 0 )
                v18 = (unsigned int)atoi_0(String);
              if ( (unsigned int)sub_1801B52C0(v13, v14, (__int64)aNumExec_22, 50, (__int64)String) == 0 )
                v19[0] = atoi(String);
              if ( (unsigned int)sub_1801B52C0(v13, v14, (__int64)aUsageTime_22, 50, (__int64)String) == 0 )
                v19[262] = atoi(String);
              if ( (unsigned int)sub_1801B52C0(v13, v14, (__int64)aUsageCount_22, 50, (__int64)String) == 0 )
                v19[261] = atoi(String);
              if ( (unsigned int)sub_1801B52C0(v13, v14, (__int64)aStatus_33, 50, (__int64)String) == 0 )
                v19[265] = atoi(String);
              v9 = sub_1801BA110((__int64)v16);
              if ( v9 != 0 )
              {
                sub_1801B4010(&v13, 3u, 0);
                sub_1801B3D20(&v12);
                sub_1801B1580(&v11, Buffer, 0, 0);
                sub_1801B2F90(&v11);
                return 825;
              }
            }
          }
          while ( v9 != 15 );
          v7 = sub_1801B4010(&v13, 3u, 0);
          if ( v7 != 0 )
            goto LABEL_18;
          v7 = sub_1801B3D20(&v12);
          if ( v7 == 0 )
          {
            v10 = sub_1801B1580(&v11, Buffer, 0, 0);
            v7 = v10;
            if ( v10 == 0 || v10 == 806 )
              return sub_1801B2F90(&v11);
            goto LABEL_20;
          }
          goto LABEL_19;
        }
      }
      sub_1801B4010(&v13, 3u, 0);
    }
LABEL_18:
    sub_1801B3D20(&v12);
LABEL_19:
    sub_1801B1580(&v11, Buffer, 0, 0);
LABEL_20:
    sub_1801B2F90(&v11);
    return v7;
  }
  do
    free(*v5++);
  while ( (__int64)v5 < (__int64)&qword_180559D18 );
  return v6;
}
