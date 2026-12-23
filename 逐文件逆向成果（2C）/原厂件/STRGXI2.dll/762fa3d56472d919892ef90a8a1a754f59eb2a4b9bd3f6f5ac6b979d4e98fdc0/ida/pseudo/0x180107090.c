__int64 __fastcall sub_180107090(unsigned int *a1, const CHAR *a2, char *a3, int *a4, __int64 a5)
{
  int v9; // r15d
  int v10; // ebp
  __int64 v11; // r13
  int v13; // eax
  FILE *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // cl
  char *v18; // rcx
  _BYTE Buffer[1024]; // [rsp+40h] [rbp-1478h] BYREF
  _BYTE v20[1024]; // [rsp+440h] [rbp-1078h] BYREF
  char v21[1024]; // [rsp+840h] [rbp-C78h] BYREF
  char v22[1040]; // [rsp+C40h] [rbp-878h] BYREF
  char v23[1040]; // [rsp+1050h] [rbp-468h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = sub_1800959D0(*a1);
  qword_1805349D8 = (char *)sub_180025470((unsigned int)Size);
  if ( qword_1805349D8 == nullptr )
  {
    sub_180081F10(v11, (__int64)&off_1804AAC00, 818, 2);
    return 818;
  }
  v13 = sub_180107830(a1, a2, aStartAuthStrs, a4);
  if ( v13 == 827 )
  {
    free(qword_1805349D8);
    return 827;
  }
  if ( v13 == 813 )
  {
    sub_180081F10(v11, (__int64)&off_1804AAC00, 813, 2, &byte_1805349CE);
LABEL_7:
    free(qword_1805349D8);
    return 813;
  }
  v14 = sub_180031CA0(a2, aRb_15);
  if ( v14 == nullptr )
  {
    sub_180081F10(v11, (__int64)&off_1804AAC00, 813, 2, &unk_1805349CF);
    goto LABEL_7;
  }
  v15 = -1;
  do
    ++v15;
  while ( aStartAuthStrs[v15] != 0 );
  fseek(v14, *a4 + v15, 0);
  sub_180098620(a1, a3, v22);
  if ( feof(v14) != 0 )
  {
LABEL_23:
    fclose(v14);
    if ( v9 == 823 )
    {
      v18 = qword_1805349D8;
      *a4 = v10;
      free(v18);
      return 823;
    }
    else if ( v9 == 897 )
    {
      free(qword_1805349D8);
      return 897;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    while ( 1 )
    {
      fread(Buffer, 0x400u, 1u, v14);
      if ( Buffer[1023] == 97 )
        break;
      sub_180103750(a1, (__int64)Buffer, v20, 1024, 0, 0, 95);
      if ( v20[0] == 0 )
        goto LABEL_23;
      v16 = 0;
      do
      {
        v17 = v20[v16++];
        v20[v16 + 1023] = v17;
      }
      while ( v17 != 0 );
      if ( (unsigned int)sub_1800921D0(a1, v21, a5) != 0 )
      {
        v9 = 802;
        *a4 = ftell(v14) - 1024;
        goto LABEL_23;
      }
      if ( *(_DWORD *)a5 != -1 || *(_DWORD *)(a5 + 4) != 0 )
      {
        sub_180098620(a1, (char *)(a5 + 8), v23);
        if ( strcmp(v22, v23) == 0 )
        {
          v9 = 897;
          *a4 = ftell(v14) - 1024;
          goto LABEL_23;
        }
      }
      else
      {
        v9 = 823;
        v10 = ftell(v14) - 1024;
      }
      memset(Buffer, 0, sizeof(Buffer));
      if ( feof(v14) != 0 )
        goto LABEL_23;
    }
    sub_180081F10(v11, (__int64)&off_1804AAC00, 802, 2);
    if ( v9 == 823 )
      *a4 = v10;
    else
      *a4 = ftell(v14) - 1024;
    free(qword_1805349D8);
    fclose(v14);
    return 802;
  }
}
