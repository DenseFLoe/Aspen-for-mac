int __cdecl sub_10194320(int *a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  int v6; // edi
  _DWORD *v7; // ebx
  int v8; // ebp
  void *v10; // esi
  _DWORD *v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  void (__cdecl *v16)(_DWORD, int, _DWORD); // eax
  int v17; // eax
  int i; // esi
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  void *v22; // [esp+Ch] [ebp-Ch]
  int v23; // [esp+10h] [ebp-8h]
  int *v24; // [esp+14h] [ebp-4h]

  v6 = 0;
  v7 = nullptr;
  v23 = 0;
  if ( a2 < 3747 )
  {
    if ( a2 < 1345 )
    {
      if ( a2 < 476 )
      {
        if ( a2 < 400 )
        {
          if ( a2 < 347 )
          {
            if ( a2 < 308 )
            {
              v8 = 34;
              if ( a2 >= 55 )
                v8 = 27;
            }
            else
            {
              v8 = 8;
            }
          }
          else
          {
            v8 = 7;
          }
        }
        else
        {
          v8 = 6;
        }
      }
      else
      {
        v8 = 5;
      }
    }
    else
    {
      v8 = 4;
    }
  }
  else
  {
    v8 = 3;
  }
  if ( a2 < 2 )
  {
    sub_100F7360(3, 141, 118, (int)"crypto\\bn\\bn_prime.c", 64);
    return 0;
  }
  if ( a2 == 2 && a3 != 0 )
  {
    sub_100F7360(3, 141, 118, (int)"crypto\\bn\\bn_prime.c", 68);
    return 0;
  }
  v10 = sub_100F4840(0x1000u);
  v22 = v10;
  if ( v10 == nullptr )
    goto LABEL_56;
  v11 = sub_10163ED0();
  v7 = v11;
  if ( v11 == nullptr )
    goto LABEL_56;
  sub_10163F60(v11);
  v24 = (int *)sub_10163E60(v7);
  if ( v24 == nullptr )
    goto LABEL_56;
LABEL_24:
  v12 = a4;
  v13 = a5;
LABEL_25:
  while ( 1 )
  {
    if ( v12 != 0 )
      v14 = a3 != 0 ? sub_10194C00(a1, a2, v12, v13, v7) : sub_10194940(a1, a2, v12, v13, v7);
    else
      v14 = sub_10194A50(a1, a2, v22);
    if ( v14 == 0 )
      break;
    if ( a6 == nullptr )
      goto LABEL_38;
    if ( *a6 == 1 )
    {
      v16 = (void (__cdecl *)(_DWORD, int, _DWORD))a6[2];
      if ( v16 != nullptr )
        v16(0, v23, a6[1]);
LABEL_38:
      v15 = 1;
      goto LABEL_39;
    }
    if ( *a6 == 2 )
      v15 = ((int (__cdecl *)(_DWORD, int, _DWORD *))a6[2])(0, v23, a6);
    else
      v15 = 0;
LABEL_39:
    ++v23;
    if ( v15 == 0 )
      break;
    if ( a3 != 0 )
    {
      if ( sub_1015CA20(v24, a1) != 0 )
      {
        for ( i = 0; i < v8; ++i )
        {
          v19 = sub_101945D0((int)a1, 1, v7, 0, (int)a6);
          if ( v19 == -1 )
            goto LABEL_54;
          v13 = a5;
          v20 = v19 == 0;
          v12 = a4;
          if ( v20 )
            goto LABEL_25;
          v21 = sub_101945D0((int)v24, 1, v7, 0, (int)a6);
          if ( v21 == -1 )
            goto LABEL_54;
          if ( v21 == 0 )
            goto LABEL_24;
          if ( sub_101942D0(a6, 2, v23 - 1) == 0 )
            goto LABEL_54;
        }
LABEL_53:
        v6 = 1;
        goto LABEL_55;
      }
      break;
    }
    v17 = sub_101945D0((int)a1, v8, v7, 0, (int)a6);
    if ( v17 == -1 )
      break;
    if ( v17 != 0 )
      goto LABEL_53;
    v12 = a4;
    v13 = a5;
  }
LABEL_54:
  v6 = 0;
LABEL_55:
  v10 = v22;
LABEL_56:
  sub_100F4610(v10);
  if ( v7 != nullptr )
    sub_10163DE0(v7);
  sub_10163E20((void **)v7);
  return v6;
}
