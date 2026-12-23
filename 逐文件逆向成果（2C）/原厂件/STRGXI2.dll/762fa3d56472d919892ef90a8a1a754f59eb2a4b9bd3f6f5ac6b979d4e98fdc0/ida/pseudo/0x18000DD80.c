__int64 __fastcall sub_18000DD80(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const char *v5; // rax
  __int64 v6; // rax
  const char *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const char *v10; // rax
  const char *v11; // rax
  __int64 v12; // rax
  const char *v13; // rax
  __int64 v14; // rax
  const char *v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  _BYTE v23[8]; // [rsp+20h] [rbp-108h] BYREF
  __int16 v24; // [rsp+28h] [rbp-100h] BYREF
  _BYTE Src[208]; // [rsp+30h] [rbp-F8h] BYREF

  result = sub_18000BA70(a1);
  if ( (_DWORD)result == 0 )
  {
    v5 = (const char *)sub_18002D8E0(a2, 0, asc_1804769B4, v23);
    if ( v5 != nullptr )
      sscanf(v5, "%lx", a1);
    v6 = sub_18002D8E0(0, 0, asc_1804769D4, v23);
    if ( v6 != 0 )
      sub_18002F740(a1 + 4, v6, 64);
    v7 = (const char *)sub_18002D8E0(0, 0, asc_1804769E4, v23);
    if ( v7 != nullptr )
      sscanf(v7, "%lx", a1 + 68);
    v8 = sub_18002D8E0(0, 0, asc_180476A04, v23);
    if ( v8 != 0 )
      sub_18002F740(a1 + 72, v8, 64);
    v9 = sub_18002D8E0(0, 0, asc_180476A14, v23);
    if ( v9 != 0 )
      sub_18002F740(a1 + 136, v9, 64);
    v10 = (const char *)sub_18002D8E0(0, 0, asc_180476A54, v23);
    if ( v10 != nullptr )
      sscanf(v10, "%lx", a1 + 200);
    v11 = (const char *)sub_18002D8E0(0, 0, asc_180476A74, v23);
    if ( v11 != nullptr )
      sscanf(v11, "%lx", a1 + 204);
    v12 = sub_18002D8E0(0, 0, asc_180476A9C, v23);
    if ( v12 != 0 )
      sub_18002F740(a1 + 208, v12, 64);
    v13 = (const char *)sub_18002D8E0(0, 0, asc_180476AAC, v23);
    if ( v13 != nullptr )
      sscanf(v13, "%lx", a1 + 272);
    v14 = sub_18002D8E0(0, 0, asc_180476AFC, v23);
    if ( v14 != 0 )
      sub_18002F740(a1 + 280, v14, 64);
    v15 = (const char *)sub_18002D8E0(0, 0, asc_180476B54, v23);
    if ( v15 != nullptr )
      sscanf(v15, "%lx", a1 + 276);
    v16 = sub_18002D8E0(0, 0, asc_180476BA4, v23);
    if ( v16 != 0 )
    {
      *(_QWORD *)(a1 + 305) = 0;
      *(_QWORD *)(a1 + 313) = 0;
      *(_QWORD *)(a1 + 321) = 0;
      *(_QWORD *)(a1 + 329) = 0;
      *(_QWORD *)(a1 + 337) = 0;
      *(_QWORD *)(a1 + 345) = 0;
      *(_QWORD *)(a1 + 353) = 0;
      *(_QWORD *)(a1 + 361) = 0;
      memset(Src, 0, 0xC9u);
      v17 = -1;
      v24 = 201;
      v18 = -1;
      do
        ++v18;
      while ( *(_BYTE *)(v16 + v18) != 0 );
      v19 = v18 >> 1;
      if ( (int)v19 > 64 )
        LODWORD(v19) = 64;
      *(_DWORD *)(a1 + 369) = v19;
      do
        ++v17;
      while ( *(_BYTE *)(v16 + v17) != 0 );
      sub_1800280F0(v16, v17, Src, &v24);
      memmove((void *)(a1 + 305), Src, *(int *)(a1 + 369));
    }
    v20 = sub_18002D8E0(0, 0, asc_180476BBC, v23);
    if ( v20 != 0 )
      sub_18002F740(a1 + 373, v20, 64);
    v21 = sub_18002D8E0(0, 0, asc_180476BD4, v23);
    if ( v21 != 0 )
      sub_18002F740(a1 + 437, v21, 1024);
    v22 = sub_18002D8E0(0, 0, asc_180476BEC, v23);
    if ( v22 != 0 )
      sub_18002F740(a1 + 1462, v22, 37);
    return 0;
  }
  return result;
}
