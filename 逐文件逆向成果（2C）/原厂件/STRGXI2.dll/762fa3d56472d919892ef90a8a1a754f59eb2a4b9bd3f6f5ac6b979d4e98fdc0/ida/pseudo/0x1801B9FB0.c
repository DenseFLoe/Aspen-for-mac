__int64 __fastcall sub_1801B9FB0(__int64 a1, __int64 a2)
{
  const char *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  __int64 v10; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == 0 )
    return 898;
  v4 = (const char *)sub_1801EF9A0(a2, asc_1804DBFCC, asc_1804DBFAC, &v11);
  if ( v4 == nullptr )
    return 898;
  *(_QWORD *)(a1 + 136) = (unsigned int)atoi_0(v4);
  v5 = (const char *)sub_1801EF9A0(0, asc_1804DBFEC, asc_1804DBFDC, &v11);
  if ( v5 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 152) = atoi(v5);
  v6 = (const char *)sub_1801EF9A0(0, asc_1804DC00C, asc_1804DBFFC, &v11);
  if ( v6 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 1212) = atoi(v6);
  v7 = (const char *)sub_1801EF9A0(0, asc_1804DC02C, asc_1804DC01C, &v11);
  if ( v7 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 1200) = atoi(v7);
  v8 = (const char *)sub_1801EF9A0(0, asc_1804DC04C, asc_1804DC03C, &v11);
  if ( v8 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 1196) = atoi(v8);
  v9 = (const char *)sub_1801EF9A0(0, asc_1804DC074, asc_1804DC05C, &v11);
  if ( v9 == nullptr )
    return 898;
  v10 = (unsigned int)atoi_0(v9);
  *(_QWORD *)(a1 + 144) = v10;
  return 0;
}
