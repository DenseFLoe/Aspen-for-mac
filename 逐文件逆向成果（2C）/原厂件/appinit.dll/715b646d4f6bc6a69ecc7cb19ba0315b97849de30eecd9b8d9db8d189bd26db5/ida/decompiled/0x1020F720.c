char sub_1020F720()
{
  char *v0; // eax
  const CHAR *v1; // eax
  CHAR *v2; // edx
  char *v3; // eax
  void **v4; // eax
  void *v5; // edx
  __int128 v6; // xmm0
  char *v7; // eax
  char *v8; // eax
  char *v9; // eax
  char *v10; // eax
  char *v11; // eax
  char *v12; // edx
  char *v13; // eax
  void *v14; // edx
  char *v15; // edx
  int v17; // [esp+4h] [ebp-98h]
  int v18; // [esp+4h] [ebp-98h]
  int v19; // [esp+4h] [ebp-98h]
  int v20; // [esp+8h] [ebp-94h]
  int v21; // [esp+8h] [ebp-94h]
  int v22; // [esp+8h] [ebp-94h]
  int v23; // [esp+8h] [ebp-94h]
  int v24; // [esp+Ch] [ebp-90h]
  int v25; // [esp+Ch] [ebp-90h]
  int v26; // [esp+Ch] [ebp-90h]
  int v27; // [esp+14h] [ebp-88h]
  int v28; // [esp+24h] [ebp-78h] BYREF
  char v29; // [esp+2Bh] [ebp-71h] BYREF
  char *Str[5]; // [esp+2Ch] [ebp-70h] BYREF
  unsigned int v31; // [esp+40h] [ebp-5Ch]
  char *Source[4]; // [esp+44h] [ebp-58h] BYREF
  int v33; // [esp+54h] [ebp-48h]
  unsigned int v34; // [esp+58h] [ebp-44h]
  LPCSTR lpFileName[4]; // [esp+5Ch] [ebp-40h] BYREF
  __int64 v36; // [esp+6Ch] [ebp-30h]
  void *Block[4]; // [esp+74h] [ebp-28h] BYREF
  size_t Size[2]; // [esp+84h] [ebp-18h]
  int v39; // [esp+98h] [ebp-4h]

  Str[0] = nullptr;
  v29 = 0;
  Str[4] = nullptr;
  v31 = 15;
  Block[0] = nullptr;
  v39 = 2;
  Size[0] = 0;
  Size[1] = 15;
  v0 = (char *)sub_10200510(0x20u);
  strcpy(v0, "SLMLOG:Entering InitSentinel");
  sub_10217C80((char)v0, v17, v20, v24, 0x1Cu);
  lpFileName[0] = nullptr;
  v36 = 0xF00000000LL;
  if ( (unsigned __int8)sub_1021C330(&unk_1040FF70, lpFileName) != 0 )
  {
    v1 = (const CHAR *)lpFileName;
    if ( HIDWORD(v36) >= 0x10 )
      v1 = lpFileName[0];
    DeleteFileA(v1);
  }
  LOBYTE(v39) = 1;
  if ( HIDWORD(v36) >= 0x10 )
  {
    v2 = (CHAR *)lpFileName[0];
    if ( (unsigned int)(HIDWORD(v36) + 1) >= 0x1000 )
    {
      v2 = *((CHAR **)lpFileName[0] - 1);
      if ( (unsigned int)(lpFileName[0] - (LPCSTR)v2 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v2);
  }
  sub_1000E50B(0);
  byte_1040FAF7 = sub_10216460(v27);
  if ( (unsigned __int8)sub_1021C330(&unk_1040FF70, Str) != 0 )
  {
    v3 = (char *)Str;
    if ( v31 >= 0x10 )
      v3 = Str[0];
    sub_1000CBD8(0, v3);
    if ( (unsigned __int8)sub_1021C770(Block, v22) != 0 && Size[0] != 0 )
    {
      if ( 0x7FFFFFFF - Size[0] < 0xD )
        unknown_libname_19();
      v4 = Block;
      if ( Size[1] >= 0x10 )
        v4 = (void **)Block[0];
      sub_101F8580((char *)lpFileName, v28, (int)Block, v4, Size[0], "GenericConfig", 0xDu);
      if ( Size[1] >= 0x10 )
      {
        v5 = Block[0];
        if ( Size[1] + 1 >= 0x1000 )
        {
          v5 = *((void **)Block[0] - 1);
          if ( (unsigned int)((char *)Block[0] - (char *)v5 - 4) > 0x1F )
            goto LABEL_53;
        }
        operator delete(v5);
      }
      v6 = *(_OWORD *)lpFileName;
      LOBYTE(lpFileName[0]) = 0;
      *(_OWORD *)Block = v6;
      *(_QWORD *)Size = v36;
      v36 = 0xF00000000LL;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(lpFileName);
      v7 = (char *)Block;
      if ( Size[1] >= 0x10 )
        v7 = (char *)Block[0];
      sub_1000CBD8(3, v7);
    }
    v8 = (char *)sub_10200510(0x20u);
    strcpy(v8, "SLMLOG:Entering VLSinitialize");
    sub_10217C80((char)v8, v19, v23, v26, 0x1Du);
    if ( sub_1000CB8A() == 0 )
    {
      v9 = (char *)sub_10200510(0x20u);
      strcpy(v9, "SLMLOG:Finish VLSinitialize");
      sub_10217C80((char)v9, v18, v21, v25, 0x1Bu);
      Source[0] = nullptr;
      v33 = 0;
      v34 = 15;
      LOBYTE(v39) = 3;
      if ( (unsigned __int8)sub_1021CC00(Source, 1) != 0 && v33 != 0 )
      {
        v10 = (char *)Source;
        if ( v34 >= 0x10 )
          v10 = Source[0];
        sub_1000D01E(0, v10);
        v11 = (char *)Source;
        if ( v34 >= 0x10 )
          v11 = Source[0];
        VLSsetUserErrorFile(0, v11);
        sub_1000CFC9(7);
      }
      if ( sub_1020F510() != 0 )
        VLSsetHostIdFunc((int)sub_10224A50);
      sub_10010F6F();
      v28 = 0;
      if ( (unsigned __int8)sub_1021D350(&v28) != 0 && v28 != 0 )
      {
        _Cnd_internal_imp_t::_get_cv((_Cnd_internal_imp_t *)&v29);
        LOBYTE(v39) = 4;
        sub_102253E0(v28);
        unknown_libname_33(&v29);
      }
      v29 = 1;
      LOBYTE(v39) = 1;
      if ( v34 >= 0x10 )
      {
        v12 = Source[0];
        if ( v34 + 1 >= 0x1000 )
        {
          v12 = *((char **)Source[0] - 1);
          if ( (unsigned int)(Source[0] - v12 - 4) > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        operator delete(v12);
      }
    }
  }
  v13 = (char *)sub_10200510(0x20u);
  strcpy(v13, "SLMLOG:Exiting InitSentinel");
  sub_10217C80((char)v13, v18, v21, v25, 0x1Bu);
  if ( Size[1] >= 0x10 )
  {
    v14 = Block[0];
    if ( Size[1] + 1 >= 0x1000 )
    {
      v14 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v14 - 4) > 0x1F )
        goto LABEL_53;
    }
    operator delete(v14);
  }
  Size[0] = 0;
  Size[1] = 15;
  LOBYTE(Block[0]) = 0;
  if ( v31 >= 0x10 )
  {
    v15 = Str[0];
    if ( v31 + 1 < 0x1000 || (v15 = *((char **)Str[0] - 1), (unsigned int)(Str[0] - v15 - 4) <= 0x1F) )
    {
      operator delete(v15);
      return v29;
    }
LABEL_53:
    _invalid_parameter_noinfo_noreturn();
  }
  return v29;
}
