__int64 __fastcall sub_1802030D0(unsigned int *a1, char *a2, char *a3, _DWORD *a4, int *a5, __int64 a6)
{
  unsigned int v7; // ecx
  int v10; // r12d
  int v11; // esi
  __int64 v12; // r9
  char *v13; // rax
  int v14; // ebx
  char *v15; // rdi
  char *v16; // rcx
  char v17; // al
  char *v18; // rax
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // r9
  unsigned __int8 *v23; // rax
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v28; // [rsp+40h] [rbp-C0h]
  LONG cbData; // [rsp+50h] [rbp-B0h] BYREF
  char *v30; // [rsp+58h] [rbp-A8h]
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  CHAR Data[1024]; // [rsp+70h] [rbp-90h] BYREF
  CHAR SubKey[1039]; // [rsp+470h] [rbp+370h] BYREF
  char v34; // [rsp+87Fh] [rbp+77Fh] BYREF
  char v35[1040]; // [rsp+880h] [rbp+780h] BYREF
  char v36[1040]; // [rsp+C90h] [rbp+B90h] BYREF
  _BYTE v37[1040]; // [rsp+10A0h] [rbp+FA0h] BYREF
  char v38[1024]; // [rsp+14B0h] [rbp+13B0h] BYREF
  char v39[1040]; // [rsp+18B0h] [rbp+17B0h] BYREF

  v7 = *a1;
  v30 = a2;
  v10 = 0;
  v28 = 0;
  v11 = 0;
  sub_1801EC620(v7);
  cbData = 1024;
  v37[0] = 0;
  v36[0] = 0;
  Data[0] = 0;
  v38[0] = 0;
  SubKey[0] = 0;
  v35[0] = 0;
  v39[0] = 0;
  *a4 = 0;
  v12 = -1;
  do
    ++v12;
  while ( a3[v12] != 0 );
  sub_18019C650(a1, a3, (__int64)v36, v12);
  sub_18019CA10(a1, v36, v37);
  v13 = v30;
  v14 = 0;
  v15 = (char *)(v35 - v30);
  while ( 1 )
  {
    v16 = v13;
    do
    {
      v17 = *v16++;
      v16[(_QWORD)v15 - 1] = v17;
    }
    while ( v17 != 0 );
    v18 = &v34;
    while ( *++v18 != 0 )
      ;
    v20 = 0;
    do
    {
      v21 = aZip_0[v20++];
      v18[v20 - 1] = v21;
    }
    while ( v21 != 0 );
    sprintf(SubKey, "%s%d", v35, v14);
    if ( RegOpenKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult) != 0
      || RegQueryValueA(HKEY_LOCAL_MACHINE, SubKey, Data, &cbData) != 0 )
    {
      goto LABEL_21;
    }
    v22 = -1;
    do
      ++v22;
    while ( Data[v22] != 0 );
    sub_1801F5A30(a1, (__int64)Data, v38, v22, 0, 0, 95);
    sub_1801F29E0(a1, v38, a6);
    if ( *(_DWORD *)a6 != -1 && *(_DWORD *)(a6 + 4) != 0 )
    {
      sub_18019CA10(a1, (char *)(a6 + 8), v39);
      v23 = v37;
      do
      {
        v24 = v23[2064];
        v25 = *v23 - v24;
        if ( v25 != 0 )
          break;
        ++v23;
      }
      while ( v24 != 0 );
      if ( v25 == 0 )
      {
        *a5 = v14;
        *a4 = 1;
LABEL_35:
        *a4 = 897;
        return 0;
      }
      ++v11;
LABEL_21:
      v26 = v28;
      goto LABEL_22;
    }
    if ( v10 != 0 )
      goto LABEL_21;
    v10 = 1;
    v26 = v14;
    v28 = v14;
LABEL_22:
    if ( ++v14 >= 50 )
      break;
    v13 = v30;
  }
  if ( *a4 == 0 )
  {
    if ( v10 == 1 )
    {
      *a4 = 823;
      *a5 = v26;
    }
    else if ( v11 == 50 )
    {
      *a4 = 822;
      *a5 = -1;
    }
    else if ( v11 < 50 )
    {
      *a4 = 802;
      *a5 = v11;
    }
  }
  if ( *a4 == 1 )
    goto LABEL_35;
  return 0;
}
