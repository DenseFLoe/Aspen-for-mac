int __cdecl sub_10088238(unsigned int *a1, LPCCH lpMultiByteStr, int a3, int a4)
{
  int v4; // ebx
  wchar_t *v6; // ebp
  wchar_t *v7; // esi
  int v8; // esi
  size_t v9; // eax
  int v10; // esi
  wchar_t *v11; // ebp
  size_t v12; // esi
  FILE *v13; // [esp-10h] [ebp-242Ch]
  FILE *Stream; // [esp+4h] [ebp-2418h]
  FILE *Streama; // [esp+4h] [ebp-2418h]
  FILE *v16; // [esp+8h] [ebp-2414h]
  CHAR Buffer[1040]; // [esp+Ch] [ebp-2410h] BYREF
  _BYTE v18[4096]; // [esp+41Ch] [ebp-2000h] BYREF
  _BYTE v19[4096]; // [esp+141Ch] [ebp-1000h] BYREF

  v4 = sub_10055359(*a1);
  if ( v4 == 0 )
    return 821;
  GetEnvironmentVariableA("TEMP", Buffer, 0x410u);
  strcat(Buffer, "\\");
  strcat(Buffer, "t0000002.tmp");
  v6 = sub_10019E86(lpMultiByteStr, "rb");
  if ( v6 == nullptr )
  {
LABEL_17:
    v10 = 813;
    sub_1003063B(v4, (int)off_10408C28, 813, 2, lpMultiByteStr);
    return v10;
  }
  v7 = sub_10019E86(Buffer, "wb");
  v16 = (FILE *)v7;
  v13 = (FILE *)v6;
  if ( v7 == nullptr )
  {
LABEL_19:
    fclose(v13);
    v10 = 816;
LABEL_20:
    sub_1003063B(v4, (int)off_10408C28, v10, 2, lpMultiByteStr);
    return v10;
  }
  while ( feof(v13) == 0 )
  {
    memset(v18, 0, sizeof(v18));
    memset(v19, 0, sizeof(v19));
    v8 = ftell((FILE *)v6);
    Stream = (FILE *)fread(v18, 1u, 0x1000u, (FILE *)v6);
    if ( sub_10088802(a1, v18, v19, 4096, 0, v8, a3) != 0 )
    {
      v10 = 810;
      sub_1003063B(v4, (int)off_10408C28, 810, 2);
      return v10;
    }
    v7 = (wchar_t *)v16;
    v9 = fwrite(v19, 1u, (size_t)Stream, v16);
    v13 = (FILE *)v6;
    if ( (FILE *)v9 != Stream )
    {
      fclose((FILE *)v6);
      fclose(v16);
      return 816;
    }
  }
  fclose((FILE *)v6);
  fclose((FILE *)v7);
  if ( a4 == 0 )
  {
    if ( sub_1001A688(lpMultiByteStr) == -1 || sub_1001A01E(Buffer, lpMultiByteStr) != 0 )
    {
      sub_1001A688(Buffer);
      v10 = 814;
      goto LABEL_20;
    }
    return 0;
  }
  v11 = sub_10019E86(Buffer, "rb");
  if ( v11 == nullptr )
    goto LABEL_17;
  Streama = (FILE *)sub_10019E86(lpMultiByteStr, "wb");
  v13 = (FILE *)v11;
  if ( Streama == nullptr )
    goto LABEL_19;
  if ( feof((FILE *)v11) != 0 )
  {
LABEL_25:
    fclose((FILE *)v11);
    fclose(Streama);
    sub_1001A688(Buffer);
    return 0;
  }
  while ( 1 )
  {
    memset(v18, 0, sizeof(v18));
    v12 = fread(v18, 1u, 0x1000u, (FILE *)v11);
    if ( fwrite(v18, 1u, v12, Streama) != v12 )
      break;
    if ( feof((FILE *)v11) != 0 )
      goto LABEL_25;
  }
  fclose((FILE *)v11);
  fclose(Streama);
  return 816;
}
