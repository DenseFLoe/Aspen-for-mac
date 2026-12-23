__int64 __fastcall sub_180102EA0(unsigned int *a1, const CHAR *a2, int a3, int a4)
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
  int v22; // ebp
  FILE *v23; // rdi
  FILE *v24; // rax
  FILE *v25; // rbp
  int v26; // ebx
  _BYTE v27[32]; // [rsp+0h] [rbp-24A8h] BYREF
  int v28; // [rsp+40h] [rbp-2468h]
  CHAR Buffer[1040]; // [rsp+50h] [rbp-2458h] BYREF
  _BYTE v30[4096]; // [rsp+460h] [rbp-2048h] BYREF
  _BYTE v31[4096]; // [rsp+1460h] [rbp-1048h] BYREF

  v5 = *a1;
  v28 = a4;
  v8 = sub_1800959D0(v5);
  if ( v8 == 0 )
    return 821;
  GetEnvironmentVariableA(aTemp, Buffer, 0x410u);
  v10 = &v27[79];
  do
    v11 = *++v10 == 0;
  while ( !v11 );
  v12 = 0;
  do
  {
    v13 = asc_1804AABB8[v12++];
    v10[v12 - 1] = v13;
  }
  while ( v13 != 0 );
  v14 = &v27[79];
  do
    v11 = *++v14 == 0;
  while ( !v11 );
  v15 = 0;
  do
  {
    v16 = aT0000002Tmp[v15++];
    v14[v15 - 1] = v16;
  }
  while ( v16 != 0 );
  v17 = sub_180031CA0(a2, aRb_12);
  if ( v17 == nullptr )
    goto LABEL_12;
  v18 = sub_180031CA0(Buffer, aWb_6);
  v19 = v17;
  v20 = v18;
  if ( v18 == nullptr )
  {
LABEL_14:
    fclose(v19);
    sub_180081F10(v8, (__int64)&off_1804AAC00, 816, 2, a2);
    return 816;
  }
  if ( feof(v17) != 0 )
  {
LABEL_19:
    fclose(v17);
    fclose(v20);
    if ( v28 != 0 )
    {
      v23 = sub_180031CA0(Buffer, aRb_13);
      if ( v23 == nullptr )
      {
LABEL_12:
        sub_180081F10(v8, (__int64)&off_1804AAC00, 813, 2, a2);
        return 813;
      }
      v24 = sub_180031CA0(a2, aWb_7);
      v19 = v23;
      v25 = v24;
      if ( v24 == nullptr )
        goto LABEL_14;
      if ( feof(v23) == 0 )
      {
        while ( 1 )
        {
          memset(v30, 0, sizeof(v30));
          v26 = fread(v30, 1u, 0x1000u, v23);
          if ( (unsigned int)fwrite(v30, 1u, v26, v25) != v26 )
            break;
          if ( feof(v23) != 0 )
            goto LABEL_30;
        }
        fclose(v23);
        fclose(v25);
        return 816;
      }
LABEL_30:
      fclose(v23);
      fclose(v25);
      sub_180031DC0(Buffer);
    }
    else if ( (unsigned int)sub_180031DC0(a2) == -1 || (unsigned int)sub_180032050(Buffer, a2) != 0 )
    {
      sub_180031DC0(Buffer);
      sub_180081F10(v8, (__int64)&off_1804AAC00, 814, 2, a2);
      return 814;
    }
    return 0;
  }
  while ( 1 )
  {
    memset(v30, 0, sizeof(v30));
    memset(v31, 0, sizeof(v31));
    v21 = ftell(v17);
    v22 = fread(v30, 1u, 0x1000u, v17);
    if ( (unsigned int)sub_1801035F0(a1, v30, v31, 4096, 0, v21, a3) != 0 )
      break;
    if ( (unsigned int)fwrite(v31, 1u, v22, v20) != v22 )
    {
      fclose(v17);
      fclose(v20);
      return 816;
    }
    if ( feof(v17) != 0 )
      goto LABEL_19;
  }
  sub_180081F10(v8, (__int64)&off_1804AAC00, 810, 2);
  return 810;
}
