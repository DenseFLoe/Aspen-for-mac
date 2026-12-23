int __cdecl sub_10185CF0(_DWORD *a1, unsigned int *a2, _DWORD *a3, int *a4, _DWORD *a5, void **a6)
{
  unsigned int *v6; // esi
  _DWORD *v8; // edi
  unsigned int *v9; // ebx
  void **v10; // eax
  int v11; // eax
  int v12; // esi
  unsigned int *v13; // eax
  int v14; // esi
  int v15; // edx
  void **v16; // esi
  _UNKNOWN **v17; // eax
  int v18; // ebp
  int v19; // ebp
  int v20; // eax
  int v21; // edi
  int v22; // esi
  int v23; // ebp
  int v24; // edi
  int v25; // esi
  bool v26; // sf
  void **v27; // [esp+Ch] [ebp-98h]
  int v28; // [esp+10h] [ebp-94h]
  int v29; // [esp+10h] [ebp-94h]
  int v30; // [esp+14h] [ebp-90h]
  int v31; // [esp+14h] [ebp-90h]
  unsigned int *v32; // [esp+18h] [ebp-8Ch]
  int v33; // [esp+18h] [ebp-8Ch]
  int v34; // [esp+1Ch] [ebp-88h]
  BOOL v35; // [esp+20h] [ebp-84h]
  unsigned int *v36[32]; // [esp+24h] [ebp-80h]

  v35 = false;
  v27 = nullptr;
  v6 = a2;
  if ( sub_101534D0((int)a3, 4) != 0 || sub_101534D0((int)a2, 4) != 0 || sub_101534D0((int)a4, 4) != 0 )
    return sub_10186170(a1, a2, a3, a4, a5, a6);
  if ( !sub_10153550((int)a4) )
  {
    sub_100F7360(3, 109, 102, (int)"crypto\\bn\\bn_exp.c", 318);
    return 0;
  }
  v28 = sub_10153680(a3);
  if ( v28 != 0 )
  {
    v8 = a5;
    sub_10163F60(a5);
    v32 = (unsigned int *)sub_10163E60(a5);
    v9 = (unsigned int *)sub_10163E60(a5);
    v36[0] = (unsigned int *)sub_10163E60(a5);
    if ( v36[0] == nullptr )
      goto LABEL_59;
    if ( a6 != nullptr )
    {
      v27 = a6;
    }
    else
    {
      v10 = (void **)sub_10181730();
      v27 = v10;
      if ( v10 == nullptr )
      {
LABEL_61:
        sub_101816E0(v10);
        goto LABEL_62;
      }
      if ( sub_101817B0((unsigned int *)v10, a4, a5) == 0 )
      {
LABEL_60:
        v10 = v27;
        goto LABEL_61;
      }
    }
    if ( a2[3] != 0 || sub_10153910(a2, a4) >= 0 )
    {
      v6 = v36[0];
      if ( sub_101858A0((int)v36[0], (int)a2, (int)a4, (int)a5) == 0 )
        goto LABEL_59;
    }
    if ( sub_10181E50(v36[0], (int)v6, v27, a5) == 0 )
      goto LABEL_59;
    v11 = v28;
    if ( v28 <= 671 )
    {
      if ( v28 <= 239 )
      {
        if ( v28 <= 79 )
        {
          v34 = 2 * (v28 > 23) + 1;
          if ( (unsigned int)v34 <= 1 )
          {
LABEL_32:
            v31 = v11 - 1;
            v14 = a4[1];
            v33 = 1;
            if ( *(int *)(*a4 + 4 * v14 - 4) >= 0 )
            {
              v16 = v27;
              v17 = sub_10153950();
              if ( sub_10181E50(v9, (int)v17, v27, a5) == 0 )
                goto LABEL_59;
            }
            else
            {
              if ( sub_10153D90((int)v9, v14) == nullptr )
                goto LABEL_59;
              v15 = 1;
              for ( *(_DWORD *)*v9 = -*(_DWORD *)*a4;
                    v15 < v14;
                    *(_DWORD *)(*v9 + 4 * v15 - 4) = ~*(_DWORD *)(*a4 + 4 * v15 - 4) )
              {
                ++v15;
              }
              v9[1] = v14;
              v16 = v27;
            }
            v18 = v31;
            while ( 1 )
            {
              while ( sub_10153500(a3, v18) == 0 )
              {
                if ( v33 == 0 && sub_10181DC0(v9, (int)v9, (int)v9, v16, v8) == 0 )
                  goto LABEL_59;
                if ( v18 == 0 )
                {
LABEL_57:
                  v35 = sub_10181A70(a1, (int)v9, (int)v16, v8) != 0;
                  goto LABEL_59;
                }
                v31 = --v18;
              }
              v19 = 1;
              v20 = 0;
              v21 = 1;
              v29 = 0;
              if ( v34 > 1 )
              {
                v22 = v31 - 1;
                do
                {
                  if ( v22 < 0 )
                    break;
                  if ( sub_10153500(a3, v22) != 0 )
                  {
                    v20 = v21;
                    v23 = v19 << (v21 - v29);
                    v29 = v21;
                    v19 = v23 | 1;
                  }
                  else
                  {
                    v20 = v29;
                  }
                  ++v21;
                  --v22;
                }
                while ( v21 < v34 );
              }
              v24 = v20 + 1;
              if ( v33 == 0 )
              {
                v25 = 0;
                if ( v24 > 0 )
                  break;
              }
LABEL_55:
              v8 = a5;
              v16 = v27;
              if ( sub_10181DC0(v9, (int)v9, (int)v36[v19 >> 1], v27, a5) == 0 )
                goto LABEL_59;
              v33 = 0;
              v26 = -1 - v29 + v31 < 0;
              v18 = -1 - v29 + v31;
              v31 = v18;
              if ( v26 )
                goto LABEL_57;
            }
            while ( sub_10181DC0(v9, (int)v9, (int)v9, v27, a5) != 0 )
            {
              if ( ++v25 >= v24 )
                goto LABEL_55;
            }
            v8 = a5;
LABEL_59:
            if ( a6 != nullptr )
            {
LABEL_62:
              sub_10163DE0(v8);
              return v35;
            }
            goto LABEL_60;
          }
        }
        else
        {
          v34 = 4;
        }
      }
      else
      {
        v34 = 5;
      }
    }
    else
    {
      v34 = 6;
    }
    if ( sub_10181DC0(v32, (int)v36[0], (int)v36[0], v27, a5) == 0 )
      goto LABEL_59;
    v12 = 1;
    v30 = 1 << (v34 - 1);
    if ( v30 > 1 )
    {
      do
      {
        v13 = (unsigned int *)sub_10163E60(a5);
        v36[v12] = v13;
        if ( v13 == nullptr || sub_10181DC0(v13, (int)v36[v12 - 1], (int)v32, v27, a5) == 0 )
          goto LABEL_59;
      }
      while ( ++v12 < v30 );
    }
    v11 = v28;
    goto LABEL_32;
  }
  if ( !sub_10152FA0((int)a4, 1) )
    return sub_101538B0((int)a1, 1);
  sub_101538B0((int)a1, 0);
  return 1;
}
