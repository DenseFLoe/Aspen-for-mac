int __cdecl sub_10148310(char *Block)
{
  int result; // eax
  int (__cdecl *v2)(char *, int, _DWORD, _DWORD, _DWORD, int); // eax
  int (__cdecl *v3)(char *, int, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD); // ecx
  void (__cdecl *v4)(char *); // eax

  if ( Block == nullptr )
    return 0;
  if ( _InterlockedDecrement((volatile signed __int32 *)Block + 12) > 0 )
    return 1;
  v2 = *((int (__cdecl **)(char *, int, _DWORD, _DWORD, _DWORD, int))Block + 1);
  if ( v2 == nullptr && *((_DWORD *)Block + 2) == 0
    || ((v3 = *((int (__cdecl **)(char *, int, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))Block + 2)) == nullptr
      ? (result = v2(Block, 1, 0, 0, 0, 1))
      : (result = v3(Block, 1, 0, 0, 0, 0, 1, 0)),
        result > 0) )
  {
    if ( *(_DWORD *)Block != 0 )
    {
      v4 = *(void (__cdecl **)(char *))(*(_DWORD *)Block + 40);
      if ( v4 != nullptr )
        v4(Block);
    }
    sub_10154E60(12, Block, Block + 72);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 19));
    sub_100F4610(Block);
    return 1;
  }
  return result;
}
