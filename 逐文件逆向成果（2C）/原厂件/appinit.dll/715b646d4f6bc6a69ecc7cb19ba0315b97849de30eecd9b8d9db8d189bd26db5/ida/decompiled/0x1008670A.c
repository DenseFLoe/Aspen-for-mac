BOOL __cdecl sub_1008670A(int a1)
{
  unsigned int v2; // ecx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  char *v7; // eax
  wchar_t *v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // edi
  char *v12; // eax
  const char *v13; // ebp
  int v14; // eax
  int v15; // eax
  char *v16; // eax
  unsigned int v17; // ebp
  signed __int64 v19; // kr00_8
  int v20; // edx
  int v21; // edx
  int v22; // eax
  __int64 v23; // [esp-18h] [ebp-5ECh]
  const CHAR *v24; // [esp-Ch] [ebp-5E0h]
  char *v25; // [esp-Ch] [ebp-5E0h]
  char *v26; // [esp-8h] [ebp-5DCh]
  BYTE Data[4]; // [esp+Ch] [ebp-5C8h] BYREF
  char Drive[4]; // [esp+10h] [ebp-5C4h] BYREF
  int v29; // [esp+14h] [ebp-5C0h]
  signed int v30; // [esp+18h] [ebp-5BCh] BYREF
  char Destination[9]; // [esp+1Ch] [ebp-5B8h] BYREF
  __int64 v32; // [esp+25h] [ebp-5AFh]
  __int16 v33; // [esp+2Dh] [ebp-5A7h]
  char v34; // [esp+2Fh] [ebp-5A5h]
  int v35; // [esp+3Ch] [ebp-598h]
  int v36; // [esp+40h] [ebp-594h]
  char Buffer[128]; // [esp+44h] [ebp-590h] BYREF
  char Dir[256]; // [esp+C4h] [ebp-510h] BYREF
  char v39[1040]; // [esp+1C4h] [ebp-410h] BYREF
  signed __int64 v40; // 0:eax.4,4:ecx.4
  __int64 v41; // 0:edx.4,4:edi.4
  __int64 v42; // 0:ecx.4,4:eax.4

  *(_DWORD *)Data = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v30 = 256;
  if ( sub_1000FABC() == 2 )
  {
    if ( sub_10026A9C(*(const char **)(a1 + 4), Buffer, 127) != 0 )
    {
      if ( dword_10408BE8 == 1 )
      {
        dword_10408BE8 = 0;
        v5 = sub_1000EB5A((int)&unk_102DD6F0, 0);
        v6 = sub_10022384(14, 0, 8, v5, 0);
        if ( v6 == 0 || v6 == 3502 )
        {
          v4 = sub_100268BB(*(const char **)(a1 + 4), (char *)Default, (char *)Default);
          return v4 != 0;
        }
      }
      return true;
    }
    else
    {
      sub_1021FEA0(Buffer, (int)"%lu", (char)Data);
      v41 = *(_QWORD *)(a1 + 32);
      v2 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 40) = *(_DWORD *)Data;
      v42 = v41 + __PAIR64__(*(_DWORD *)(a1 + 28), v2);
      *(_DWORD *)(a1 + 44) = 0;
      if ( v42 < *(unsigned int *)(a1 + 40) )
        return true;
      if ( v41 > *(unsigned int *)(a1 + 40) )
      {
        v4 = sub_100269AB(*(const char **)(a1 + 4), (char *)Default, (char *)Default);
        return v4 != 0;
      }
      return false;
    }
  }
  else
  {
    v7 = (char *)sub_10014645(0x100u);
    *(_DWORD *)a1 = v7;
    if ( v7 == nullptr )
      return true;
    if ( sub_10086646(HKEY_LOCAL_MACHINE, *(LPCSTR *)(a1 + 12), "tin", (HKEY)4, Data, v7) == 0 )
    {
      if ( *(_DWORD *)a1 != 0 )
      {
        free(*(void **)a1);
        *(_DWORD *)a1 = 0;
      }
      v8 = sub_10019E86(*(LPCCH *)(a1 + 4), "r");
      if ( v8 != nullptr )
      {
        fclose((FILE *)v8);
        return true;
      }
      *(_DWORD *)Destination = 40;
      v36 = 1000000000;
      *(_DWORD *)((char *)&v32 + 3) = sub_10014645(0x100u);
      _splitpath(*(const char **)(a1 + 4), Drive, Dir, nullptr, nullptr);
      _makepath(*(char **)((char *)&v32 + 3), Drive, Dir, nullptr, nullptr);
      if ( _stricmp(*(const char **)((char *)&v32 + 3), Default) == 0 )
        sub_1001AA9C(*(char **)((char *)&v32 + 3), &v30, 1);
      v35 = 1;
      v4 = sub_100B13F5(Destination);
      return v4 != 0;
    }
    v9 = sub_100181DC(*(unsigned int *)Data);
    v24 = *(const CHAR **)(a1 + 4);
    *(_DWORD *)(a1 + 48) = v9;
    *(_DWORD *)(a1 + 52) = 0;
    if ( sub_100B1636((int)Buffer, v24) != 0 )
    {
      sub_1021FEA0(Buffer, (int)"%lu", (char)Data);
      v11 = a1 + 40;
      v14 = sub_100181DC(*(unsigned int *)Data);
      *(_DWORD *)(a1 + 44) = 0;
      *(_DWORD *)(a1 + 40) = v14;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 48) == 0 || sub_10019FAB(*(LPCCH *)(a1 + 4), 0) != -1 )
        return true;
      memset(Destination, 0, sizeof(Destination));
      v32 = 0;
      v33 = 0;
      v34 = 0;
      memset(v39, 0, sizeof(v39));
      v10 = *(_DWORD *)(a1 + 48);
      v11 = a1 + 40;
      *(_DWORD *)Drive = 1041;
      *(_DWORD *)(a1 + 40) = v10;
      HIDWORD(v23) = *(_DWORD *)(a1 + 52);
      LODWORD(v23) = *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 44) = HIDWORD(v23);
      sprintf_s(Buffer, 0x7Fu, "%I64d", v23);
      v12 = strrchr(*(const char **)(a1 + 4), 92);
      if ( v12 != nullptr )
      {
        strncpy(Destination, v12, 0x13u);
        sub_1001AA9C(*(char **)(a1 + 4), (signed int *)Drive, 1);
        v13 = *(const char **)(a1 + 4);
        if ( v13[strlen(v13) - 1] == 92 )
        {
          *(_BYTE *)(strlen(v13) + *(_DWORD *)(a1 + 4) - 1) = 0;
          strncpy(v39, *(const char **)(a1 + 4), 0x40Fu);
          sub_10002A3F(*(_BYTE **)(a1 + 4), Destination, 1039);
        }
        else
        {
          strncpy(v39, v13, 0x40Fu);
          sub_10002A3F(*(_BYTE **)(a1 + 4), Destination, 1039);
        }
      }
      sub_101F47F0();
    }
    v15 = *(_DWORD *)(v11 + 4);
    if ( *(_DWORD *)(a1 + 48) != *(_DWORD *)v11 || *(_DWORD *)(a1 + 52) != v15 )
    {
      if ( v15 > 3 || v15 >= 3 && *(_DWORD *)v11 > 0xE4E6B080 || *(__int64 *)(a1 + 56) > 0x3E4E6B080LL )
      {
        sprintf_s(*(char *const *)a1, 0xFFu, "File time and Backup File time disagree");
      }
      else
      {
        v26 = sub_100144E5((__time64_t *)(a1 + 56));
        v16 = sub_100144E5((__time64_t *)v11);
        sprintf_s(
          *(char *const *)a1,
          0xFFu,
          "File time and Backup File time disagree\nFile time %sFile Backup Time %s",
          v16,
          v26);
      }
      if ( *(_DWORD *)(a1 + 16) != 0 )
        return true;
    }
    v17 = *(_DWORD *)(a1 + 32);
    HIDWORD(v40) = *(_DWORD *)(a1 + 52);
    v19 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24);
    *(_DWORD *)Drive = HIDWORD(v19);
    v20 = v19;
    LODWORD(v40) = *(_DWORD *)(a1 + 48);
    if ( v19 <= v40 || __SPAIR64__(*(unsigned int *)Drive, v19) <= *(_QWORD *)v11 )
      return true;
    if ( v40 <= *(_QWORD *)v11 )
      v40 = *(_QWORD *)v11;
    v21 = *(_DWORD *)(a1 + 36);
    if ( v21 < SHIDWORD(v40) || v21 <= SHIDWORD(v40) && v17 <= (unsigned int)v40 )
    {
      v17 = v40;
      v29 = HIDWORD(v40);
    }
    else
    {
      v29 = *(_DWORD *)(a1 + 36);
    }
    v22 = sub_10018189(v17);
    v25 = *(char **)a1;
    *(_DWORD *)Data = v22;
    if ( sub_1008655E(HKEY_LOCAL_MACHINE, *(LPCSTR *)(a1 + 12), "tin", 4u, 4u, Data, v25) != 0 )
    {
      *(_DWORD *)Data = sub_10018189(v17);
      sprintf_s(Buffer, 0x7Fu, "%lu", *(_DWORD *)Data);
      return sub_100B16E8(Buffer, *(LPCSTR *)(a1 + 4)) == 0;
    }
    else
    {
      return true;
    }
  }
}
