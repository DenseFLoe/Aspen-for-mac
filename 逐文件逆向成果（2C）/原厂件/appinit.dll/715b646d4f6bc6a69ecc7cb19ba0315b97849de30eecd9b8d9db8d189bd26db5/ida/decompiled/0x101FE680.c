char sub_101FE680()
{
  unsigned int *v0; // edi
  unsigned int *v1; // esi
  unsigned int *v2; // edx
  void **v3; // eax
  int v4; // eax
  unsigned int v5; // ecx
  __int64 v6; // xmm1_8
  __int128 v7; // xmm0
  void *v8; // edx
  void *v9; // edx
  void *v10; // edx
  void *v11; // edx
  unsigned int v12; // ecx
  _DWORD *v13; // eax
  void *v14; // esi
  void *Src; // [esp+24h] [ebp-68h] BYREF
  unsigned int *v17; // [esp+28h] [ebp-64h]
  int v18; // [esp+2Ch] [ebp-60h]
  char v19; // [esp+33h] [ebp-59h]
  void *v20[4]; // [esp+34h] [ebp-58h]
  __int64 v21; // [esp+44h] [ebp-48h]
  void *v22[5]; // [esp+4Ch] [ebp-40h] BYREF
  unsigned int v23; // [esp+60h] [ebp-2Ch]
  void *Block[4]; // [esp+64h] [ebp-28h] BYREF
  __int64 v25; // [esp+74h] [ebp-18h]
  int v26; // [esp+88h] [ebp-4h]

  v19 = 0;
  Src = nullptr;
  v18 = 0;
  v26 = 0;
  v17 = nullptr;
  sub_101FE9A0(&Src);
  v0 = v17;
  v1 = (unsigned int *)Src;
  if ( ((char *)v17 - (_BYTE *)Src) / 24 != 0 && Src != v17 )
  {
    while ( 1 )
    {
      v2 = v1;
      if ( v1[5] >= 0x10 )
        v2 = (unsigned int *)*v1;
      Block[0] = nullptr;
      v25 = 0xF00000000LL;
      std::string::assign(Block, v2, strlen((const char *)v2));
      v22[0] = nullptr;
      LOBYTE(v26) = 1;
      v22[4] = nullptr;
      v23 = 15;
      if ( (unsigned int)v25 < 4 )
        unknown_libname_24();
      v3 = Block;
      if ( HIDWORD(v25) >= 0x10 )
        v3 = (void **)Block[0];
      std::string::assign(v22, v3 + 1, v25 - 4);
      LOBYTE(v26) = 2;
      v4 = sub_10201890(v22, 0, (void *)"*", 1u);
      v5 = HIDWORD(v25);
      v6 = *(_QWORD *)(v4 + 16);
      v21 = v6;
      v7 = *(_OWORD *)v4;
      *(_DWORD *)(v4 + 16) = 0;
      *(_DWORD *)(v4 + 20) = 15;
      *(_BYTE *)v4 = 0;
      *(_OWORD *)v20 = v7;
      if ( v5 >= 0x10 )
      {
        v8 = Block[0];
        if ( v5 + 1 >= 0x1000 )
        {
          v8 = *((void **)Block[0] - 1);
          if ( (unsigned int)((char *)Block[0] - (char *)v8 - 4) > 0x1F )
            goto LABEL_41;
        }
        operator delete(v8);
      }
      v25 = v6;
      LOBYTE(v26) = 1;
      *(_OWORD *)Block = v7;
      if ( v23 >= 0x10 )
      {
        v9 = v22[0];
        if ( v23 + 1 >= 0x1000 )
        {
          v9 = *((void **)v22[0] - 1);
          if ( (unsigned int)((char *)v22[0] - (char *)v9 - 4) > 0x1F )
            goto LABEL_41;
        }
        operator delete(v9);
      }
      if ( (unsigned int)v21 >= 0x10 )
        break;
      LOBYTE(v26) = 0;
      if ( HIDWORD(v21) >= 0x10 )
      {
        v10 = v20[0];
        if ( (unsigned int)(HIDWORD(v21) + 1) >= 0x1000 )
        {
          v10 = *((void **)v20[0] - 1);
          if ( (unsigned int)((char *)v20[0] - (char *)v10 - 4) > 0x1F )
            goto LABEL_41;
        }
        operator delete(v10);
      }
      v0 = v17;
      v1 += 6;
      if ( v1 == v17 )
        goto LABEL_28;
    }
    v19 = 1;
    if ( HIDWORD(v25) >= 0x10 )
    {
      v11 = Block[0];
      if ( (unsigned int)(HIDWORD(v25) + 1) >= 0x1000 )
      {
        v11 = *((void **)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v11 - 4) > 0x1F )
          goto LABEL_41;
      }
      operator delete(v11);
    }
    v0 = v17;
LABEL_28:
    v1 = (unsigned int *)Src;
  }
  if ( v1 != nullptr )
  {
    for ( ; v1 != v0; v1 += 6 )
    {
      v12 = v1[5];
      if ( v12 >= 0x10 )
      {
        v13 = (_DWORD *)*v1;
        if ( v12 + 1 >= 0x1000 )
        {
          if ( (unsigned int)v13 - *(v13 - 1) - 4 > 0x1F )
            goto LABEL_41;
          v13 = (_DWORD *)*(v13 - 1);
        }
        operator delete(v13);
      }
      v1[4] = 0;
      v1[5] = 15;
      *(_BYTE *)v1 = 0;
    }
    v14 = Src;
    if ( (unsigned int)(24 * ((v18 - (int)Src) / 24)) < 0x1000
      || (v14 = *((void **)Src - 1), (unsigned int)((_BYTE *)Src - (_BYTE *)v14 - 4) <= 0x1F) )
    {
      operator delete(v14);
      return v19;
    }
LABEL_41:
    _invalid_parameter_noinfo_noreturn();
  }
  return v19;
}
