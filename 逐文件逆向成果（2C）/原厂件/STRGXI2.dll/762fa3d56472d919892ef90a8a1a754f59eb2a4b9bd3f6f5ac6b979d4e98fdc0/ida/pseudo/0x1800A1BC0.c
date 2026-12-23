__int64 __fastcall sub_1800A1BC0(char *a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax
  int v10; // eax
  char *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  char *v15; // rcx
  char v16; // al
  int v17; // eax
  char *v18; // rax
  void *v19; // rdx
  char *v20; // rcx
  _BYTE *v21; // r8
  char v22; // al
  char *v23; // rax
  int v24; // ecx
  int v25; // edx
  char *v26; // rcx
  char v27; // al
  char *v28; // rcx
  char v29; // al
  int v30; // ecx
  __time64_t v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32[16]; // [rsp+68h] [rbp-98h] BYREF
  char v33[16]; // [rsp+78h] [rbp-88h] BYREF
  char v34[16]; // [rsp+88h] [rbp-78h] BYREF
  char v35[16]; // [rsp+98h] [rbp-68h] BYREF
  char Buffer[24]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v37[1024]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[1024]; // [rsp+4C0h] [rbp+3C0h] BYREF
  char v39[7504]; // [rsp+8C0h] [rbp+7C0h] BYREF
  _BYTE v40[7504]; // [rsp+2610h] [rbp+2510h] BYREF
  char v41[7504]; // [rsp+4360h] [rbp+4260h] BYREF

  v39[0] = 0;
  sub_180009D60(a1);
  if ( (unsigned int)sub_180025230(&v31) != 0 )
  {
    sub_180025630(4u, off_1804A2810[0], 1987, (const char *)0x15);
    return 13;
  }
  sprintf(Buffer, "%I64d", v31);
  v10 = sub_1800092B0();
  sprintf(v35, "%ld", v10);
  if ( a6 != 0 )
    sprintf(v33, "%d", 1024);
  else
    sprintf(v33, "%d", 0);
  if ( a7 != 0 )
    sprintf(v32, "%d", 1024);
  else
    sprintf(v32, "%d", 0);
  v11 = sub_180035770(asc_1804A2558, 10, (__int64)v35, (__int64)Buffer);
  if ( v11 == nullptr )
    return 3355447303LL;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( v11[v13] != 0 );
  if ( v13 > 0x1D4C )
  {
    free(v11);
    return 13;
  }
  while ( v11[++v12] != 0 )
    ;
  v11[v12] = 0;
  v15 = v11;
  do
  {
    v16 = *v15++;
    v15[v40 - v11 - 1] = v16;
  }
  while ( v16 != 0 );
  free(v11);
  v17 = sub_18001E0F0();
  snprintf(v34, 9u, "%d", v17);
  result = sub_18011B1C0(a2, a3, (unsigned int)v34, (unsigned int)aReturnCommuter, (__int64)v40, (__int64)v39, 0, a5, 0);
  if ( (_DWORD)result == -939519985 )
  {
    if ( strcmp(v39, aSplitFailed_21) != 0 )
      return sub_180035E40(v39, 8u);
    v18 = sub_180035770(asc_1804A2588, 9, (__int64)v35, (__int64)Buffer);
    v19 = v18;
    if ( v18 == nullptr )
      return 3355447303LL;
    v20 = v18;
    v21 = (_BYTE *)(v40 - v18);
    do
    {
      v22 = *v20++;
      v20[(_QWORD)v21 - 1] = v22;
    }
    while ( v22 != 0 );
    free(v19);
    result = sub_18011B1C0(
               a2,
               a3,
               (unsigned int)v34,
               (unsigned int)aReturnCommuter_0,
               (__int64)v40,
               (__int64)v39,
               0,
               a5,
               0);
  }
  if ( (_DWORD)result != 0 )
  {
    if ( (unsigned int)result <= 0xE )
    {
      v30 = 16424;
      if ( _bittest(&v30, (unsigned __int8)result) )
        return result;
    }
    if ( (_DWORD)result == -939519992 )
      return result;
    return sub_180035E40(v39, 8u);
  }
  v23 = v39;
  do
  {
    v24 = (unsigned __int8)v23[aDifferentAppli_11 - v39];
    v25 = (unsigned __int8)*v23 - v24;
    if ( v25 != 0 )
      break;
    ++v23;
  }
  while ( v24 != 0 );
  if ( v25 == 0 )
    return 18;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A258C, 3, v39, v41, v37, v38) == -1 )
    return 25;
  if ( a6 != 0 )
  {
    v26 = v37;
    do
    {
      v27 = *v26++;
      v26[a6 - (_QWORD)v37 + 1151] = v27;
    }
    while ( v27 != 0 );
  }
  if ( a7 != 0 )
  {
    v28 = v38;
    do
    {
      v29 = *v28++;
      v28[a7 - (_QWORD)v38 + 1151] = v29;
    }
    while ( v29 != 0 );
  }
  return 0;
}
