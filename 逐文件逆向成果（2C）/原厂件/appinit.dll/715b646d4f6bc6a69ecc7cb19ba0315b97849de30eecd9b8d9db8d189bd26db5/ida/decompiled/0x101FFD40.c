int __cdecl sub_101FFD40(int a1, int a2, int a3, int a4, __int64 *a5, char a6, _BYTE *a7, size_t a8)
{
  size_t v8; // ebx
  BOOL v9; // edi
  int v10; // eax
  char v11; // al
  char *v12; // esi
  const std::ctype<char> *v13; // eax
  const std::ctype<char> *v14; // edi
  void (__thiscall ***v15)(_DWORD, int); // eax
  void **v16; // eax
  int v17; // edx
  struct std::_Facet_base *v18; // eax
  struct std::_Facet_base *v19; // esi
  void (__thiscall ***v20)(_DWORD, int); // eax
  void **v21; // edi
  char v22; // al
  _BYTE *v23; // esi
  int v24; // edx
  char *v25; // edi
  void **v26; // eax
  char *v27; // esi
  unsigned int v28; // esi
  unsigned int v29; // edx
  _DWORD *v30; // esi
  char *v31; // edi
  unsigned int v32; // edi
  unsigned int v33; // edi
  int v34; // eax
  int *v35; // eax
  int v36; // esi
  int v37; // edx
  int v38; // ecx
  void **v39; // eax
  int *v40; // eax
  void **v41; // eax
  _DWORD *v42; // eax
  void **v43; // eax
  int v44; // edx
  int v45; // ecx
  void **v46; // eax
  int *v47; // eax
  void *v48; // edx
  void *v49; // edx
  int v51; // [esp-28h] [ebp-A8h]
  unsigned int v52; // [esp+14h] [ebp-6Ch]
  char *v53; // [esp+18h] [ebp-68h]
  int Size; // [esp+1Ch] [ebp-64h]
  char v55; // [esp+20h] [ebp-60h]
  void **v56; // [esp+28h] [ebp-58h]
  char v57[4]; // [esp+2Ch] [ebp-54h] BYREF
  char *v58; // [esp+30h] [ebp-50h]
  void *v59; // [esp+34h] [ebp-4Ch]
  int v60; // [esp+38h] [ebp-48h]
  char v61; // [esp+3Fh] [ebp-41h]
  void *Block[5]; // [esp+40h] [ebp-40h] BYREF
  unsigned int v63; // [esp+54h] [ebp-2Ch]
  void *Src[4]; // [esp+58h] [ebp-28h] BYREF
  char *v65; // [esp+68h] [ebp-18h]
  unsigned int v66; // [esp+6Ch] [ebp-14h]
  int v67; // [esp+7Ch] [ebp-4h]
  int v68; // [esp+94h] [ebp+14h]

  v8 = a8;
  v9 = a8 != 0 && (*a7 == 43 || *a7 == 45);
  v10 = *((_DWORD *)a5 + 5) & 0xE00;
  v60 = v9;
  if ( v10 == 2048 && v9 + 2 <= a8 && a7[v9] == 48 )
  {
    v11 = a7[v9 + 1];
    if ( v11 == 120 || v11 == 88 )
      v60 = v9 + 2;
  }
  v58 = *(char **)(*((_DWORD *)a5 + 12) + 4);
  v12 = v58;
  (*(void (__thiscall **)(char *))(*(_DWORD *)v12 + 4))(v12);
  v67 = 0;
  v13 = std::use_facet<std::ctype<char>>((const struct std::locale *)v57);
  v67 = -1;
  v14 = v13;
  if ( v12 != nullptr )
  {
    v15 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(char *))(*(_DWORD *)v12 + 8))(v12);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  sub_101F8300(Src, a8, 0);
  v16 = Src;
  if ( v66 >= 0x10 )
    v16 = (void **)Src[0];
  v17 = *(_DWORD *)v14;
  v67 = 1;
  (*(void (__thiscall **)(const std::ctype<char> *, _BYTE *, _BYTE *, void **))(v17 + 28))(v14, a7, &a7[a8], v16);
  v58 = *(char **)(*((_DWORD *)a5 + 12) + 4);
  (*(void (**)(void))(*(_DWORD *)v58 + 4))();
  LOBYTE(v67) = 2;
  v18 = sub_101F7F00((int)v57);
  LOBYTE(v67) = 1;
  v19 = v18;
  if ( v58 != nullptr )
  {
    v20 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(char *))(*(_DWORD *)v58 + 8))(v58);
    if ( v20 != nullptr )
      (**v20)(v20, 1);
  }
  (*(void (__thiscall **)(struct std::_Facet_base *, void **))(*(_DWORD *)v19 + 20))(v19, Block);
  v21 = Block;
  LOBYTE(v67) = 3;
  if ( v63 >= 0x10 )
    v21 = (void **)Block[0];
  v56 = v21;
  if ( *(_BYTE *)v21 == 127
    || *(char *)v21 <= 0
    || (v61 = (*(int (__thiscall **)(struct std::_Facet_base *))(*(_DWORD *)v19 + 16))(v19),
        v22 = *(_BYTE *)v21,
        *(_BYTE *)v21 == 127) )
  {
    v23 = Src[0];
LABEL_52:
    v24 = v60;
  }
  else
  {
    v23 = Src[0];
    while ( 1 )
    {
      v24 = v60;
      if ( v22 <= 0 || v22 >= v8 - v60 )
        break;
      v25 = v65;
      v8 -= v22;
      if ( (unsigned int)v65 < v8 )
        unknown_libname_24();
      v52 = v66;
      if ( (char *)v66 == v65 )
      {
        if ( v65 == (char *)0x7FFFFFFF )
          unknown_libname_19();
        v28 = (unsigned int)(v65 + 1) | 0xF;
        if ( v28 <= 0x7FFFFFFF )
        {
          v29 = v66 >> 1;
          if ( v66 <= 0x7FFFFFFF - (v66 >> 1) )
          {
            if ( v28 < v66 + v29 )
              v28 = v66 + v29;
          }
          else
          {
            v28 = 0x7FFFFFFF;
          }
        }
        else
        {
          v28 = 0x7FFFFFFF;
        }
        v59 = (void *)sub_10200510(v28 + 1);
        v65 = v25 + 1;
        v66 = v28;
        v23 = v59;
        v55 = v61;
        Size = (int)&v25[-v8 + 1];
        v58 = (char *)v59 + v8;
        v53 = (char *)v59 + v8 + 1;
        if ( v52 < 0x10 )
        {
          memmove(v59, Src, v8);
          v23[v8] = v55;
          memmove(v53, (char *)Src + v8, Size);
        }
        else
        {
          v30 = Src[0];
          memmove(v59, Src[0], v8);
          *v58 = v55;
          memmove(v53, (char *)v30 + v8, Size);
          if ( v52 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v30 - *(v30 - 1) - 4 > 0x1F )
              goto LABEL_82;
            v30 = (_DWORD *)*(v30 - 1);
          }
          operator delete(v30);
          v23 = v59;
        }
        Src[0] = v23;
      }
      else
      {
        ++v65;
        v26 = Src;
        if ( v66 >= 0x10 )
          v26 = (void **)v23;
        v27 = (char *)v26 + v8;
        memmove((char *)v26 + v8 + 1, (char *)v26 + v8, (size_t)&v25[-v8 + 1]);
        *v27 = v61;
        v23 = Src[0];
      }
      v31 = (char *)v56;
      if ( *((char *)v56 + 1) > 0 )
        v31 = (char *)v56 + 1;
      v56 = (void **)v31;
      v22 = *v31;
      if ( *v31 == 127 )
        goto LABEL_52;
    }
  }
  v59 = v65;
  v32 = *((_DWORD *)a5 + 8);
  if ( a5[4] <= 0 || v32 <= (unsigned int)v65 )
    v33 = 0;
  else
    v33 = v32 - (_DWORD)v65;
  v34 = *((_DWORD *)a5 + 5) & 0x1C0;
  if ( v34 == 64 )
  {
    v43 = Src;
    if ( v66 >= 0x10 )
      v43 = (void **)v23;
    v40 = (int *)sub_10200350(a1, v57, a3, a4, v43, v24);
    goto LABEL_68;
  }
  if ( v34 == 256 )
  {
    v41 = Src;
    if ( v66 >= 0x10 )
      v41 = (void **)v23;
    v42 = (_DWORD *)sub_10200350(a1, v57, a3, a4, v41, v24);
    v40 = (int *)sub_102003C0(a1, v57, *v42, v42[1], a6, v33);
    v33 = 0;
LABEL_68:
    v36 = v60;
    goto LABEL_69;
  }
  v35 = (int *)sub_102003C0(a1, v57, a3, a4, a6, v33);
  v36 = v60;
  v33 = 0;
  v37 = *v35;
  v38 = v35[1];
  v39 = Src;
  if ( v66 >= 0x10 )
    v39 = (void **)Src[0];
  v40 = (int *)sub_10200350(a1, v57, v37, v38, v39, v60);
LABEL_69:
  v44 = *v40;
  v45 = v40[1];
  v46 = Src;
  if ( v66 >= 0x10 )
    v46 = (void **)Src[0];
  v59 = (char *)v59 - v36;
  v47 = (int *)sub_10200350(a1, v57, v44, v45, (char *)v46 + v36, v59);
  v51 = *v47;
  v68 = v47[1];
  *((_DWORD *)a5 + 8) = 0;
  *((_DWORD *)a5 + 9) = 0;
  sub_102003C0(a1, a2, v51, v68, a6, v33);
  if ( v63 >= 0x10 )
  {
    v48 = Block[0];
    if ( v63 + 1 >= 0x1000 )
    {
      v48 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v48 - 4) > 0x1F )
        goto LABEL_82;
    }
    operator delete(v48);
  }
  Block[4] = nullptr;
  v63 = 15;
  LOBYTE(Block[0]) = 0;
  if ( v66 >= 0x10 )
  {
    v49 = Src[0];
    if ( v66 + 1 < 0x1000 || (v49 = *((void **)Src[0] - 1), (unsigned int)((char *)Src[0] - (char *)v49 - 4) <= 0x1F) )
    {
      operator delete(v49);
      return a2;
    }
LABEL_82:
    _invalid_parameter_noinfo_noreturn();
  }
  return a2;
}
