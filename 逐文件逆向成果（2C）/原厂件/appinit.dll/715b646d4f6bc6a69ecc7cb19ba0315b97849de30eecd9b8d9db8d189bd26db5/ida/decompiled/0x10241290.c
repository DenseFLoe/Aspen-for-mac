int __stdcall sub_10241290(_WORD *lpThreadParameter)
{
  struct _SECURITY_ATTRIBUTES *MutexW; // eax
  HANDLE *v3; // ebx
  void *v4; // esi
  CHAR *v5; // esi
  _DWORD *v6; // ebx
  char *v7; // eax
  size_t v8; // edi
  void *v9; // eax
  void *v10; // ebx
  const char *v11; // esi
  __int16 v12; // di
  _WORD *v13; // eax
  char *v14; // esi
  int v15; // eax
  bool v16; // zf
  WCHAR *v17; // edi
  WCHAR *v18; // ecx
  __int16 v19; // ax
  CHAR *v20; // [esp+0h] [ebp-10h]
  char *Str; // [esp+4h] [ebp-Ch]
  int v22; // [esp+8h] [ebp-8h]
  void *Block; // [esp+Ch] [ebp-4h] BYREF

  MutexW = bInitialOwner;
  if ( bInitialOwner == nullptr )
  {
    MutexW = (struct _SECURITY_ATTRIBUTES *)CreateMutexW(nullptr, false, nullptr);
    bInitialOwner = MutexW;
    if ( MutexW == nullptr )
      return 1;
  }
  if ( WaitForSingleObject(MutexW, 0x7530u) == 258 )
    return 2;
  v3 = (HANDLE *)lpThreadParameter;
  Block = nullptr;
  sub_102416C0(*((PCSTR *)lpThreadParameter + 1), *lpThreadParameter, *((_DWORD *)lpThreadParameter + 2), (int)&Block);
  if ( *((_DWORD *)lpThreadParameter + 1) != 0 )
  {
    memset(*((void **)lpThreadParameter + 1), 0, strlen(*((const char **)lpThreadParameter + 1)));
    free(*((void **)lpThreadParameter + 1));
    *((_DWORD *)lpThreadParameter + 1) = 0;
  }
  switch ( *((_DWORD *)lpThreadParameter + 3) )
  {
    case 3:
      v14 = (char *)Block;
      *((_DWORD *)lpThreadParameter + 4) = 0;
      if ( v14 != nullptr )
      {
        v15 = strcmp(v14, "NO");
        if ( v15 != 0 )
          v15 = v15 < 0 ? -1 : 1;
        if ( v15 == 0 )
          goto LABEL_59;
        v16 = byte_103D7430 == 0;
        if ( byte_103D7430 != 0 )
        {
          sub_1023D330(0, (int)"x", aHg);
          v16 = byte_103D7430 == 0;
        }
        v14 = (char *)Block;
        if ( !v16 )
          sub_1023D4E0(0, "x", (LPCCH)Block);
        v17 = sub_1023A870(v14);
        if ( v17 == nullptr )
          goto LABEL_59;
        sub_1024DDF0();
        sub_1024DA80(v17);
        if ( byte_103D73F8 != 0 )
        {
          if ( byte_103D7430 != 0 )
            sub_1023D330(0, (int)"x", aLuiLZKhral);
        }
        else
        {
          *((_DWORD *)lpThreadParameter + 4) = 1;
          if ( byte_103D7430 != 0 )
            sub_1023D330(0, (int)"x", "^lui)_l}z-$;^|xnlh~onae5");
        }
        v18 = v17;
        do
          v19 = *v18++;
        while ( v19 != 0 );
        memset(v17, 0, 2 * (v18 - (v17 + 1)));
        free(v17);
LABEL_58:
        v14 = (char *)Block;
LABEL_59:
        if ( v14 != nullptr )
        {
          memset(v14, 0, strlen(v14));
          free(v14);
        }
        v3 = (HANDLE *)lpThreadParameter;
        goto LABEL_62;
      }
      goto LABEL_62;
    case 4:
      if ( Block != nullptr )
      {
        v5 = (CHAR *)sub_10240AE0("Ihol", (char *)Block);
        v20 = v5;
        if ( byte_103D7430 != 0 )
        {
          sub_1023D330(0, (int)"x", "]{tup;x{w-er~}!");
          if ( byte_103D7430 != 0 )
            sub_1023D4E0(0, "x", v5);
        }
        if ( v5 == nullptr )
        {
          v6 = nullptr;
          goto LABEL_34;
        }
        v6 = sub_10235840();
        v22 = (int)v6;
        if ( v6 == nullptr )
        {
LABEL_34:
          if ( v6[1] != 0 )
          {
            sub_1023EF20(dword_103D74A8);
            dword_103D74A8 = v6;
            if ( byte_103D7430 != 0 )
              sub_1023D330(0, (int)"x", "Jlo-Yibqb-Er~}; )Hxjxhzhk|wa'");
          }
          else
          {
            sub_1023EF20(v6);
            if ( byte_103D7430 != 0 )
              sub_1023D330(0, (int)"x", "Jlo-Yibqb-Er~}; )]l`whm5");
          }
          if ( v5 != nullptr )
          {
            memset(v5, 0, strlen(v5));
            free(v5);
          }
          goto LABEL_58;
        }
        while ( 1 )
        {
          v7 = strstr(v5, "ProxyPort:");
          Str = v7;
          if ( v7 == nullptr )
          {
            v6 = (_DWORD *)v22;
LABEL_33:
            v5 = v20;
            goto LABEL_34;
          }
          v8 = v7 - v5 - 9;
          v9 = calloc(v8 + 1, 1u);
          v10 = v9;
          if ( v9 == nullptr )
            break;
          memmove(v9, v5 + 9, v8);
          v11 = Str;
          v12 = sub_10256E00(Str);
          v13 = malloc(8u);
          if ( v13 == nullptr )
          {
            memset(v10, 0, strlen((const char *)v10));
            free(v10);
LABEL_29:
            v6 = (_DWORD *)v22;
            goto LABEL_30;
          }
          *(_DWORD *)v13 = v10;
          v6 = (_DWORD *)v22;
          v13[2] = v12;
          sub_102353C0(v22, (int)v13);
LABEL_30:
          v5 = strstr(v11, "ProxyUrl:");
          if ( v5 == nullptr )
            goto LABEL_33;
        }
        v11 = Str;
        goto LABEL_29;
      }
LABEL_62:
      SetEvent(v3[5]);
      ReleaseMutex(bInitialOwner);
      return 0;
    case 7:
      if ( *((_DWORD *)lpThreadParameter + 2) != 0 )
      {
        memset(*((void **)lpThreadParameter + 2), 0, strlen(*((const char **)lpThreadParameter + 2)));
        free(*((void **)lpThreadParameter + 2));
        *((_DWORD *)lpThreadParameter + 2) = 0;
      }
      v4 = Block;
      if ( Block != nullptr )
      {
        memset(Block, 0, strlen((const char *)Block));
        free(v4);
      }
      SetEvent(*((HANDLE *)lpThreadParameter + 5));
      ReleaseMutex(bInitialOwner);
      free(lpThreadParameter);
      return 0;
    default:
      goto LABEL_58;
  }
}
