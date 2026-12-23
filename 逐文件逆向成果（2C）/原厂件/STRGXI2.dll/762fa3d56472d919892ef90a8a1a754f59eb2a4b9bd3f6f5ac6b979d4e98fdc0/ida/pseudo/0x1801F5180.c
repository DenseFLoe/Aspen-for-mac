__int64 __fastcall sub_1801F5180(unsigned int *a1, const CHAR *a2, int a3, int a4)
{
  unsigned int v5; // ecx
  __int64 v8; // r14
  _BYTE *v10; // rcx
  bool v11; // zf
  __int64 v12; // rdx
  char v13; // al
  _BYTE *v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  FILE *v17; // rdi
  FILE *v18; // rax
  FILE *v19; // rcx
  FILE *v20; // r15
  int v21; // ebx
  int v22; // eax
  int v23; // ebp
  FILE *v24; // rdi
  FILE *v25; // rax
  FILE *v26; // rbp
  int v27; // ebx
  _BYTE v28[32]; // [rsp+0h] [rbp-24A8h] BYREF
  char ArgList[8]; // [rsp+20h] [rbp-2488h]
  int v30; // [rsp+28h] [rbp-2480h]
  int v31; // [rsp+30h] [rbp-2478h]
  int v32; // [rsp+40h] [rbp-2468h]
  CHAR Buffer[1040]; // [rsp+50h] [rbp-2458h] BYREF
  _BYTE v34[4096]; // [rsp+460h] [rbp-2048h] BYREF
  _BYTE v35[4096]; // [rsp+1460h] [rbp-1048h] BYREF

  v5 = *a1;
  v32 = a4;
  v8 = sub_1801EC620(v5);
  if ( v8 == 0 )
    return 821;
  GetEnvironmentVariableA(aTemp_1, Buffer, 0x410u);
  v10 = &v28[79];
  do
    v11 = *++v10 == 0;
  while ( !v11 );
  v12 = 0;
  do
  {
    v13 = asc_1804E3AB0[v12++];
    v10[v12 - 1] = v13;
  }
  while ( v13 != 0 );
  v14 = &v28[79];
  do
    v11 = *++v14 == 0;
  while ( !v11 );
  v15 = 0;
  do
  {
    v16 = aT0000002Tmp_1[v15++];
    v14[v15 - 1] = v16;
  }
  while ( v16 != 0 );
  v17 = sub_1801493D0(a2, aRb_29);
  if ( v17 == nullptr )
    goto LABEL_12;
  v18 = sub_1801493D0(Buffer, aWb_16);
  v19 = v17;
  v20 = v18;
  if ( v18 == nullptr )
  {
LABEL_14:
    fclose(v19);
    sub_1801EBB00(v8, (__int64)&off_1804DED60, 816, 2, a2);
    return 816;
  }
  if ( feof(v17) != 0 )
  {
LABEL_19:
    fclose(v17);
    fclose(v20);
    if ( v32 != 0 )
    {
      v24 = sub_1801493D0(Buffer, aRb_30);
      if ( v24 == nullptr )
      {
LABEL_12:
        sub_1801EBB00(v8, (__int64)&off_1804DED60, 813, 2, a2);
        return 813;
      }
      v25 = sub_1801493D0(a2, aWb_17);
      v19 = v24;
      v26 = v25;
      if ( v25 == nullptr )
        goto LABEL_14;
      if ( feof(v24) == 0 )
      {
        while ( 1 )
        {
          memset(v34, 0, sizeof(v34));
          v27 = fread(v34, 1u, 0x1000u, v24);
          if ( (unsigned int)fwrite(v34, 1u, v27, v26) != v27 )
            break;
          if ( feof(v24) != 0 )
            goto LABEL_30;
        }
        fclose(v24);
        fclose(v26);
        return 816;
      }
LABEL_30:
      fclose(v24);
      fclose(v26);
      sub_1801494F0(Buffer);
    }
    else if ( (unsigned int)sub_1801494F0(a2) == -1 || (unsigned int)sub_180149780(Buffer, a2) != 0 )
    {
      sub_1801494F0(Buffer);
      sub_1801EBB00(v8, (__int64)&off_1804DED60, 814, 2, a2);
      return 814;
    }
    return 0;
  }
  while ( 1 )
  {
    memset(v34, 0, sizeof(v34));
    memset(v35, 0, sizeof(v35));
    v21 = ftell(v17);
    v22 = fread(v34, 1u, 0x1000u, v17);
    v31 = a3;
    v30 = v21;
    v23 = v22;
    *(_DWORD *)ArgList = 0;
    if ( (unsigned int)sub_1801F58D0(a1, v34, v35, 4096) != 0 )
      break;
    if ( (unsigned int)fwrite(v35, 1u, v23, v20) != v23 )
    {
      fclose(v17);
      fclose(v20);
      return 816;
    }
    if ( feof(v17) != 0 )
      goto LABEL_19;
  }
  sub_1801EBB00(v8, (__int64)&off_1804DED60, 810, 2);
  return 810;
}
