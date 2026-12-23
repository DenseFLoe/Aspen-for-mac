int __cdecl common_xtox<unsigned long,wchar_t>(
        unsigned int a1,
        wchar_t *const a2,
        unsigned int a3,
        unsigned int a4,
        bool a5)
{
  unsigned int v5; // ecx
  wchar_t *v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // edx
  wchar_t *v9; // edi
  wchar_t v10; // ax
  _WORD *v11; // edx
  bool v12; // cf
  wchar_t *v13; // esi
  wchar_t v15; // cx
  int v16; // [esp+Ch] [ebp-8h]
  wchar_t *v17; // [esp+10h] [ebp-4h]

  v5 = a1;
  v17 = a2;
  v16 = 0;
  if ( a5 )
  {
    *a2 = 45;
    v17 = a2 + 1;
    v5 = -a1;
    v16 = 1;
  }
  v6 = v17;
  v7 = v16;
  do
  {
    v8 = v5 % a4;
    v5 /= a4;
    v9 = v6;
    v10 = v8 + (v8 > 9 ? 87 : 48);
    v11 = v6 + 1;
    ++v7;
    *v6 = v10;
    if ( v5 == 0 )
      break;
    ++v6;
  }
  while ( v7 < a3 );
  v12 = v7 < a3;
  v13 = v17;
  if ( v12 )
  {
    *v11 = 0;
    do
    {
      v15 = *v9;
      *v9-- = *v13;
      *v13++ = v15;
    }
    while ( v13 < v9 );
    return 0;
  }
  else
  {
    *a2 = 0;
    *_errno() = 34;
    _invalid_parameter_noinfo();
    return 34;
  }
}
