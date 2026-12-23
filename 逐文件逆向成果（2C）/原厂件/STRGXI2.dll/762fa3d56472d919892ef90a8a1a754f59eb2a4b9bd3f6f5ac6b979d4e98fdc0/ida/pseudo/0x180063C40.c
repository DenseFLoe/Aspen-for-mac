__int64 __fastcall sub_180063C40(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // edi
  int v7; // esi
  int v8; // eax
  _QWORD *v9; // rbx

  v3 = 0;
  v7 = 0;
  if ( a1 == 0 || a3 == nullptr )
    return 2501;
  v8 = dword_1804FC628;
  *a3 = 0;
  if ( v8 <= 0 )
    return 4294967294LL;
  v9 = qword_1804FC650;
  do
  {
    if ( *v9 != 0 )
    {
      if ( (unsigned int)sub_1800B3A50(*v9 + 28072LL, a1, a3) == 0 )
        break;
      v8 = dword_1804FC628;
      ++v7;
    }
    ++v3;
    ++v9;
  }
  while ( v7 < v8 );
  if ( *a3 == 0 )
    return 4294967294LL;
  *a2 = v3;
  return 0;
}
