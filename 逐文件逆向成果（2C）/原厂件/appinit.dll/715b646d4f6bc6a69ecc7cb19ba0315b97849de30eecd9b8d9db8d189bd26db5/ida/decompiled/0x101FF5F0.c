int __cdecl sub_101FF5F0(int a1, int a2, int a3, int a4, __int64 *a5, char a6, char *Str, size_t Size)
{
  BOOL v8; // ecx
  int v9; // eax
  const char *v10; // edx
  int v11; // eax
  char v12; // cl
  size_t v13; // ebx
  void (__thiscall ***v14)(_DWORD, int); // eax
  void **v15; // eax
  struct std::_Facet_base *v16; // eax
  struct std::_Facet_base *v17; // edi
  void (__thiscall ***v18)(_DWORD, int); // eax
  int v19; // eax
  bool v20; // zf
  char v21; // cl
  void **v22; // eax
  void **v23; // eax
  char v24; // al
  BOOL v25; // edx
  size_t v26; // edi
  unsigned int v27; // ecx
  void **v28; // esi
  _BYTE *v29; // esi
  unsigned int v30; // esi
  size_t v31; // ecx
  unsigned int v32; // edx
  void *v33; // eax
  void *v34; // ecx
  char *v35; // eax
  char *v36; // esi
  size_t v37; // edi
  _DWORD *v38; // esi
  char *v39; // ecx
  size_t v40; // ebx
  unsigned int v41; // esi
  size_t v42; // esi
  int v43; // eax
  int *v44; // eax
  int v45; // edx
  int v46; // ecx
  void **v47; // eax
  int *v48; // eax
  void **v49; // eax
  _DWORD *v50; // eax
  void **v51; // eax
  int v52; // edx
  int v53; // ecx
  void **v54; // eax
  int *v55; // eax
  void *v56; // edx
  void *v57; // edx
  char *v59; // [esp+14h] [ebp-6Ch]
  void *v60; // [esp+18h] [ebp-68h]
  void **v61; // [esp+18h] [ebp-68h]
  const std::ctype<char> *v62; // [esp+1Ch] [ebp-64h]
  char v63; // [esp+1Ch] [ebp-64h]
  void *v64; // [esp+24h] [ebp-5Ch]
  size_t v65; // [esp+28h] [ebp-58h]
  unsigned int v66; // [esp+28h] [ebp-58h]
  char Control[4]; // [esp+2Ch] [ebp-54h] BYREF
  char v68[4]; // [esp+30h] [ebp-50h] BYREF
  void *v69; // [esp+34h] [ebp-4Ch]
  BOOL v70; // [esp+38h] [ebp-48h]
  char v71; // [esp+3Fh] [ebp-41h]
  void *Block[5]; // [esp+40h] [ebp-40h] BYREF
  unsigned int v73; // [esp+54h] [ebp-2Ch]
  void *Src[4]; // [esp+58h] [ebp-28h] BYREF
  size_t v75; // [esp+68h] [ebp-18h]
  unsigned int v76; // [esp+6Ch] [ebp-14h]
  int v77; // [esp+7Ch] [ebp-4h]
  int v78; // [esp+90h] [ebp+10h]
  int v79; // [esp+94h] [ebp+14h]

  v8 = Size != 0 && (*Str == 43 || *Str == 45);
  v9 = *((_DWORD *)a5 + 5) & 0x3000;
  v70 = v8;
  if ( v9 == 12288 )
  {
    v11 = v8 + 2;
    v10 = "pP";
    if ( v8 + 2 <= Size && Str[v8] == 48 )
    {
      v12 = Str[v8 + 1];
      if ( v12 == 120 || v12 == 88 )
        v70 = v11;
    }
  }
  else
  {
    v10 = "eE";
  }
  v65 = strcspn(Str, v10);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v13 = strcspn(Str, Control);
  v60 = *(void **)(*((_DWORD *)a5 + 12) + 4);
  v69 = v60;
  (*(void (**)(void))(*(_DWORD *)v60 + 4))();
  v77 = 0;
  v62 = std::use_facet<std::ctype<char>>((const struct std::locale *)v68);
  v77 = -1;
  if ( v60 != nullptr )
  {
    v14 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(void *))(*(_DWORD *)v60 + 8))(v60);
    if ( v14 != nullptr )
      (**v14)(v14, 1);
  }
  sub_101F8300(Src, Size, 0);
  v15 = Src;
  if ( v76 >= 0x10 )
    v15 = (void **)Src[0];
  v77 = 1;
  (*(void (__stdcall **)(char *, char *, void **))(*(_DWORD *)v62 + 28))(Str, &Str[Size], v15);
  v69 = *(void **)(*((_DWORD *)a5 + 12) + 4);
  (*(void (**)(void))(*(_DWORD *)v69 + 4))();
  LOBYTE(v77) = 2;
  v16 = sub_101F7F00((int)v68);
  LOBYTE(v77) = 1;
  v17 = v16;
  if ( v69 != nullptr )
  {
    v18 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(void *))(*(_DWORD *)v69 + 8))(v69);
    if ( v18 != nullptr )
      (**v18)(v18, 1);
  }
  (*(void (__thiscall **)(struct std::_Facet_base *, void **))(*(_DWORD *)v17 + 20))(v17, Block);
  v19 = *(_DWORD *)v17;
  LOBYTE(v77) = 3;
  v71 = (*(int (__thiscall **)(struct std::_Facet_base *))(v19 + 16))(v17);
  v20 = v13 == Size;
  if ( v13 != Size )
  {
    v21 = (*(int (__thiscall **)(struct std::_Facet_base *))(*(_DWORD *)v17 + 12))(v17);
    v22 = Src;
    if ( v76 >= 0x10 )
      v22 = (void **)Src[0];
    v20 = v13 == Size;
    *((_BYTE *)v22 + v13) = v21;
  }
  if ( v20 )
    v13 = v65;
  v23 = Block;
  if ( v73 >= 0x10 )
    v23 = (void **)Block[0];
  v61 = v23;
  v24 = *(_BYTE *)v23;
  if ( v24 != 127 )
  {
    while ( 1 )
    {
      v25 = v70;
      if ( v24 <= 0 || v24 >= v13 - v70 )
        goto LABEL_62;
      v26 = v75;
      v13 -= v24;
      if ( v75 < v13 )
        unknown_libname_24();
      v27 = v76;
      v66 = v76;
      if ( v76 == v75 )
        break;
      v28 = Src;
      ++v75;
      if ( v76 >= 0x10 )
        v28 = (void **)Src[0];
      v29 = (char *)v28 + v13;
      memmove(v29 + 1, v29, v26 - v13 + 1);
      *v29 = v71;
LABEL_58:
      v39 = (char *)v61;
      if ( *((char *)v61 + 1) > 0 )
        v39 = (char *)v61 + 1;
      v61 = (void **)v39;
      v24 = *v39;
      if ( *v39 == 127 )
        goto LABEL_61;
    }
    if ( v75 == 0x7FFFFFFF )
      unknown_libname_19();
    v30 = (v75 + 1) | 0xF;
    if ( v30 <= 0x7FFFFFFF )
    {
      v32 = v76 >> 1;
      if ( v76 <= 0x7FFFFFFF - (v76 >> 1) )
      {
        if ( v30 < v76 + v32 )
          v30 = v76 + v32;
        if ( v30 + 1 < 0x1000 )
        {
          if ( v30 == -1 )
          {
            v35 = nullptr;
          }
          else
          {
            v35 = (char *)operator new(v30 + 1);
            v27 = v66;
          }
LABEL_51:
          v76 = v30;
          v75 = v26 + 1;
          v36 = &v35[v13];
          v63 = v71;
          v37 = v26 - v13 + 1;
          v64 = v35;
          v59 = &v35[v13];
          v69 = &v35[v13 + 1];
          if ( v27 < 0x10 )
          {
            memmove(v35, Src, v13);
            *v36 = v63;
            memmove(v36 + 1, (char *)Src + v13, v37);
          }
          else
          {
            v38 = Src[0];
            memmove(v35, Src[0], v13);
            *v59 = v63;
            memmove(v69, (char *)v38 + v13, v37);
            if ( v66 + 1 >= 0x1000 )
            {
              if ( (unsigned int)v38 - *(v38 - 1) - 4 > 0x1F )
                goto LABEL_91;
              v38 = (_DWORD *)*(v38 - 1);
            }
            operator delete(v38);
          }
          Src[0] = v64;
          goto LABEL_58;
        }
        v31 = v30 + 36;
        if ( v30 + 36 < v30 + 1 )
          __scrt_throw_std_bad_array_new_length();
      }
      else
      {
        v30 = 0x7FFFFFFF;
        v31 = 0x80000023;
      }
    }
    else
    {
      v30 = 0x7FFFFFFF;
      v31 = 0x80000023;
    }
    v33 = operator new(v31);
    v34 = v33;
    if ( v33 == nullptr )
      goto LABEL_91;
    v35 = (char *)(((unsigned int)v33 + 35) & 0xFFFFFFE0);
    *((_DWORD *)v35 - 1) = v34;
    v27 = v66;
    goto LABEL_51;
  }
LABEL_61:
  v25 = v70;
LABEL_62:
  v40 = v75;
  v41 = *((_DWORD *)a5 + 8);
  if ( a5[4] <= 0 || v41 <= v75 )
    v42 = 0;
  else
    v42 = v41 - v75;
  v43 = *((_DWORD *)a5 + 5) & 0x1C0;
  if ( v43 == 64 )
  {
    v51 = Src;
    if ( v76 >= 0x10 )
      v51 = (void **)Src[0];
    v48 = (int *)sub_10200350(a1, v68, a3, a4, v51, v25);
  }
  else if ( v43 == 256 )
  {
    v49 = Src;
    if ( v76 >= 0x10 )
      v49 = (void **)Src[0];
    v50 = (_DWORD *)sub_10200350(a1, v68, a3, a4, v49, v25);
    v48 = (int *)sub_102003C0(a1, v68, *v50, v50[1], a6, v42);
    v42 = 0;
  }
  else
  {
    v44 = (int *)sub_102003C0(a1, v68, a3, a4, a6, v42);
    v42 = 0;
    v45 = *v44;
    v46 = v44[1];
    v47 = Src;
    if ( v76 >= 0x10 )
      v47 = (void **)Src[0];
    v48 = (int *)sub_10200350(a1, v68, v45, v46, v47, v70);
  }
  v52 = *v48;
  v53 = v48[1];
  v54 = Src;
  if ( v76 >= 0x10 )
    v54 = (void **)Src[0];
  v55 = (int *)sub_10200350(a1, v68, v52, v53, (char *)v54 + v70, v40 - v70);
  v78 = *v55;
  v79 = v55[1];
  *((_DWORD *)a5 + 8) = 0;
  *((_DWORD *)a5 + 9) = 0;
  sub_102003C0(a1, a2, v78, v79, a6, v42);
  if ( v73 >= 0x10 )
  {
    v56 = Block[0];
    if ( v73 + 1 >= 0x1000 )
    {
      v56 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v56 - 4) > 0x1F )
        goto LABEL_91;
    }
    operator delete(v56);
  }
  Block[4] = nullptr;
  v73 = 15;
  LOBYTE(Block[0]) = 0;
  if ( v76 >= 0x10 )
  {
    v57 = Src[0];
    if ( v76 + 1 < 0x1000 || (v57 = *((void **)Src[0] - 1), (unsigned int)((char *)Src[0] - (char *)v57 - 4) <= 0x1F) )
    {
      operator delete(v57);
      return a2;
    }
LABEL_91:
    _invalid_parameter_noinfo_noreturn();
  }
  return a2;
}
