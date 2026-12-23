void __cdecl sub_10068950(int a1, char *a2, char *a3, _DWORD *a4)
{
  char *v4; // ecx
  _DWORD *v5; // edx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = a4;
    v6 = a4[1];
    do
    {
      if ( *v4 != 0 )
        v7 = sub_1006FA03(*v4, v4[1]);
      else
        v7 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
      v8 = v7 - 5;
      if ( v8 != 0 )
      {
        v9 = v8 - 1;
        if ( v9 == 0 )
        {
          v4 += 3;
          goto LABEL_13;
        }
        v10 = v9 - 1;
        if ( v10 == 0 )
        {
          v4 += 4;
          goto LABEL_13;
        }
        v11 = v10 - 2;
        if ( v11 == 0 )
        {
          ++*v5;
          v4 += 2;
          if ( v4 != a3 )
          {
            if ( *v4 != 0 )
              v12 = sub_1006FA03(*v4, v4[1]);
            else
              v12 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
            if ( v12 == 10 )
              v4 += 2;
          }
          v6 = -1;
          v5[1] = -1;
          goto LABEL_13;
        }
        if ( v11 == 1 )
        {
          v5[1] = -1;
          v6 = -1;
          ++*v5;
        }
      }
      v4 += 2;
LABEL_13:
      v5[1] = ++v6;
    }
    while ( v4 != a3 );
  }
}
