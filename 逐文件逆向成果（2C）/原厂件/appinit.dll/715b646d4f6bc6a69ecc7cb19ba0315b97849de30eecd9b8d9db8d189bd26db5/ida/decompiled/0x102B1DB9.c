_WORD *__cdecl __acrt_wcstok_s_novalidation(_WORD *a1, __int16 *a2, _WORD **a3)
{
  _WORD *v3; // ecx
  __int16 v4; // dx
  __int16 *v5; // ebx
  __int16 v6; // di
  __int16 v7; // si
  __int16 v8; // bx
  __int16 *v9; // edi
  _WORD *v10; // edi
  __int16 v11; // si
  __int16 v12; // dx
  __int16 v13; // bx
  __int16 *v14; // esi
  _WORD *v16; // [esp+0h] [ebp-Ch]
  __int16 *v17; // [esp+4h] [ebp-8h]
  __int16 *v18; // [esp+8h] [ebp-4h]
  __int16 v19; // [esp+8h] [ebp-4h]

  v3 = a1;
  if ( a1 == nullptr )
    v3 = *a3;
  v4 = *v3;
  v5 = a2;
  if ( *v3 != 0 )
  {
    v6 = *a2;
    do
    {
      v18 = v5;
      v7 = v6;
      if ( v6 != 0 )
      {
        v8 = v6;
        v9 = v18;
        do
        {
          v7 = v8;
          if ( v8 == v4 )
            break;
          v8 = *++v9;
          v7 = *v9;
        }
        while ( *v9 != 0 );
        v6 = *a2;
        v5 = a2;
      }
      if ( v7 == 0 )
        break;
      v4 = *++v3;
    }
    while ( *v3 != 0 );
  }
  v10 = v3;
  v16 = v3;
  if ( *v3 != 0 )
  {
    v11 = *v5;
    v19 = *v5;
    while ( 1 )
    {
      v17 = v5;
      v12 = v11;
      if ( v11 != 0 )
      {
        v13 = v11;
        v14 = v17;
        do
        {
          v12 = v13;
          if ( v13 == *v3 )
            break;
          v13 = *++v14;
          v12 = *v14;
        }
        while ( *v14 != 0 );
        v5 = a2;
        v11 = v19;
        v10 = v16;
      }
      if ( v12 != 0 )
        break;
      if ( *++v3 == 0 )
        goto LABEL_23;
    }
    *v3++ = 0;
  }
LABEL_23:
  *a3 = v3;
  return v10 != v3 ? v10 : nullptr;
}
