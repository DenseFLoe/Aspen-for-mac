double __cdecl sub_100BAE40(char *a1, _DWORD *a2)
{
  char *v2; // esi
  char v3; // al
  int v4; // edi
  BOOL v5; // ebx
  char v6; // cl
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  char v11; // al
  int v12; // ecx
  int v13; // edx
  long double v14; // st7
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  char v18; // al
  char v19; // al
  int v20; // ecx
  int v21; // edx
  double result; // st7
  int v23; // [esp+8h] [ebp-28h]
  int v24; // [esp+8h] [ebp-28h]
  int v25; // [esp+8h] [ebp-28h]
  BOOL v26; // [esp+Ch] [ebp-24h]
  double v27; // [esp+10h] [ebp-20h]
  double v28; // [esp+10h] [ebp-20h]
  double v29; // [esp+18h] [ebp-18h]
  double v30; // [esp+20h] [ebp-10h]
  double v31; // [esp+28h] [ebp-8h]

  v27 = 0.0;
  v2 = a1;
  v30 = 0.0;
  v3 = *a1;
  v29 = 1.0;
  v4 = 0;
  v5 = false;
  v26 = false;
  if ( *a1 == 48 && ((v6 = a1[1]) == 120 || v6 == 88) )
  {
    v2 = a1 + 2;
    if ( isxdigit(a1[2]) != 0 )
    {
      do
      {
        v28 = v27 * 16.0;
        if ( isdigit(*v2) != 0 )
          v23 = *v2 - 48;
        else
          v23 = toupper(*v2) - 55;
        v7 = *++v2;
        v27 = (double)v23 + v28;
      }
      while ( isxdigit(v7) != 0 );
    }
    if ( *v2 == 46 )
    {
      v8 = *++v2;
      if ( isxdigit(v8) != 0 )
      {
        do
        {
          v29 = v29 * 0.0625;
          if ( isdigit(*v2) != 0 )
            v9 = *v2 - 48;
          else
            v9 = toupper(*v2) - 55;
          v10 = *++v2;
          v30 = (double)v9 * v29 + v30;
        }
        while ( isxdigit(v10) != 0 );
      }
      if ( *v2 == 112 || *v2 == 80 )
      {
        v11 = *++v2;
        if ( v11 == 43 || v11 == 45 )
        {
          v5 = v11 == 45;
          ++v2;
        }
        if ( isdigit(*v2) != 0 )
        {
          do
          {
            v12 = *v2;
            v13 = *++v2;
            v4 = v12 + 10 * v4 - 48;
          }
          while ( isdigit(v13) != 0 );
        }
      }
    }
    v14 = 2.0;
  }
  else
  {
    v26 = v3 == 45;
    if ( v3 == 43 || v3 == 45 )
      v2 = a1 + 1;
    if ( isdigit(*v2) != 0 )
    {
      do
      {
        v15 = v2[1];
        v24 = *v2++ - 48;
        v27 = (double)v24 + v27 * 10.0;
      }
      while ( isdigit(v15) != 0 );
    }
    if ( *v2 == 46 )
    {
      v16 = *++v2;
      if ( isdigit(v16) != 0 )
      {
        do
        {
          v17 = v2[1];
          v25 = *v2++ - 48;
          v29 = v29 / 10.0;
          v30 = v29 * (double)v25 + v30;
        }
        while ( isdigit(v17) != 0 );
      }
    }
    v18 = *v2;
    if ( *v2 == 101 || v18 == 69 || v18 == 100 || v18 == 68 )
    {
      v19 = *++v2;
      v5 = v19 == 45;
      if ( v19 == 43 || v19 == 45 )
        ++v2;
      if ( isdigit(*v2) != 0 )
      {
        do
        {
          v20 = *v2;
          v21 = *++v2;
          v4 = v20 + 10 * v4 - 48;
        }
        while ( isdigit(v21) != 0 );
      }
    }
    v14 = 10.0;
  }
  v31 = v30 + v27;
  if ( v4 != 0 )
  {
    if ( v5 )
      result = v31 / pow(v14, (double)(unsigned int)v4);
    else
      result = pow(v14, (double)(unsigned int)v4) * v31;
  }
  else
  {
    result = v30 + v27;
  }
  if ( v26 )
    result = -result;
  if ( a2 != nullptr )
    *a2 = v2;
  return result;
}
