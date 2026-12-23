char __cdecl sub_10210F20(_DWORD *a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  char v6; // al
  char v7; // bl
  void *v8; // edx
  unsigned int *v9; // esi
  unsigned int *v10; // ebx
  unsigned int *v11; // edx
  void **v12; // ecx
  char *v13; // edx
  char *v14; // edi
  char *v15; // edx
  const char *v16; // ecx
  unsigned int v17; // esi
  bool v18; // cf
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  int v22; // eax
  char *v23; // eax
  unsigned int v24; // ecx
  _DWORD *v25; // eax
  unsigned int *v26; // eax
  char v27; // bl
  _BYTE *v28; // edx
  char *v29; // esi
  char *v30; // edi
  unsigned int v31; // ecx
  _DWORD *v32; // eax
  char *v33; // eax
  _BYTE *v34; // edx
  void **v36; // [esp+10h] [ebp-40h]
  char *v37; // [esp+14h] [ebp-3Ch]
  void *Block; // [esp+18h] [ebp-38h] BYREF
  char *v39; // [esp+1Ch] [ebp-34h]
  int v40; // [esp+20h] [ebp-30h]
  void *v41; // [esp+24h] [ebp-2Ch]
  void *Buf[4]; // [esp+28h] [ebp-28h] BYREF
  unsigned int v43; // [esp+38h] [ebp-18h]
  unsigned int v44; // [esp+3Ch] [ebp-14h]
  int v45; // [esp+4Ch] [ebp-4h]

  v45 = 0;
  if ( a5 == 0 )
  {
LABEL_64:
    v27 = 1;
    goto LABEL_65;
  }
  Block = nullptr;
  v39 = nullptr;
  v40 = 0;
  Buf[0] = (void *)10;
  v44 = 15;
  v43 = 1;
  LOBYTE(v45) = 2;
  v6 = sub_10213C70(&a1, &Block, Buf);
  LOBYTE(v45) = 1;
  v7 = v6;
  if ( v44 >= 0x10 )
  {
    v8 = Buf[0];
    if ( v44 + 1 >= 0x1000 )
    {
      v8 = *((void **)Buf[0] - 1);
      if ( (unsigned int)((char *)Buf[0] - (char *)v8 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v8);
  }
  if ( v7 == 0 )
  {
LABEL_52:
    v29 = (char *)Block;
    if ( Block != nullptr )
    {
      v30 = v39;
      if ( Block != v39 )
      {
        do
        {
          v31 = *((_DWORD *)v29 + 5);
          if ( v31 >= 0x10 )
          {
            v32 = *(_DWORD **)v29;
            if ( v31 + 1 >= 0x1000 )
            {
              if ( (unsigned int)v32 - *(v32 - 1) - 4 > 0x1F )
                goto LABEL_71;
              v32 = (_DWORD *)*(v32 - 1);
            }
            operator delete(v32);
          }
          *((_DWORD *)v29 + 4) = 0;
          *((_DWORD *)v29 + 5) = 15;
          *v29 = 0;
          v29 += 24;
        }
        while ( v29 != v30 );
        v29 = (char *)Block;
      }
      v33 = v29;
      if ( (unsigned int)(24 * ((v40 - (int)v29) / 24)) >= 0x1000 )
      {
        v29 = *((char **)v29 - 1);
        if ( (unsigned int)(v33 - v29 - 4) > 0x1F )
          goto LABEL_71;
      }
      operator delete(v29);
    }
    goto LABEL_64;
  }
  v9 = (unsigned int *)v39;
  v10 = (unsigned int *)Block;
  if ( v39 == Block )
    goto LABEL_35;
  do
  {
    v11 = v10;
    if ( v10[5] >= 0x10 )
      v11 = (unsigned int *)*v10;
    Buf[0] = nullptr;
    v43 = 0;
    v44 = 15;
    std::string::assign(Buf, v11, strlen((const char *)v11));
    v12 = Buf;
    v13 = (char *)Buf[0];
    if ( v44 >= 0x10 )
      v12 = (void **)Buf[0];
    v41 = Buf[0];
    v36 = v12;
    if ( v43 >= 0xE )
    {
      v37 = (char *)v12 + v43 - 13;
      v14 = (char *)memchr(v12, 76, v43 - 13);
      if ( v14 != nullptr )
      {
        while ( 1 )
        {
          v15 = v14;
          v16 = "LicenseProfile";
          v17 = 10;
          do
          {
            if ( *(_DWORD *)v15 != *(_DWORD *)v16 )
              break;
            v15 += 4;
            v16 += 4;
            v18 = v17 < 4;
            v17 -= 4;
          }
          while ( !v18 );
          v18 = (unsigned __int8)*v15 < (unsigned int)*v16;
          if ( *v15 == *v16
            && (v19 = v15[1], v18 = v19 < (unsigned int)v16[1], v19 == v16[1])
            && (v17 == -2
             || (v20 = v15[2], v18 = v20 < (unsigned int)v16[2], v20 == v16[2])
             && (v21 = v15[3], v18 = v21 < (unsigned int)v16[3], v21 == v16[3])) )
          {
            v22 = 0;
          }
          else
          {
            v22 = v18 ? -1 : 1;
          }
          if ( v22 == 0 )
            break;
          v14 = (char *)memchr(v14 + 1, 76, v37 - (v14 + 1));
          if ( v14 == nullptr )
            goto LABEL_28;
        }
        if ( v14 - (char *)v36 != -1 )
        {
          if ( v44 >= 0x10 )
          {
            v28 = v41;
            if ( v44 + 1 >= 0x1000 )
            {
              v28 = *((_BYTE **)v41 - 1);
              if ( (unsigned int)((_BYTE *)v41 - v28 - 4) > 0x1F )
                goto LABEL_71;
            }
            operator delete(v28);
          }
          goto LABEL_52;
        }
      }
LABEL_28:
      v13 = (char *)v41;
    }
    v10 += 6;
    if ( v44 >= 0x10 )
    {
      v23 = v13;
      if ( v44 + 1 >= 0x1000 )
      {
        v13 = *((char **)v13 - 1);
        if ( (unsigned int)(v23 - v13 - 4) > 0x1F )
          goto LABEL_71;
      }
      operator delete(v13);
    }
    v9 = (unsigned int *)v39;
  }
  while ( v39 != (char *)v10 );
  v10 = (unsigned int *)Block;
LABEL_35:
  if ( v10 != nullptr )
  {
    if ( v10 != v9 )
    {
      do
      {
        v24 = v10[5];
        if ( v24 >= 0x10 )
        {
          v25 = (_DWORD *)*v10;
          if ( v24 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v25 - *(v25 - 1) - 4 > 0x1F )
              goto LABEL_71;
            v25 = (_DWORD *)*(v25 - 1);
          }
          operator delete(v25);
        }
        v10[4] = 0;
        v10[5] = 15;
        *(_BYTE *)v10 = 0;
        v10 += 6;
      }
      while ( v10 != v9 );
      v10 = (unsigned int *)Block;
    }
    v26 = v10;
    if ( (unsigned int)(24 * ((v40 - (int)v10) / 24)) < 0x1000
      || (v10 = (unsigned int *)*(v10 - 1), (unsigned int)((char *)v26 - (char *)v10 - 4) <= 0x1F) )
    {
      operator delete(v10);
      goto LABEL_47;
    }
LABEL_71:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_47:
  v27 = 0;
LABEL_65:
  if ( a6 >= 0x10 )
  {
    v34 = a1;
    if ( a6 + 1 >= 0x1000 )
    {
      v34 = (_BYTE *)*(a1 - 1);
      if ( (unsigned int)((char *)a1 - v34 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v34);
  }
  return v27;
}
