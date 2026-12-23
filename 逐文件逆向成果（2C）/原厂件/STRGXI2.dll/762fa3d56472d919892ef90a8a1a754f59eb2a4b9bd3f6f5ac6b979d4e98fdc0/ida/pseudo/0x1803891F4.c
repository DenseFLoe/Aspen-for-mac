int __cdecl getmbcp()
{
  int result; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+28h] [rbp-20h]
  __int64 v3; // [rsp+30h] [rbp-18h]
  char v4; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v1, nullptr);
  if ( *(_DWORD *)(v2 + 8) != 0 )
    result = *(_DWORD *)(v2 + 4);
  else
    result = 0;
  if ( v4 != 0 )
    *(_DWORD *)(v3 + 200) &= ~2u;
  return result;
}
