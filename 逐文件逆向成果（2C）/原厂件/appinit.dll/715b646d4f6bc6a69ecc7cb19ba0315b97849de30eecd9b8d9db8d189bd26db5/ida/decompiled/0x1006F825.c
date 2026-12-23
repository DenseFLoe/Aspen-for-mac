int __cdecl sub_1006F825(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  int v7; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  int i; // eax
  int v16; // [esp+10h] [ebp+8h]

  v7 = a2;
  if ( a2 == a3 )
  {
    *a4 = 0;
    return 1;
  }
  else
  {
    v9 = sub_1006F9CC(a1, a2, a3);
    if ( sub_1006D2B7(v9) )
    {
      do
      {
        v7 += *(_DWORD *)(a1 + 64);
        v10 = sub_1006F9CC(a1, v7, a3);
      }
      while ( sub_1006D2B7(v10) );
      if ( v7 == a3 )
      {
        *a4 = 0;
        return 1;
      }
      else
      {
        *a4 = v7;
        while ( 1 )
        {
          v11 = sub_1006F9CC(a1, v7, a3);
          if ( v11 == -1 )
            goto LABEL_13;
          if ( v11 == 61 )
          {
            *a5 = v7;
            goto LABEL_20;
          }
          if ( sub_1006D2B7(v11) )
            break;
          v7 += *(_DWORD *)(a1 + 64);
        }
        *a5 = v7;
        do
        {
          v7 += *(_DWORD *)(a1 + 64);
          v12 = sub_1006F9CC(a1, v7, a3);
        }
        while ( sub_1006D2B7(v12) );
        if ( v13 != 61 )
        {
LABEL_13:
          *a7 = v7;
          return 0;
        }
LABEL_20:
        if ( v7 == *a4 )
          goto LABEL_13;
        do
        {
          v7 += *(_DWORD *)(a1 + 64);
          v16 = sub_1006F9CC(a1, v7, a3);
        }
        while ( sub_1006D2B7(v16) );
        if ( v14 != 34 && v14 != 39 )
          goto LABEL_13;
        v7 += *(_DWORD *)(a1 + 64);
        *a6 = v7;
        for ( i = sub_1006F9CC(a1, v7, a3); i != (char)v16; i = sub_1006F9CC(a1, v7, a3) )
        {
          if ( (i < 97 || i > 122) && (i < 65 || i > 90) && (i < 48 || i > 57) && i != 46 && i != 45 && i != 95 )
            goto LABEL_13;
          v7 += *(_DWORD *)(a1 + 64);
        }
        *a7 = v7 + *(_DWORD *)(a1 + 64);
        return 1;
      }
    }
    else
    {
      *a7 = a2;
      return 0;
    }
  }
}
