void __cdecl sub_1006AC25(int a1, char *a2, char *a3, _DWORD *a4)
{
  char *v4; // ecx
  _DWORD *v5; // edx
  int v6; // esi
  char v7; // bl
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char v13; // bl
  int v14; // eax

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = a4;
    v6 = a4[1];
    do
    {
      v7 = v4[1];
      if ( v7 != 0 )
        v8 = sub_1006FA03(v7, *v4);
      else
        v8 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
      v9 = v8 - 5;
      if ( v9 != 0 )
      {
        v10 = v9 - 1;
        if ( v10 == 0 )
        {
          v4 += 3;
          goto LABEL_13;
        }
        v11 = v10 - 1;
        if ( v11 == 0 )
        {
          v4 += 4;
          goto LABEL_13;
        }
        v12 = v11 - 2;
        if ( v12 == 0 )
        {
          ++*v5;
          v4 += 2;
          if ( v4 != a3 )
          {
            v13 = v4[1];
            if ( v13 != 0 )
              v14 = sub_1006FA03(v13, *v4);
            else
              v14 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
            if ( v14 == 10 )
              v4 += 2;
          }
          v6 = -1;
          v5[1] = -1;
          goto LABEL_13;
        }
        if ( v12 == 1 )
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
