__int64 __fastcall sub_18008DB90(unsigned int *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rsi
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
  _DWORD v25[4]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR v26[1039]; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+45Fh] [rbp+35Fh] BYREF
  CHAR v28[1040]; // [rsp+460h] [rbp+360h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+870h] [rbp+770h] BYREF
  char Path[1040]; // [rsp+C80h] [rbp+B80h] BYREF
  _BYTE v31[1040]; // [rsp+1090h] [rbp+F90h] BYREF
  _BYTE Buffer[1040]; // [rsp+14A0h] [rbp+13A0h] BYREF
  _BYTE v33[1040]; // [rsp+18B0h] [rbp+17B0h] BYREF

  v8 = sub_1800959D0(*a1);
  sub_180098260(a1, a2, MultiByteStr, 1040);
  v9 = 0;
  do
  {
    v10 = MultiByteStr[v9++];
    Path[v9 + 1039] = v10;
  }
  while ( v10 != 0 );
  sub_1801041F0(v31, v33, 1040, 1);
  if ( *(_BYTE *)(a3 + 14612) == 0 )
  {
    sub_180081F10(v8, (__int64)&off_1804AAC00, 805, 2, 3);
    return 805;
  }
  sub_180095EC0(a1, v25);
  v12 = sub_180031CA0(MultiByteStr, aRb_7);
  if ( v12 != nullptr )
  {
    sub_180098490(a1, MultiByteStr, v28, 1040);
    v13 = &v27;
    do
      v14 = *++v13 == 0;
    while ( !v14 );
    v15 = 0;
    do
    {
      v16 = asc_1804A1604[v15++];
      v13[v15 - 1] = v16;
    }
    while ( v16 != 0 );
    v17 = &v27;
    do
      v14 = *++v17 == 0;
    while ( !v14 );
    v18 = 0;
    do
    {
      v19 = aT0000001Tmp[v18++];
      v17[v18 - 1] = v19;
    }
    while ( v19 != 0 );
    sub_180098260(a1, a3 + 14612, v26, 1040);
    if ( a4 != 0 )
    {
      v20 = sub_180031CA0(v26, aWb_4);
      if ( v20 == nullptr )
      {
        fclose(v12);
        sub_180081F10(v8, (__int64)&off_1804AAC00, 818, 2);
        return 818;
      }
    }
    else
    {
      v20 = sub_180031CA0(v28, aWb_3);
      if ( v20 == nullptr )
      {
        fclose(v12);
LABEL_17:
        sub_180081F10(v8, (__int64)&off_1804AAC00, 818, 2);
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
      if ( v25[0] != 0 )
        sub_180102EA0(a1, v26, 255, a4);
      v22 = aAb_4;
      v23 = v26;
    }
    else
    {
      if ( v25[0] != 0 )
        sub_180102EA0(a1, v28, 255, 0);
      v22 = aAb_3;
      v23 = v28;
    }
    v24 = sub_180031CA0(v23, v22);
    if ( v24 != nullptr )
    {
      if ( (unsigned int)sub_1801035F0(a1, aVimanSoftware_0, Buffer, 14, 0, 0, 255) != 0 )
      {
        sub_180081F10(v8, (__int64)&off_1804AAC00, 810, 2);
        return 810;
      }
      fwrite(Buffer, 0xEu, 1u, v24);
      fclose(v24);
      sub_180098490(a1, v26, Path, 1040);
      if ( a4 == 0 )
      {
        if ( (unsigned int)sub_18004A9F0(Path, 0) == -1 && mkdir(Path) == -1 )
        {
          sub_180081F10(v8, (__int64)&off_1804AAC00, 818, 2);
          sub_180031DC0(v28);
          return 818;
        }
        if ( (unsigned int)sub_18004A9F0(v26, 0) != -1 )
          sub_180031DC0(v26);
        if ( (unsigned int)sub_180032050(v28, v26) != 0 )
        {
          sub_180031DC0(v28);
          goto LABEL_17;
        }
      }
      if ( (unsigned int)sub_18004A9F0(v26, 0) != -1 )
        sub_18001F070(v26);
      return 0;
    }
  }
  sub_180081F10(v8, (__int64)&off_1804AAC00, 813, 2, MultiByteStr);
  return 813;
}
