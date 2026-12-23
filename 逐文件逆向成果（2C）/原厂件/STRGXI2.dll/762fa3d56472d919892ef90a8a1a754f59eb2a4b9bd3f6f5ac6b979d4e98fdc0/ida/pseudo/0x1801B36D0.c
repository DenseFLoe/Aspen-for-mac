__int64 __fastcall sub_1801B36D0(unsigned int *a1, char *a2, __int64 a3, unsigned int a4)
{
  int v8; // esi
  __int64 v9; // rdx
  char v10; // cl
  FILE *v12; // rbx
  char *v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  char v16; // al
  char *v17; // rcx
  __int64 v18; // r8
  char v19; // al
  FILE *v20; // rdi
  int v21; // eax
  const CHAR *v22; // rdx
  CHAR *v23; // rcx
  FILE *v24; // rbx
  char ArgList; // [rsp+20h] [rbp-E0h]
  _DWORD v26[4]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR v27[1039]; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+45Fh] [rbp+35Fh] BYREF
  CHAR v29[1040]; // [rsp+460h] [rbp+360h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+870h] [rbp+770h] BYREF
  char Path[1040]; // [rsp+C80h] [rbp+B80h] BYREF
  _BYTE v32[1040]; // [rsp+1090h] [rbp+F90h] BYREF
  _BYTE Buffer[1040]; // [rsp+14A0h] [rbp+13A0h] BYREF
  _BYTE v34[1040]; // [rsp+18B0h] [rbp+17B0h] BYREF

  v8 = sub_1801EC620(*a1);
  sub_18019C650(a1, a2, (__int64)MultiByteStr, 1040);
  v9 = 0;
  do
  {
    v10 = MultiByteStr[v9++];
    Path[v9 + 1039] = v10;
  }
  while ( v10 != 0 );
  sub_1801F64D0(v32, v34, 1040, 1);
  if ( *(_BYTE *)(a3 + 14612) == 0 )
  {
    sub_1801EBB00(v8, (int)&off_1804DED60, 805, 2, 3);
    return 805;
  }
  sub_1801ECB10(a1, v26);
  v12 = sub_1801493D0(MultiByteStr, aRb_28);
  if ( v12 != nullptr )
  {
    sub_18019C880(a1, MultiByteStr, v29);
    v13 = &v28;
    do
      v14 = *++v13 == 0;
    while ( !v14 );
    v15 = 0;
    do
    {
      v16 = asc_1804DBB54[v15++];
      v13[v15 - 1] = v16;
    }
    while ( v16 != 0 );
    v17 = &v28;
    do
      v14 = *++v17 == 0;
    while ( !v14 );
    v18 = 0;
    do
    {
      v19 = aT0000001Tmp_0[v18++];
      v17[v18 - 1] = v19;
    }
    while ( v19 != 0 );
    sub_18019C650(a1, (char *)(a3 + 14612), (__int64)v27, 1040);
    if ( a4 != 0 )
    {
      v20 = sub_1801493D0(v27, aWb_14);
      if ( v20 == nullptr )
      {
        fclose(v12);
        sub_1801EBB00(v8, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
    }
    else
    {
      v20 = sub_1801493D0(v29, aWb_13);
      if ( v20 == nullptr )
      {
        fclose(v12);
LABEL_17:
        sub_1801EBB00(v8, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
    }
    do
    {
      v21 = fgetc_0(v12);
      if ( v21 == -1 )
        break;
      fputc_0(v21, v20);
    }
    while ( feof(v12) == 0 );
    fclose(v12);
    fclose(v20);
    if ( a4 != 0 )
    {
      if ( v26[0] != 0 )
        sub_1801F5180(a1, v27, 255, a4);
      v22 = aAb_10;
      v23 = v27;
    }
    else
    {
      if ( v26[0] != 0 )
        sub_1801F5180(a1, v29, 255, 0);
      v22 = aAb_9;
      v23 = v29;
    }
    v24 = sub_1801493D0(v23, v22);
    if ( v24 != nullptr )
    {
      ArgList = 0;
      if ( (unsigned int)sub_1801F58D0(a1, aVimanSoftware_2, Buffer, 14) != 0 )
      {
        sub_1801EBB00(v8, (int)&off_1804DED60, 810, 2, 0);
        return 810;
      }
      fwrite(Buffer, 0xEu, 1u, v24);
      fclose(v24);
      sub_18019C880(a1, v27, Path);
      if ( a4 == 0 )
      {
        if ( (unsigned int)sub_1801BAF00(Path, 0) == -1 && mkdir(Path) == -1 )
        {
          sub_1801EBB00(v8, (int)&off_1804DED60, 818, 2, 0);
          sub_1801494F0(v29);
          return 818;
        }
        if ( (unsigned int)sub_1801BAF00(v27, 0) != -1 )
          sub_1801494F0(v27);
        if ( (unsigned int)sub_180149780(v29, v27) != 0 )
        {
          sub_1801494F0(v29);
          goto LABEL_17;
        }
      }
      if ( (unsigned int)sub_1801BAF00(v27, 0) != -1 )
        sub_18018D350(v27);
      return 0;
    }
  }
  sub_1801EBB00(v8, (int)&off_1804DED60, 813, 2, (char)MultiByteStr);
  return 813;
}
