int __cdecl sub_1005EAD4(int a1, char *Source, char *a3, int a4, int a5, int a6, void *a7, _DWORD *a8, _DWORD *a9)
{
  int result; // eax
  int v10; // edi
  char Str[2032]; // [esp+Ch] [ebp-83Ch] BYREF
  _BYTE v12[56]; // [esp+7FCh] [ebp-4Ch] BYREF
  _BYTE v13[20]; // [esp+834h] [ebp-14h] BYREF

  if ( Source == nullptr || a3 == nullptr )
    return 3501;
  result = sub_1005EE87(Source, a3, a4, v13);
  if ( result != 0 )
    return result;
  memset(Str, 0, sizeof(Str));
  memset(v12, 0, sizeof(v12));
  v10 = sub_100946BB(a1, 0, a4, v13, 0x10u, Str, v12);
  if ( v10 == 0 )
  {
    if ( a7 != nullptr )
    {
      memset(a7, 0, 0xE88u);
      v10 = sub_1005E9DB(a7, Str, a5, a6);
      if ( v10 != 0 )
        return 14;
    }
    if ( a9 != nullptr )
    {
      memset(a9, 0, 8u);
      *a9 = *(_DWORD *)&Str[2016];
      a9[1] = *(_DWORD *)&Str[2020];
    }
    if ( a8 != nullptr )
    {
      memset(a8, 0, 8u);
      *a8 = *(_DWORD *)&Str[2008];
      a8[1] = *(_DWORD *)&Str[2012];
    }
  }
  return v10;
}
