int __cdecl sub_101AE050(int a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  BOOL v4; // esi
  int **v5; // edi
  int **v6; // ebp
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int i; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int **v18; // eax
  int v20; // [esp-4h] [ebp-18h]
  int v21; // [esp+10h] [ebp-4h]
  int v22; // [esp+10h] [ebp-4h]

  v3 = -2;
  v4 = false;
  sub_10163F60(a3);
  v5 = (int **)sub_10163E60(a3);
  v6 = (int **)sub_10163E60(a3);
  if ( v6 != nullptr )
  {
    v7 = sub_10153360((int)v5, a1);
    v4 = v7 == 0;
    if ( v7 != 0 )
    {
      v8 = sub_10153360((int)v6, a2);
      v4 = v8 == 0;
      if ( v8 != 0 )
      {
        if ( sub_101535C0((int)v6) )
        {
          v3 = sub_10152FA0((int)v5, 1);
        }
        else if ( sub_10153550((int)v5) || sub_10153550((int)v6) )
        {
          v21 = 0;
          if ( sub_10153500(v6, 0) == 0 )
          {
            v9 = 0;
            do
              ++v9;
            while ( sub_10153500(v6, v9) == 0 );
            v21 = v9;
            v3 = -2;
          }
          v10 = sub_1015C8A0((int)v6, v6, v21);
          v4 = v10 == 0;
          if ( v10 != 0 )
          {
            if ( (v21 & 1) != 0 )
            {
              if ( v5[1] == (int *)v4 )
                v11 = 0;
              else
                v11 = dword_103B0694[**v5 & 7];
            }
            else
            {
              v11 = 1;
            }
            v22 = v11;
            if ( v6[3] != nullptr )
            {
              v6[3] = nullptr;
              if ( v5[3] != nullptr )
                v22 = -v11;
            }
            if ( sub_101535C0((int)v5) )
            {
LABEL_46:
              v3 = sub_10153570((int)v6) ? v22 : 0;
            }
            else
            {
              while ( 1 )
              {
                for ( i = 0; sub_10153500(v5, i) == 0; ++i )
                  ;
                v13 = sub_1015C8A0((int)v5, v5, i);
                v4 = v13 == 0;
                if ( v13 == 0 )
                  break;
                if ( (i & 1) != 0 )
                {
                  if ( v6[1] == (int *)v4 )
                    LOBYTE(v14) = 0;
                  else
                    v14 = **v6;
                  v3 = v22 * dword_103B0694[v14 & 7];
                  v22 = v3;
                }
                else
                {
                  v3 = v22;
                }
                if ( v5[3] != nullptr )
                {
                  if ( v5[1] != nullptr )
                    v15 = ~**v5;
                  else
                    LOBYTE(v15) = -1;
                }
                else if ( v5[1] != nullptr )
                {
                  v15 = **v5;
                }
                else
                {
                  LOBYTE(v15) = 0;
                }
                if ( v6[1] != nullptr )
                  v16 = **v6;
                else
                  LOBYTE(v16) = 0;
                if ( ((unsigned __int8)v15 & (unsigned __int8)v16 & 2) != 0 )
                {
                  v3 = -v3;
                  v22 = v3;
                }
                v17 = sub_101858A0((int)v6, (int)v6, (int)v5, (int)a3);
                v4 = v17 == 0;
                if ( v17 == 0 )
                  goto LABEL_48;
                v18 = v5;
                v5 = v6;
                v20 = (int)v6;
                v6 = v18;
                v18[3] = (int *)v4;
                if ( sub_101535C0(v20) )
                  goto LABEL_46;
              }
              v3 = v22;
            }
          }
        }
        else
        {
          v3 = 0;
        }
      }
    }
  }
LABEL_48:
  sub_10163DE0(a3);
  if ( v4 )
    return -2;
  return v3;
}
