__int64 __fastcall sub_180043AE0(
        const char *a1,
        const char *a2,
        __int64 a3,
        int a4,
        _BYTE *a5,
        unsigned int a6,
        char *a7)
{
  const char *v11; // r8
  const char *v12; // rdx
  const char *v13; // rcx
  const char *v14; // rax
  char *v15; // rax
  __int64 i; // r9
  __int64 result; // rax
  int v18; // ebp
  char *v19; // r14
  __int64 v20; // rbx
  char *v21; // rcx
  __int64 v22; // rdi
  char v23; // al
  __int64 v24; // rax
  char **v25; // rax
  char v26; // al
  char *v27; // rcx
  _BYTE *v28; // rdx
  char v29; // al
  __int64 v30; // rax
  __int64 v31; // rcx
  _BYTE *v32; // rcx
  bool v33; // zf
  __int64 v34; // rdx
  char v35; // al
  _BYTE *v36; // rdx
  __int64 v37; // r8
  char v38; // cl
  int v39[4]; // [rsp+50h] [rbp-1438h] BYREF
  _BYTE v40[8]; // [rsp+60h] [rbp-1428h] BYREF
  char v41[4824]; // [rsp+68h] [rbp-1420h] BYREF
  _BYTE v42[256]; // [rsp+1340h] [rbp-148h] BYREF

  v11 = a7;
  v12 = (const char *)a3;
  if ( a7 == nullptr )
    v11 = (const char *)&unk_1804FA57D;
  if ( a3 == 0 )
    v12 = (const char *)&unk_1804FA57E;
  v13 = a2;
  if ( a2 == nullptr )
    v13 = (const char *)&unk_1804FA57F;
  v14 = a1;
  if ( a1 == nullptr )
    v14 = (const char *)&unk_1804FA580;
  v39[0] = 50;
  sub_180025630(2u, off_180493898[0], 927, "( %s, %s, %s, %d, %s )", v14, v13, v12, a6, v11);
  v15 = v41;
  for ( i = 50; i != 0; --i )
  {
    *v15 = 0;
    v15 += 96;
  }
  result = sub_180043350(a1, a2, a3, v39, (__int64)v40, a6, 0, a7);
  if ( (_DWORD)result == 0 )
  {
    v18 = 0;
    *a5 = 0;
    if ( v41[0] != 0 )
    {
      v19 = v41;
      do
      {
        if ( v18 >= v39[0] )
          break;
        v20 = (__int64)&v41[96 * v18];
        v21 = (char *)v20;
        v22 = -v20;
        do
          v23 = *v21++;
        while ( v23 != 0 );
        v24 = -1;
        do
          ++v24;
        while ( *(_BYTE *)(v20 + v24) != 0 );
        v25 = (char **)sub_18002AD70(&v41[96 * v18]);
        if ( v25 != nullptr )
        {
          v27 = *v25;
          v28 = (_BYTE *)(v42 - *v25);
          do
          {
            v29 = *v27++;
            v27[(_QWORD)v28 - 1] = v29;
          }
          while ( v29 != 0 );
        }
        else
        {
          do
          {
            v26 = *(_BYTE *)v20++;
            v42[v22 - 1 + v20] = v26;
          }
          while ( v26 != 0 );
        }
        v30 = -1;
        do
          ++v30;
        while ( a5[v30] != 0 );
        v31 = -1;
        do
          ++v31;
        while ( v42[v31] != 0 );
        if ( (int)v31 + (int)v30 < a4 )
        {
          v32 = a5 - 1;
          do
            v33 = *++v32 == 0;
          while ( !v33 );
          v34 = 0;
          do
          {
            v35 = v42[v34++];
            v32[v34 - 1] = v35;
          }
          while ( v35 != 0 );
          v36 = a5 - 1;
          do
            v33 = *++v36 == 0;
          while ( !v33 );
          v37 = 0;
          do
          {
            v38 = asc_1804939B4[v37++];
            v36[v37 - 1] = v38;
          }
          while ( v38 != 0 );
        }
        v19 += 96;
        ++v18;
      }
      while ( *v19 != 0 );
    }
    return 0;
  }
  return result;
}
