__int64 __fastcall sub_180096C50(unsigned int *a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const CHAR *v11; // rdx
  FILE *v12; // rax
  FILE *v13; // rbx
  __int64 v14; // r9
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  char v16[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  CHAR Src[15664]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+3D80h] [rbp+3C80h] BYREF
  char Path[1040]; // [rsp+4190h] [rbp+4090h] BYREF
  _BYTE Buffer[1024]; // [rsp+45A0h] [rbp+44A0h] BYREF

  memset(Path, 0, sizeof(Path));
  v8 = *a1;
  v15 = 0;
  *(_DWORD *)v16 = 0;
  v17 = 0;
  v9 = sub_1800959D0(v8);
  sub_1800929C0((__int64)Src);
  memset(Buffer, 0, sizeof(Buffer));
  if ( (unsigned int)sub_180098260(a1, a2, MultiByteStr, 1040) != 0 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 810, 2);
    return 810;
  }
  if ( (unsigned int)sub_180096F10((int)a1, (int)MultiByteStr, a3, (int)&v15, (__int64)v16, Src) != 0 )
    sub_180081F10(v9, (__int64)&off_1804AAC00, 803, 1);
  if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
  {
    sub_180098490(a1, MultiByteStr, Path, 1040);
    if ( (unsigned int)sub_18004A9F0(Path, 0) == -1 && mkdir(Path) == -1 )
    {
      sub_180081F10(v9, (__int64)&off_1804AAC00, 818, 2);
      return 818;
    }
    v11 = aW_10;
  }
  else
  {
    sub_180097C80(a1, MultiByteStr, &v17);
    v11 = aRb_9;
  }
  v12 = sub_180031CA0(MultiByteStr, v11);
  v13 = v12;
  if ( v12 != nullptr )
  {
    fseek(v12, v15 << 10, 0);
    v14 = -1;
    do
      ++v14;
    while ( *(_BYTE *)(a4 + v14) != 0 );
    sub_1801035F0(a1, a4, Buffer, v14, 0, 0, 95);
    fwrite(Buffer, 0x400u, 1u, v13);
    fclose(v13);
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
      sub_18001F070(MultiByteStr);
    sub_180097E60(a1, MultiByteStr, v17);
    return 0;
  }
  else
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 813, 2, MultiByteStr);
    return 813;
  }
}
