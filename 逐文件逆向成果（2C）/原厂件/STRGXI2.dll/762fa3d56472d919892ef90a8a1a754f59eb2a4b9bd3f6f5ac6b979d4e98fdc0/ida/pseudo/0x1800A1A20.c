__int64 __fastcall sub_1800A1A20(int a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  char *v9; // rdx
  __int64 result; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  char *v14; // rax
  char v15; // r8
  int v16; // ecx
  char Buffer[8]; // [rsp+40h] [rbp-2198h] BYREF
  __int16 v18; // [rsp+48h] [rbp-2190h]
  char v19[1024]; // [rsp+50h] [rbp-2188h] BYREF
  _BYTE v20[7504]; // [rsp+450h] [rbp-1D88h] BYREF

  memset(v19, 0, sizeof(v19));
  *(_QWORD *)Buffer = 0;
  v18 = 0;
  memset(v20, 0, 0x1D4Cu);
  v8 = sub_18001E0F0();
  snprintf(Buffer, 9u, "%d", v8);
  v9 = sub_180035770(asc_1804A24E0, 2, a3, a4);
  if ( v9 == nullptr )
    return 3355447303LL;
  v11 = -1;
  v12 = -1;
  do
    ++v12;
  while ( v9[v12] != 0 );
  if ( v12 <= 0x1D4C )
  {
    while ( v9[++v11] != 0 )
      ;
    v9[v11] = 0;
    v14 = v9;
    do
    {
      v15 = *v14++;
      v14[v20 - v9 - 1] = v15;
    }
    while ( v15 != 0 );
    free(v9);
    result = sub_18011B170(a1, a2, (unsigned int)Buffer, (unsigned int)aUninstallExpir, (__int64)v20, (__int64)v19, 2);
    if ( (_DWORD)result != 0 )
    {
      if ( (unsigned int)result > 0xE || (v16 = 16424, !_bittest(&v16, (unsigned __int8)result)) )
      {
        if ( (_DWORD)result != -939519992 )
          return sub_180035E40(v19, 0x4Au);
      }
    }
  }
  else
  {
    free(v9);
    return 13;
  }
  return result;
}
