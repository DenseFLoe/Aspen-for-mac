_BYTE *__cdecl __acrt_strtok_s_novalidation(_BYTE *a1, char *a2, _BYTE **a3)
{
  int v4; // eax
  _BYTE *v5; // edi
  bool v6; // cf
  char v7; // bl
  unsigned int v8; // ecx
  _BYTE *v9; // ebx
  _BYTE *v10; // esi
  unsigned int v11; // edx
  char v12; // cl
  _BYTE *v13; // esi
  int v14; // edx
  int v15; // eax
  int v17; // [esp+0h] [ebp-34h]
  _BYTE v18[32]; // [esp+10h] [ebp-24h]

  v4 = 0;
  v5 = a1;
  v6 = true;
  do
  {
    if ( !v6 )
      __report_rangecheckfailure(v17);
    v18[v4++] = 0;
    v6 = (unsigned int)v4 < 0x20;
  }
  while ( v4 < 32 );
  do
  {
    v7 = *a2;
    v8 = (unsigned __int8)*a2++;
    v18[v8 >> 3] |= 1 << (v8 & 7);
  }
  while ( v7 != 0 );
  if ( a1 == nullptr )
    v5 = *a3;
  v9 = v5;
  if ( ((unsigned __int8)(1 << (*v5 & 7)) & v18[(unsigned __int8)*v5 >> 3]) != 0 )
  {
    v10 = v5;
    do
    {
      v9 = v10;
      if ( *v5 == 0 )
        break;
      v5 = v10 + 1;
      v11 = (unsigned __int8)v10[1];
      v12 = v10[1];
      v10 = v5;
      v9 = v5;
    }
    while ( ((unsigned __int8)(1 << (v12 & 7)) & v18[v11 >> 3]) != 0 );
  }
  v13 = v9;
  if ( *v5 != 0 )
  {
    while ( 1 )
    {
      v14 = (unsigned __int8)*v13 >> 3;
      v15 = 1 << (*v13++ & 7);
      if ( ((unsigned __int8)v15 & v18[v14]) != 0 )
        break;
      v5 = v13;
      if ( *v13 == 0 )
        goto LABEL_16;
    }
    *v5 = 0;
    v5 = v13;
  }
LABEL_16:
  *a3 = v5;
  return v9 != v13 ? v9 : nullptr;
}
