BOOL __cdecl sub_10086C01(int a1)
{
  void *v1; // eax
  unsigned int v4; // ecx
  unsigned int *v5; // edi
  int v6; // eax
  unsigned int *v7; // ebx
  int v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  char *v11; // eax
  unsigned int v12; // edx
  signed int v13; // ecx
  __int64 v14; // kr00_8
  int v15; // ebp
  unsigned int v16; // eax
  int v17; // edi
  const CHAR *v18; // [esp-18h] [ebp-B0h]
  char *v19; // [esp-8h] [ebp-A0h]
  char v20[4]; // [esp+Ch] [ebp-8Ch] BYREF
  unsigned int v21; // [esp+10h] [ebp-88h]
  int v22; // [esp+14h] [ebp-84h]
  char Buffer[128]; // [esp+18h] [ebp-80h] BYREF
  __int64 v24; // 0:edx.4,4:edi.4
  __int64 v25; // 0:ecx.4,4:eax.4

  *(_DWORD *)v20 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v1 = sub_10014645(0x100u);
  *(_DWORD *)a1 = v1;
  if ( v1 == nullptr )
    return true;
  memset(v1, 0, 0x100u);
  memset(Buffer, 0, sizeof(Buffer));
  if ( sub_1000FABC() == 2 )
  {
    if ( sub_10026A9C(*(const char **)(a1 + 4), Buffer, 127) == 0 )
    {
      sub_1021FEA0(Buffer, (int)"%lu", (char)v20);
      v24 = *(_QWORD *)(a1 + 32);
      v4 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 40) = *(_DWORD *)v20;
      v25 = v24 + __PAIR64__(*(_DWORD *)(a1 + 28), v4);
      *(_DWORD *)(a1 + 44) = 0;
      if ( v25 >= *(unsigned int *)(a1 + 40) )
        return v24 > *(unsigned int *)(a1 + 40)
            && sub_100269AB(*(const char **)(a1 + 4), (char *)Default, (char *)Default) != 0;
    }
    return true;
  }
  if ( sub_100B1636((int)Buffer, *(LPCCH *)(a1 + 8)) == 0 )
    return true;
  sub_1021FEA0(Buffer, (int)"%lu", (char)v20);
  v5 = (unsigned int *)(a1 + 56);
  v6 = sub_100181DC(*(unsigned int *)v20);
  v18 = *(const CHAR **)(a1 + 4);
  *(_DWORD *)(a1 + 56) = v6;
  *(_DWORD *)(a1 + 60) = 0;
  if ( sub_100B1636((int)Buffer, v18) == 0 )
    return true;
  sub_1021FEA0(Buffer, (int)"%lu", (char)v20);
  v7 = (unsigned int *)(a1 + 40);
  v8 = sub_100181DC(*(unsigned int *)v20);
  v9 = *v5;
  *(_DWORD *)(a1 + 40) = v8;
  v10 = *(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 44) = 0;
  if ( v9 != *(_DWORD *)(a1 + 40) || v10 != 0 )
  {
    if ( v10 > 3 || v10 >= 3 && v9 > 0xE4E6B080 )
    {
      sprintf_s(*(char *const *)a1, 0xFFu, "File time and Backup File time disagree");
    }
    else
    {
      v19 = sub_100144E5((__time64_t *)(a1 + 56));
      v11 = sub_100144E5((__time64_t *)(a1 + 40));
      sprintf_s(
        *(char *const *)a1,
        0xFFu,
        "File time and Backup File time disagree\nFile time %sFile Backup Time %s",
        v11,
        v19);
    }
    if ( *(_DWORD *)(a1 + 16) != 0 )
      return true;
  }
  v12 = *(_DWORD *)(a1 + 32);
  v13 = *(_DWORD *)(a1 + 60);
  v14 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24);
  v21 = HIDWORD(v14);
  v15 = v14;
  v16 = *v5;
  if ( v14 <= __SPAIR64__(v13, *v5) || __SPAIR64__(v21, v14) <= *(_QWORD *)(a1 + 40) )
    return true;
  if ( v13 < *(_DWORD *)(a1 + 44) || v13 <= *(_DWORD *)(a1 + 44) && v16 <= *v7 )
  {
    v16 = *v7;
    v13 = *(_DWORD *)(a1 + 44);
  }
  v17 = *(_DWORD *)(a1 + 36);
  if ( v17 < v13 || v17 <= v13 && v12 <= v16 )
  {
    v12 = v16;
    v22 = v13;
  }
  else
  {
    v22 = *(_DWORD *)(a1 + 36);
  }
  *(_DWORD *)v20 = sub_10018189(v12);
  sprintf_s(Buffer, 0x7Fu, "%lu", *(_DWORD *)v20);
  return sub_100B16E8(Buffer, *(LPCSTR *)(a1 + 8)) == 0 || sub_100B16E8(Buffer, *(LPCSTR *)(a1 + 4)) == 0;
}
