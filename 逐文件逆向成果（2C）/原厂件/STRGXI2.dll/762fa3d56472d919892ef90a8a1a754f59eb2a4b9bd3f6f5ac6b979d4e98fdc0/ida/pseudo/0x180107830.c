__int64 __fastcall sub_180107830(unsigned int *a1, const CHAR *a2, const char *a3, int *a4)
{
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // r15
  FILE *v10; // rax
  FILE *v11; // rbp
  int v13; // eax
  char v14; // r8
  const char *v15; // r9
  __int64 v16; // rax
  int v17; // edx
  _BYTE Buffer[56]; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_1800959D0(*a1);
  v8 = -(int)Size;
  v9 = v7;
  v10 = sub_180031CA0(a2, aRb_16);
  v11 = v10;
  if ( v10 != nullptr )
  {
    v13 = fread(Buffer, 1u, 1u, v10);
    if ( v13 != 0 )
    {
      while ( 1 )
      {
        v14 = Buffer[0];
        v15 = qword_1805349D8;
        v8 += v13;
        v16 = (int)Size;
        v17 = Size - 1;
        if ( (int)Size - 1 > 0 )
          qmemcpy(qword_1805349D8, qword_1805349D8 + 1, v17);
        v15[v16 - 1] = v14;
        if ( strncmp(v15, a3, v17) == 0 )
          break;
        v13 = fread(Buffer, 1u, 1u, v11);
        if ( v13 == 0 )
          goto LABEL_8;
      }
      *a4 = v8;
      fclose(v11);
      return 0;
    }
    else
    {
LABEL_8:
      fclose(v11);
      sub_180081F10(v9, (__int64)&off_1804AAC00, 827, 2, a2);
      return 827;
    }
  }
  else
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 813, 2, byte_1805349D0);
    return 813;
  }
}
