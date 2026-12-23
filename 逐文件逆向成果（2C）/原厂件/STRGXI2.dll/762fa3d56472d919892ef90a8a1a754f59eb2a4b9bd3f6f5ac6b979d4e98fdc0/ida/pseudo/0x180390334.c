int __cdecl isleadbyte(int C)
{
  unsigned __int8 v1; // bl
  int result; // eax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  char v5; // [rsp+38h] [rbp-10h]

  v1 = C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v3, nullptr);
  result = *(_WORD *)(*(_QWORD *)(v3 + 264) + 2LL * v1) & 0x8000;
  if ( v5 != 0 )
    *(_DWORD *)(v4 + 200) &= ~2u;
  return result;
}
