int __cdecl sub_100885CE(unsigned int *a1, LPCCH lpMultiByteStr, int a3)
{
  int v3; // ebx
  wchar_t *v4; // ebp
  int v5; // esi
  int v7; // esi
  FILE *Stream; // [esp+14h] [ebp-2418h]
  size_t ElementCount; // [esp+18h] [ebp-2414h]
  CHAR Buffer[1040]; // [esp+1Ch] [ebp-2410h] BYREF
  _BYTE v11[4096]; // [esp+42Ch] [ebp-2000h] BYREF
  _BYTE v12[4096]; // [esp+142Ch] [ebp-1000h] BYREF

  v3 = sub_10055359(*a1);
  GetEnvironmentVariableA("TEMP", Buffer, 0x410u);
  strcat(Buffer, "\\");
  strcat(Buffer, "t0000002.tmp");
  v4 = sub_10019E86(lpMultiByteStr, "rb");
  if ( v4 == nullptr )
  {
    v5 = 813;
    sub_1003063B(v3, (int)off_10408C28, 813, 2, lpMultiByteStr);
    return v5;
  }
  Stream = (FILE *)sub_10019E86(Buffer, "wb");
  if ( Stream == nullptr )
  {
    fclose((FILE *)v4);
    v5 = 813;
LABEL_6:
    sub_1003063B(v3, (int)off_10408C28, v5, 2, lpMultiByteStr);
    return v5;
  }
  if ( feof((FILE *)v4) == 0 )
  {
    while ( 1 )
    {
      memset(v11, 0, sizeof(v11));
      memset(v12, 0, sizeof(v12));
      v7 = ftell((FILE *)v4);
      ElementCount = fread(v11, 1u, 0x1000u, (FILE *)v4);
      if ( sub_10088546(a1, (int)v11, v12, 4096, 0, v7, a3) != 0 )
        break;
      fwrite(v12, 1u, ElementCount, Stream);
      if ( feof((FILE *)v4) != 0 )
        goto LABEL_10;
    }
    v5 = 810;
    sub_1003063B(v3, (int)off_10408C28, 810, 2);
    return v5;
  }
LABEL_10:
  fclose((FILE *)v4);
  fclose(Stream);
  if ( sub_1001A688(lpMultiByteStr) == -1 || sub_1001A01E(Buffer, lpMultiByteStr) != 0 )
  {
    sub_1001A688(Buffer);
    v5 = 814;
    goto LABEL_6;
  }
  return 0;
}
