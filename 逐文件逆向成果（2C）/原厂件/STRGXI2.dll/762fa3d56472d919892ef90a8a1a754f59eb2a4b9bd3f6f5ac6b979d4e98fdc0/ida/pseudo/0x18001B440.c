CHAR *sub_18001B440()
{
  __int64 v0; // rbx
  __int64 v1; // rsi
  int v2; // r12d
  _BYTE *v3; // rdi
  _BYTE *v4; // r14
  FILE *v5; // r15
  __int64 v6; // rax
  size_t v7; // rsi
  CHAR *v8; // rax
  CHAR *v9; // rbx
  void *v10; // rcx
  char Source[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int16 v20; // [rsp+60h] [rbp-A0h]
  char Buffer[64]; // [rsp+70h] [rbp-90h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+B0h] [rbp-50h] BYREF

  LODWORD(v0) = 0;
  LODWORD(v1) = 0;
  v2 = 0;
  *(_QWORD *)Source = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v3 = (_BYTE *)sub_180027CF0(aLshost);
  v4 = (_BYTE *)sub_180027CF0(aLsforcehost);
  Buffer[0] = 0;
  sub_18001D7E0(MultiByteStr, 1040);
  sub_18002F7A0(MultiByteStr, aLshost_0, 1040);
  v5 = (FILE *)sub_180031CA0(MultiByteStr, aR_0);
  if ( v5 != nullptr
    || (sub_18001D7E0(MultiByteStr, 1040),
        sub_18002F7A0(MultiByteStr, aLshost_1, 1040),
        (v5 = (FILE *)sub_180031CA0(MultiByteStr, aR_1)) != nullptr)
    || (sub_18001D7E0(MultiByteStr, 1040),
        sub_18002F7A0(MultiByteStr, aLshostname, 1040),
        (v5 = (FILE *)sub_180031CA0(MultiByteStr, aR_2)) != nullptr) )
  {
    if ( fgets(Buffer, 64, v5) != nullptr )
      sub_1800281C0(Buffer);
    fclose(v5);
  }
  v6 = -1;
  if ( v3 != nullptr )
  {
    v0 = -1;
    do
      ++v0;
    while ( v3[v0] != 0 );
  }
  if ( Buffer[0] != 0 )
  {
    v1 = -1;
    do
      ++v1;
    while ( Buffer[v1] != 0 );
  }
  if ( v4 != nullptr )
  {
    do
      ++v6;
    while ( v4[v6] != 0 );
    v2 = v6;
  }
  v7 = (unsigned int)(v2 + v1 + v0 + 5);
  v8 = (CHAR *)sub_180025470(v7);
  v9 = v8;
  if ( v8 != nullptr )
  {
    memset(v8, 0, (int)v7);
    if ( v4 != nullptr && *v4 != 0 )
    {
      sub_18002F740(v9, v4, (int)v7);
      free(v4);
      if ( sub_180008EF0() == 0 )
      {
        sub_180026E50(v9, Source);
        if ( (unsigned int)sub_180009D60(Source) != 0 )
        {
          free(v9);
          v9 = nullptr;
        }
      }
      if ( v3 != nullptr )
      {
        v10 = v3;
LABEL_35:
        free(v10);
        return v9;
      }
      return v9;
    }
    if ( v3 != nullptr && *v3 != 0 )
    {
      sub_18002F740(v9, v3, (int)v7);
      free(v3);
      v3 = nullptr;
    }
    if ( Buffer[0] != 0 )
    {
      if ( *v9 != 0 )
        sub_18002F7A0(v9, asc_180477B64, (int)v7);
      sub_18002F7A0(v9, Buffer, (int)v7);
    }
  }
  if ( v3 != nullptr )
    free(v3);
  if ( v4 != nullptr )
  {
    v10 = v4;
    goto LABEL_35;
  }
  return v9;
}
