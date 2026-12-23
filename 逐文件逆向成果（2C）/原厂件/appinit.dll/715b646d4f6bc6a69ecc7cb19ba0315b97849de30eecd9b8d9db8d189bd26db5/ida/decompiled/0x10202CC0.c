int __stdcall sub_10202CC0(int a1, int a2, _WORD **a3, int a4, LCID lcid, _DWORD *a6)
{
  int v6; // ecx
  int result; // eax
  int v8; // edx
  _WORD **v9; // esi
  int v10; // edi
  __int16 *v11; // edi
  __int16 v12; // ax
  int v13; // ebx
  int *v14; // esi
  int v15; // esi
  unsigned int v16; // esi
  int v17; // ecx
  _WORD *v18; // edx
  bool v19; // cf
  unsigned int v20; // esi
  int *lcida; // [esp+18h] [ebp+18h]

  v6 = dword_103D70CC;
  result = 0;
  if ( dword_103D70CC == 0 || (v8 = dword_103D70D4, dword_103D70D4 == 0) )
  {
    result = sub_10205180(lcid);
    v6 = dword_103D70CC;
    v8 = dword_103D70D4;
  }
  if ( v6 != 0 )
  {
    v9 = a3;
    if ( v8 == 0 || a4 != 1 )
      return (*(int (__stdcall **)(int, _WORD **, int, _DWORD *))(*(_DWORD *)dword_103D70CC + 40))(
               dword_103D70CC,
               v9,
               a4,
               a6);
    if ( *a3 != nullptr )
    {
      v11 = *a3;
      do
        v12 = *v11++;
      while ( v12 != 0 );
      v10 = v11 - (*a3 + 1);
    }
    else
    {
      v10 = 0;
    }
    v13 = dword_103D70D8 - 1;
    if ( dword_103D70D8 - 1 >= 0 )
    {
      v14 = (int *)(v8 + 12 * v13);
      for ( lcida = v14; ; lcida -= 3 )
      {
        v15 = v14[1];
        if ( v10 == v15 )
        {
          v16 = 2 * v15;
          v17 = *lcida;
          v18 = *a3;
          v19 = v16 < 4;
          v20 = v16 - 4;
          if ( v19 )
          {
LABEL_18:
            if ( v20 == -4 )
              break;
          }
          else
          {
            while ( *(_DWORD *)v17 == *(_DWORD *)v18 )
            {
              v17 += 4;
              v18 += 2;
              v19 = v20 < 4;
              v20 -= 4;
              if ( v19 )
                goto LABEL_18;
            }
          }
          if ( *(_BYTE *)v17 == *(_BYTE *)v18
            && (v20 == -3
             || *(_BYTE *)(v17 + 1) == *((_BYTE *)v18 + 1)
             && (v20 == -2
              || *(_BYTE *)(v17 + 2) == *((_BYTE *)v18 + 2) && (v20 == -1 || *(_BYTE *)(v17 + 3) == *((_BYTE *)v18 + 3)))) )
          {
            break;
          }
        }
        v14 = lcida - 3;
        if ( --v13 < 0 )
        {
          v9 = a3;
          return (*(int (__stdcall **)(int, _WORD **, int, _DWORD *))(*(_DWORD *)dword_103D70CC + 40))(
                   dword_103D70CC,
                   v9,
                   a4,
                   a6);
        }
      }
      *a6 = *(_DWORD *)(dword_103D70D4 + 12 * v13 + 8);
      return 0;
    }
    else
    {
      return (*(int (__stdcall **)(int, _WORD **, int, _DWORD *))(*(_DWORD *)dword_103D70CC + 40))(
               dword_103D70CC,
               v9,
               a4,
               a6);
    }
  }
  return result;
}
