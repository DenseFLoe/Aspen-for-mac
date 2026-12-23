__int16 __stdcall sub_1028F270(_WORD *a1, int a2, void **a3, int a4, unsigned __int16 a5, int a6)
{
  int v6; // ebx
  _WORD *v7; // edi
  int v8; // esi
  int v9; // esi
  int v10; // ebx
  int (__stdcall *v11)(int, int, _BYTE *, int *, _DWORD, _DWORD, _DWORD, _DWORD); // edi
  int v12; // eax
  int v13; // edi
  int (__stdcall *v14)(int, _BYTE *, _DWORD, int, int *); // esi
  int v15; // eax
  int v16; // esi
  int v17; // eax
  char *v18; // edi
  rsize_t v19; // ebx
  size_t v20; // ebx
  wchar_t *v21; // eax
  wchar_t *v22; // esi
  int (__stdcall *v23)(char *, wchar_t *, unsigned int); // ecx
  int v24; // edi
  unsigned __int16 v25; // cx
  int v26; // esi
  void **v27; // eax
  int v29; // eax
  int v30; // eax
  wchar_t *v31; // [esp-4h] [ebp-250h]
  int (__stdcall *v32)(int, int, _BYTE *, int *, _DWORD, _DWORD, _DWORD, _DWORD); // [esp+Ch] [ebp-240h]
  int (__stdcall *v33)(int, int, _DWORD, int *, char *, rsize_t *); // [esp+10h] [ebp-23Ch]
  int v34; // [esp+18h] [ebp-234h]
  int v35; // [esp+1Ch] [ebp-230h] BYREF
  rsize_t v36; // [esp+20h] [ebp-22Ch] BYREF
  int v37; // [esp+24h] [ebp-228h]
  int v38; // [esp+28h] [ebp-224h]
  void **v39; // [esp+2Ch] [ebp-220h]
  int v40; // [esp+30h] [ebp-21Ch] BYREF
  int v41; // [esp+34h] [ebp-218h] BYREF
  void (__stdcall *v42)(_DWORD); // [esp+38h] [ebp-214h]
  int v43; // [esp+3Ch] [ebp-210h] BYREF
  int v44; // [esp+40h] [ebp-20Ch]
  _BYTE v45[516]; // [esp+44h] [ebp-208h] BYREF

  v43 = (int)a1;
  v39 = a3;
  v38 = 0;
  v37 = 0;
  if ( a1 == nullptr )
    return 0;
  if ( a2 == 0 )
    return 0;
  if ( a3 == nullptr )
    return 0;
  if ( a4 == 0 )
    return 0;
  v6 = sub_1028EF30((_WORD **)&v43);
  if ( v6 == 0 )
    return 0;
  v7 = (_WORD *)v43;
  v8 = 9;
  v41 = 0;
  if ( v43 == 0 )
    return 0;
  v42 = (void (__stdcall *)(_DWORD))sub_10276820();
  if ( v42 == nullptr )
    return 0;
  if ( sub_10293890() != 0 )
    v8 = 265;
  ((void (__stdcall *)(int, _WORD *, _DWORD, int, int *))v42)(v6, v7, 0, v8, &v41);
  v9 = v41;
  v10 = v41;
  v44 = v41;
  if ( v41 == 0 )
    return 0;
  v11 = (int (__stdcall *)(int, int, _BYTE *, int *, _DWORD, _DWORD, _DWORD, _DWORD))sub_10276660();
  v32 = v11;
  if ( v11 == nullptr )
    return 0;
  v42 = (void (__stdcall *)(_DWORD))sub_102764A0();
  if ( v42 == nullptr )
    return 0;
  v43 = 256;
  memset(v45, 0, 0x202u);
  v12 = v11(v9, 0, v45, &v43, 0, 0, 0, 0);
  if ( v12 != 259 )
  {
    while ( 1 )
    {
      if ( v12 != 0 )
        goto LABEL_41;
      ++v38;
      v13 = 9;
      v40 = 0;
      v14 = (int (__stdcall *)(int, _BYTE *, _DWORD, int, int *))sub_10276820();
      if ( v14 != nullptr )
      {
        if ( sub_10293890() != 0 )
          v13 = 265;
        v15 = v14(v10, v45, 0, v13, &v40);
        v16 = v40;
        if ( v15 != 0 )
        {
          v34 = v40;
          v17 = v40;
        }
        else
        {
          v17 = v40;
          v34 = v40;
        }
        if ( v17 != 0 )
          break;
      }
LABEL_40:
      v43 = 256;
      memset(v45, 0, 0x202u);
      v12 = v32(v10, v38, v45, &v43, 0, 0, 0, 0);
      if ( v12 == 259 )
        goto LABEL_41;
    }
    v35 = 0;
    v36 = 0;
    v18 = (char *)*v39;
    v33 = (int (__stdcall *)(int, int, _DWORD, int *, char *, rsize_t *))sub_102769E0();
    if ( v33 == nullptr || v18 == nullptr )
      goto LABEL_34;
    memset(v18, 0, 2 * a4);
    v19 = 2 * a4 - 2;
    v36 = v19;
    if ( v33(v16, a2, 0, &v35, v18, &v36) == 0 )
    {
      switch ( v35 )
      {
        case 1:
        case 7:
          goto LABEL_45;
        case 2:
          v20 = 2 * a4;
          v21 = (wchar_t *)malloc(2 * a4);
          v22 = v21;
          if ( v21 != nullptr )
          {
            memset(v21, 0, v20);
            v23 = (int (__stdcall *)(char *, wchar_t *, unsigned int))sub_102718A0();
            if ( v23 == nullptr )
            {
              v31 = v22;
LABEL_32:
              free(v31);
              break;
            }
            v29 = v23(v18, v22, (unsigned int)(2 * a4 - 2) >> 1);
            v31 = v22;
            if ( v29 == 0 || 2 * v29 > v20 )
              goto LABEL_32;
            v19 = 2 * a4 - 2;
            sub_1027ACC0((wchar_t *)v18, v19, v22);
            free(v22);
LABEL_45:
            *(_WORD *)&v18[v19] = 0;
            v30 = sub_1028EDD0((unsigned __int16 *)v18, a6);
            v10 = v44;
            v24 = v30;
LABEL_35:
            v25 = v37 + 1;
            if ( v24 == 0 )
              v25 = v37;
            v26 = v25;
            v42(v34);
            v37 = v26;
            v27 = v39 + 1;
            if ( v24 == 0 )
              v27 = v39;
            v39 = v27;
            if ( (unsigned __int16)v26 >= a5 )
              goto LABEL_41;
            goto LABEL_40;
          }
          break;
        default:
          break;
      }
    }
    v10 = v44;
LABEL_34:
    v24 = 0;
    goto LABEL_35;
  }
LABEL_41:
  v42(v10);
  return v37;
}
