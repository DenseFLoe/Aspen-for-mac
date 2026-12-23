__int64 __fastcall sub_1801A19E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const char *v5; // rax
  _BYTE *v6; // rax
  const char *v7; // rax
  _BYTE *v8; // rax
  _BYTE *v9; // rax
  const char *v10; // rax
  const char *v11; // rax
  _BYTE *v12; // rax
  const char *v13; // rax
  _BYTE *v14; // rax
  const char *v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  _BYTE *v20; // rax
  _BYTE *v21; // rax
  _BYTE *v22; // rax
  _BYTE v23[8]; // [rsp+20h] [rbp-108h] BYREF
  __int16 v24; // [rsp+28h] [rbp-100h] BYREF
  _BYTE Src[208]; // [rsp+30h] [rbp-F8h] BYREF

  result = sub_18019F640(a1);
  if ( (_DWORD)result == 0 )
  {
    v5 = (const char *)sub_1801EF9A0(a2, 0, asc_1804DA9DC, v23);
    if ( v5 != nullptr )
      sscanf(v5, "%lx", a1);
    v6 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DAA24, v23);
    if ( v6 != nullptr )
      sub_18019E450((void *)(a1 + 4), v6, 64);
    v7 = (const char *)sub_1801EF9A0(0, 0, asc_1804DAA3C, v23);
    if ( v7 != nullptr )
      sscanf(v7, "%lx", a1 + 68);
    v8 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DAA64, v23);
    if ( v8 != nullptr )
      sub_18019E450((void *)(a1 + 72), v8, 64);
    v9 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DAA74, v23);
    if ( v9 != nullptr )
      sub_18019E450((void *)(a1 + 136), v9, 64);
    v10 = (const char *)sub_1801EF9A0(0, 0, asc_1804DAAAC, v23);
    if ( v10 != nullptr )
      sscanf(v10, "%lx", a1 + 200);
    v11 = (const char *)sub_1801EF9A0(0, 0, asc_1804DAB24, v23);
    if ( v11 != nullptr )
      sscanf(v11, "%lx", a1 + 204);
    v12 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DAB44, v23);
    if ( v12 != nullptr )
      sub_18019E450((void *)(a1 + 208), v12, 64);
    v13 = (const char *)sub_1801EF9A0(0, 0, asc_1804DAB8C, v23);
    if ( v13 != nullptr )
      sscanf(v13, "%lx", a1 + 272);
    v14 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DABF4, v23);
    if ( v14 != nullptr )
      sub_18019E450((void *)(a1 + 280), v14, 64);
    v15 = (const char *)sub_1801EF9A0(0, 0, asc_1804DAC0C, v23);
    if ( v15 != nullptr )
      sscanf(v15, "%lx", a1 + 276);
    v16 = sub_1801EF9A0(0, 0, asc_1804DAC54, v23);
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
      sub_1801ABC90(v16, v17, Src, &v24);
      memmove((void *)(a1 + 305), Src, *(int *)(a1 + 369));
    }
    v20 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DAC84, v23);
    if ( v20 != nullptr )
      sub_18019E450((void *)(a1 + 373), v20, 64);
    v21 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DACB4, v23);
    if ( v21 != nullptr )
      sub_18019E450((void *)(a1 + 437), v21, 1024);
    v22 = (_BYTE *)sub_1801EF9A0(0, 0, asc_1804DACEC, v23);
    if ( v22 != nullptr )
      sub_18019E450((void *)(a1 + 1462), v22, 37);
    return 0;
  }
  return result;
}
