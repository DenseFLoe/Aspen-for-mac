int __cdecl sub_1002A2CE(int a1, char *Src, char *Str, int a4, int a5, void *a6, char *Buffer)
{
  char *v7; // edi
  char *v8; // eax
  char *v9; // ebx
  int v10; // esi
  const char *v11; // eax
  const char *v12; // eax
  int v14; // eax
  size_t v15; // eax
  int v16; // edi
  const char *v17; // esi
  unsigned int v18; // eax
  char v19[7504]; // [esp+10h] [ebp-25F8h] BYREF
  char v20[1040]; // [esp+1D60h] [ebp-8A8h] BYREF
  char Dest[1040]; // [esp+2170h] [ebp-498h] BYREF
  char Source[80]; // [esp+2580h] [ebp-88h] BYREF
  char v23[20]; // [esp+25D0h] [ebp-38h] BYREF
  char Destination[24]; // [esp+25E4h] [ebp-24h] BYREF
  int v25; // [esp+25FCh] [ebp-Ch] BYREF
  int v26; // [esp+2600h] [ebp-8h] BYREF
  void *Block; // [esp+2604h] [ebp-4h] BYREF

  v25 = 0;
  memset(v20, 0, sizeof(v20));
  memset(Dest, 0, sizeof(Dest));
  memset(Source, 0, 0x4Du);
  memset(Destination, 0, 0x15u);
  memset(v23, 0, 0x12u);
  memset(v19, 0, 0x1D4Du);
  v7 = Buffer;
  if ( Buffer != nullptr )
    v8 = (char *)unknown_libname_126(Buffer);
  else
    v8 = (char *)sub_1000FAC2();
  v9 = Str;
  Buffer = v8;
  if ( a1 < 0 )
  {
    v10 = sub_10042C79(Src, Str, 1, (int)&a1);
    if ( v10 != 1 && sub_100284AE(Src, v9) == -1 )
    {
      v11 = (const char *)sub_100671CD(v10);
      sub_100149D8(4, off_1040597C[0], 1785, v11);
      if ( v10 == -3 && sub_1001459A(v7, "810") < 0 )
        v10 = -1;
      v12 = (const char *)sub_10066BFE(v10, v7);
      sub_100029F6(a6, v12, 7500);
      return 1;
    }
  }
  if ( sub_1002159D(v20, Dest) != 0 )
  {
    sub_100029F6(a6, "fail to uninstall", 7500);
    return 1;
  }
  sub_100029F6(Source, Src, 77);
  if ( strlen(v9) != 0 )
    sub_100029F6(Destination, v9, 21);
  else
    sub_100029F6(Destination, "0.0.0", 21);
  v14 = sub_10020DC7(Source, Destination, -1, v19, &v25);
  if ( v14 != 0 && v14 != 83 )
  {
    if ( v14 == 9002 )
      sub_100029F6(a6, "different application", 7500);
    else
      sub_100029F6(a6, "internal error", 7500);
    return 1;
  }
  if ( sub_1002772B(&v26) != 0 )
  {
    sub_100149D8(4, off_10405978[0], 1843, "Code generator library initialization failed.\n");
    sub_100029F6(a6, "fail", 7500);
    return 1;
  }
  v15 = strlen(v19);
  if ( sub_10027D38(v26, v19, nullptr, v15 + 1, (int)Buffer, &Block) != 0 )
  {
    sub_10027726(&v26);
    sub_100029F6(a6, "fail", 7500);
    return 1;
  }
  v16 = sub_1001F784(Source, Destination, *(_DWORD *)Block, v20, Dest, 0);
  if ( v16 != 0 )
    goto LABEL_31;
  v17 = "uninstalled";
  if ( a1 != -1 )
  {
    v16 = sub_10042159(a1, v23);
    if ( v16 == 0 )
    {
      sub_10043F03(a1, v23, 0);
      goto LABEL_32;
    }
LABEL_31:
    v17 = "fail to uninstall";
    goto LABEL_32;
  }
  v18 = sub_100284AE(Src, v9);
  sub_10028D16(v18);
LABEL_32:
  sub_100029F6(a6, v17, 7500);
  sub_10027726(&v26);
  if ( Block != nullptr )
    free(Block);
  return v16;
}
