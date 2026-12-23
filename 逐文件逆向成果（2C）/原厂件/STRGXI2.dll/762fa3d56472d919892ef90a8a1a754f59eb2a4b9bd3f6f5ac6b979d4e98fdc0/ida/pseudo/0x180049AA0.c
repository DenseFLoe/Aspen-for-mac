__int64 __fastcall sub_180049AA0(__int64 a1, const char *a2)
{
  const char *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  __int64 v10; // rcx
  const char *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == 0 )
    return 898;
  v4 = sub_18002D8E0(a2, asc_18049714C, asc_18049712C, &v11);
  if ( v4 == nullptr )
    return 898;
  *(_QWORD *)(a1 + 136) = (unsigned int)atoi_0(v4);
  v5 = sub_18002D8E0(nullptr, asc_18049716C, asc_18049715C, &v11);
  if ( v5 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 152) = atoi(v5);
  v6 = sub_18002D8E0(nullptr, asc_18049718C, asc_18049717C, &v11);
  if ( v6 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 1212) = atoi(v6);
  v7 = sub_18002D8E0(nullptr, asc_1804971AC, asc_18049719C, &v11);
  if ( v7 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 1200) = atoi(v7);
  v8 = sub_18002D8E0(nullptr, asc_1804971CC, asc_1804971BC, &v11);
  if ( v8 == nullptr )
    return 898;
  *(_DWORD *)(a1 + 1196) = atoi(v8);
  v9 = sub_18002D8E0(nullptr, asc_1804971F4, asc_1804971DC, &v11);
  if ( v9 == nullptr )
    return 898;
  v10 = (unsigned int)atoi_0(v9);
  *(_QWORD *)(a1 + 144) = v10;
  return 0;
}
