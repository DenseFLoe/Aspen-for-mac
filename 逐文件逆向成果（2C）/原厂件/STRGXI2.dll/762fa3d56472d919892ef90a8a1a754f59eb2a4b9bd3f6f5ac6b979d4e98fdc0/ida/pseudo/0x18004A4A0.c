__int64 __fastcall sub_18004A4A0(BYTE *lpData)
{
  __int64 v3; // rcx
  char v4; // al
  void **v5; // rbx
  unsigned int v6; // esi
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // eax
  _BYTE v11[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  char v14[100]; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+C4h] [rbp-3Ch]
  int v16[34]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v17; // [rsp+158h] [rbp+58h]
  __int64 v18; // [rsp+160h] [rbp+60h]
  _DWORD v19[266]; // [rsp+168h] [rbp+68h]
  char String[64]; // [rsp+590h] [rbp+490h] BYREF
  char Buffer[1040]; // [rsp+5D0h] [rbp+4D0h] BYREF
  BYTE Data[1040]; // [rsp+9E0h] [rbp+8E0h] BYREF

  if ( lpData == nullptr )
    return 898;
  sprintf(Buffer, "%s%s%s", (const char *)lpData, asc_1804973AC, aLsprst7Dll_17);
  qword_1804FA5C0 = 0;
  v3 = 0;
  do
  {
    v4 = Buffer[v3++];
    *((_BYTE *)v19 + v3 + 3) = v4;
  }
  while ( v4 != 0 );
  v5 = (void **)&unk_1804FA5B0;
  v6 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&unk_1804FA5B0, 0, 0, (__int64)v11);
  if ( v6 == 0 )
  {
    if ( (unsigned int)sub_18008BD50(v11, Buffer, 0) == 815 )
    {
      v7 = sub_180046230(Data, 0x410u);
      if ( v7 != 0 )
        goto LABEL_20;
      v7 = sub_18008D660(v11, Buffer, Data);
      if ( v7 != 0 )
        goto LABEL_20;
      v7 = sub_18008BD50(v11, Buffer, 0);
      if ( v7 != 0 )
        goto LABEL_20;
    }
    v8 = sub_18008E010((unsigned int)&v12, 0, 0, 0, 0, 0, 0, 0);
    if ( v8 != 0 )
    {
      sub_18008BAD0(v11, Buffer, 0, 0);
      sub_18008D450(v11);
      return v8;
    }
    v7 = sub_18008E220(v12, Buffer, 1, &v13, 3, 0);
    if ( v7 == 0 )
    {
      v7 = sub_180046370(lpData);
      if ( v7 == 0 )
      {
        v7 = sub_18008E730(v13, v14);
        if ( v7 == 0 )
        {
          do
          {
            v9 = sub_18008EAE0(v13, v14);
            if ( v9 == 0 )
            {
              if ( v15 != 0 )
              {
                sub_18008E4D0(&v13, 3);
                sub_18008E1E0(&v12);
                sub_18008BAD0(v11, Buffer, 0, 0);
                sub_18008D450(v11);
                return 8;
              }
              v16[0] = atoi_0(v14);
              if ( (unsigned int)sub_18008F780(v13, (unsigned int)v14, (unsigned int)aStartDate_2, 50, (__int64)String) == 0 )
                v17 = (unsigned int)atoi_0(String);
              if ( (unsigned int)sub_18008F780(v13, (unsigned int)v14, (unsigned int)aLastDate_2, 50, (__int64)String) == 0 )
                v18 = (unsigned int)atoi_0(String);
              if ( (unsigned int)sub_18008F780(v13, (unsigned int)v14, (unsigned int)aNumExec_2, 50, (__int64)String) == 0 )
                v19[0] = atoi(String);
              if ( (unsigned int)sub_18008F780(v13, (unsigned int)v14, (unsigned int)aUsageTime_2, 50, (__int64)String) == 0 )
                v19[262] = atoi(String);
              if ( (unsigned int)sub_18008F780(v13, (unsigned int)v14, (unsigned int)aUsageCount_2, 50, (__int64)String) == 0 )
                v19[261] = atoi(String);
              if ( (unsigned int)sub_18008F780(v13, (unsigned int)v14, (unsigned int)aStatus_2, 50, (__int64)String) == 0 )
                v19[265] = atoi(String);
              v9 = sub_180049C00((__int64)v16);
              if ( v9 != 0 )
              {
                sub_18008E4D0(&v13, 3);
                sub_18008E1E0(&v12);
                sub_18008BAD0(v11, Buffer, 0, 0);
                sub_18008D450(v11);
                return 825;
              }
            }
          }
          while ( v9 != 15 );
          v7 = sub_18008E4D0(&v13, 3);
          if ( v7 != 0 )
            goto LABEL_18;
          v7 = sub_18008E1E0(&v12);
          if ( v7 == 0 )
          {
            v10 = sub_18008BAD0(v11, Buffer, 0, 0);
            v7 = v10;
            if ( v10 == 0 || v10 == 806 )
              return sub_18008D450(v11);
            goto LABEL_20;
          }
          goto LABEL_19;
        }
      }
      sub_18008E4D0(&v13, 3);
    }
LABEL_18:
    sub_18008E1E0(&v12);
LABEL_19:
    sub_18008BAD0(v11, Buffer, 0, 0);
LABEL_20:
    sub_18008D450(v11);
    return v7;
  }
  do
    free(*v5++);
  while ( (__int64)v5 < (__int64)&qword_1804FA5C0 );
  return v6;
}
