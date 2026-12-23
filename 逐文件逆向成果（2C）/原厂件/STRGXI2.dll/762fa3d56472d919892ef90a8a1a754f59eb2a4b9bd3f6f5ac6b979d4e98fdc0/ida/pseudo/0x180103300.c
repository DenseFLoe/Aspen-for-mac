__int64 __fastcall sub_180103300(unsigned int *a1, const CHAR *a2, int a3)
{
  __int64 v6; // r14
  _BYTE *v7; // r9
  bool v8; // zf
  __int64 v9; // rcx
  char v10; // al
  _BYTE *v11; // rax
  __int64 v12; // rdx
  char v13; // cl
  FILE *v14; // rdi
  FILE *v16; // rbp
  int v17; // ebx
  int v18; // r15d
  _BYTE v19[32]; // [rsp+0h] [rbp-2498h] BYREF
  CHAR Buffer[1040]; // [rsp+40h] [rbp-2458h] BYREF
  _BYTE v21[4096]; // [rsp+450h] [rbp-2048h] BYREF
  _BYTE v22[4096]; // [rsp+1450h] [rbp-1048h] BYREF

  v6 = sub_1800959D0(*a1);
  GetEnvironmentVariableA(aTemp_0, Buffer, 0x410u);
  v7 = &v19[63];
  do
    v8 = *++v7 == 0;
  while ( !v8 );
  v9 = 0;
  do
  {
    v10 = asc_1804AABE4[v9++];
    v7[v9 - 1] = v10;
  }
  while ( v10 != 0 );
  v11 = &v19[63];
  do
    v8 = *++v11 == 0;
  while ( !v8 );
  v12 = 0;
  do
  {
    v13 = aT0000002Tmp_0[v12++];
    v11[v12 - 1] = v13;
  }
  while ( v13 != 0 );
  v14 = sub_180031CA0(a2, aRb_14);
  if ( v14 != nullptr )
  {
    v16 = sub_180031CA0(Buffer, aWb_8);
    if ( v16 != nullptr )
    {
      if ( feof(v14) != 0 )
      {
LABEL_16:
        fclose(v14);
        fclose(v16);
        if ( (unsigned int)sub_180031DC0(a2) == -1 || (unsigned int)sub_180032050(Buffer, a2) != 0 )
        {
          sub_180031DC0(Buffer);
          sub_180081F10(v6, (__int64)&off_1804AAC00, 814, 2, a2);
          return 814;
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
          memset(v21, 0, sizeof(v21));
          memset(v22, 0, sizeof(v22));
          v17 = ftell(v14);
          v18 = fread(v21, 1u, 0x1000u, v14);
          if ( (unsigned int)sub_180103750(a1, v21, v22, 4096, 0, v17, a3) != 0 )
            break;
          fwrite(v22, 1u, v18, v16);
          if ( feof(v14) != 0 )
            goto LABEL_16;
        }
        sub_180081F10(v6, (__int64)&off_1804AAC00, 810, 2);
        return 810;
      }
    }
    else
    {
      fclose(v14);
      sub_180081F10(v6, (__int64)&off_1804AAC00, 813, 2, a2);
      return 813;
    }
  }
  else
  {
    sub_180081F10(v6, (__int64)&off_1804AAC00, 813, 2, a2);
    return 813;
  }
}
