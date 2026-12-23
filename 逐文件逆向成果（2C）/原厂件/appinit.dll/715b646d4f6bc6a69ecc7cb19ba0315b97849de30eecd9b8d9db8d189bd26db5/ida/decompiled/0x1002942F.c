int __cdecl sub_1002942F(int a1, char *Src, char *Str, int a4, int a5, void *a6, char *Buffer)
{
  int v7; // esi
  char *v8; // edi
  char *v9; // eax
  char *v10; // ebx
  int v11; // esi
  const char *v12; // eax
  const char *v13; // eax
  int v15; // eax
  size_t v16; // eax
  int v17; // edi
  const char *v18; // esi
  unsigned int v19; // eax
  char v20[7504]; // [esp+10h] [ebp-2600h] BYREF
  char v21[1040]; // [esp+1D60h] [ebp-8B0h] BYREF
  char Dest[1040]; // [esp+2170h] [ebp-4A0h] BYREF
  char Source[80]; // [esp+2580h] [ebp-90h] BYREF
  char v24[20]; // [esp+25D0h] [ebp-40h] BYREF
  char Destination[24]; // [esp+25E4h] [ebp-2Ch] BYREF
  int v26; // [esp+25FCh] [ebp-14h] BYREF
  int v27; // [esp+2600h] [ebp-10h] BYREF
  int v28; // [esp+2604h] [ebp-Ch]
  int v29; // [esp+2608h] [ebp-8h] BYREF
  void *Block; // [esp+260Ch] [ebp-4h] BYREF

  v7 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  memset(v21, 0, sizeof(v21));
  memset(Dest, 0, sizeof(Dest));
  memset(Source, 0, 0x4Du);
  memset(Destination, 0, 0x15u);
  memset(v20, 0, 0x1D4Du);
  v8 = Buffer;
  if ( Buffer != nullptr )
    v9 = (char *)unknown_libname_126(Buffer);
  else
    v9 = (char *)sub_1000FAC2();
  v10 = Str;
  Buffer = v9;
  if ( a1 < 0 )
  {
    v11 = sub_10042C79(Src, Str, 1, (int)&a1);
    if ( v11 != 1 && sub_100284AE(Src, v10) == -1 )
    {
      v12 = (const char *)sub_100671CD(v11);
      sub_100149D8(4, off_10405978[0], 1598, v12);
      if ( v11 == -3 && sub_1001459A(v8, "810") < 0 )
        v11 = -1;
      v13 = (const char *)sub_10066BFE(v11, v8);
      sub_100029F6(a6, v13, 7500);
      return 1;
    }
    v7 = v28;
  }
  sub_100029F6(Source, Src, 77);
  if ( strlen(v10) != 0 )
    sub_100029F6(Destination, v10, 21);
  else
    sub_100029F6(Destination, "0.0.0", 21);
  v15 = sub_10020DC7(Source, Destination, -1, v20, &v26);
  if ( v15 != 0 )
  {
    if ( v15 != 83 )
    {
      if ( v15 == 9002 )
        sub_100029F6(a6, "different application", 7500);
      else
        sub_100029F6(a6, "internal error", 7500);
      return 1;
    }
    v7 = 1;
  }
  if ( sub_1002772B(&v29) != 0 )
  {
    sub_100149D8(4, off_10405978[0], 1654, "Code generator library initialization failed.\n");
    sub_100029F6(a6, "fail", 7500);
    return 1;
  }
  v16 = strlen(v20);
  if ( sub_10027D38(v29, v20, nullptr, v16 + 1, (int)Buffer, &Block) != 0 )
  {
    sub_10027726(&v29);
    sub_100029F6(a6, "fail", 7500);
    return 1;
  }
  if ( sub_1002975E(v20) != 215 || sub_1002159D(v21, Dest) != 0 )
  {
    sub_100029F6(a6, "fail to uninstall", 7500);
    if ( Block != nullptr )
      free(Block);
    return 1;
  }
  v17 = sub_1001F784(Source, Destination, *(_DWORD *)Block, v21, Dest, v7);
  if ( v17 != 0 )
  {
    v18 = "fail to uninstall";
  }
  else
  {
    v18 = "uninstalled";
    if ( a1 == -1 )
    {
      v19 = sub_100284AE(Src, v10);
      sub_10028D16(v19);
    }
    else
    {
      v27 = 17;
      sub_1005B950(v20, v24, (int)&v27);
      sub_10043F03(a1, v24, 0);
    }
  }
  sub_100029F6(a6, v18, 7500);
  sub_10027726(&v29);
  if ( Block != nullptr )
    free(Block);
  return v17;
}
