int __cdecl sub_10080DD7(int *a1, unsigned int a2, int a3, _DWORD *a4)
{
  int result; // eax
  int v5; // ebp
  char *v6; // edi
  int v7; // eax
  int v8; // ebp
  int i; // eax
  char *v10; // edi
  int v11; // eax
  int v12; // eax
  int v13; // edi
  int v14; // ecx
  int *v15; // eax
  int v16; // eax
  int v17; // edi
  int v18; // ebp
  int v19; // eax
  _DWORD *v20; // edi
  char *v21; // eax
  int v22; // eax
  char *Str2; // [esp+Ch] [ebp-41Ch] BYREF
  int v24; // [esp+10h] [ebp-418h]
  _DWORD *v25; // [esp+14h] [ebp-414h] BYREF
  int v26; // [esp+18h] [ebp-410h] BYREF
  char *v27; // [esp+1Ch] [ebp-40Ch]
  int v28; // [esp+20h] [ebp-408h]
  int v29; // [esp+24h] [ebp-404h] BYREF
  _DWORD v30[256]; // [esp+28h] [ebp-400h] BYREF

  v25 = nullptr;
  Str2 = nullptr;
  memset(v30, 0, sizeof(v30));
  v28 = 0;
  v26 = 1;
  v24 = 1;
  v29 = 0;
  v27 = nullptr;
  sub_100149D8(2, off_10408B94[0], 2128, "Entered");
  if ( a3 < -1 )
    return 2501;
  if ( a2 <= 0x7CF )
  {
    if ( a1 == nullptr )
      return 0;
    if ( a4 != nullptr )
      *a4 = 0;
    v5 = a3;
    if ( a3 == -1 )
      v5 = 0;
    for ( Str2 = nullptr; ; Str2 = nullptr )
    {
      if ( sub_1004249D(a2, v5, &Str2) != 0 || (v6 = Str2, Str2 == nullptr) )
      {
        sub_100149D8(4, off_10408B94[0], 2155, (const char *)0xB5);
        v7 = a3;
        goto LABEL_19;
      }
      if ( sub_10082454(Str2, &v25) == 0 && v25 != nullptr )
      {
        sub_1007F3C1(v25, 3, nullptr);
        v6 = Str2;
      }
      v7 = a3;
      if ( a3 >= 0 )
        break;
      if ( *((_DWORD *)v6 + 12) == 0 )
      {
        v27 = v6;
        goto LABEL_19;
      }
      v30[v5++] = v6;
    }
    v30[0] = v6;
LABEL_19:
    if ( v7 == -1 )
    {
      v8 = 0;
      Str2 = nullptr;
      for ( i = sub_1004249D(a2, 0, &Str2); ; i = sub_1004249D(a2, v8, &Str2) )
      {
        if ( i != 0 || (v10 = Str2, Str2 == nullptr) )
        {
          v13 = v24;
          goto LABEL_38;
        }
        sub_10082454(Str2, &v25);
        v11 = sub_100AEC44(*((_DWORD *)v10 + 9));
        if ( v11 != 0 )
        {
          if ( v11 == 3 && *(_DWORD *)(*((_DWORD *)Str2 + 9) + 7116) == 2 )
            goto LABEL_31;
        }
        else if ( v25 == nullptr || v25[20] == 0 )
        {
          if ( *(_DWORD *)(*((_DWORD *)Str2 + 9) + 7116) == 2 )
          {
            v12 = v24;
            if ( *((_DWORD *)Str2 + 12) == 1 )
              v12 = 0;
            v24 = v12;
          }
LABEL_31:
          v13 = v24;
          v26 = 0;
          if ( v24 == 0 )
            goto LABEL_45;
LABEL_38:
          if ( v27 != nullptr && sub_100AEC44(*((_DWORD *)v27 + 9)) == 3 )
          {
            if ( a4 != nullptr )
              *a4 = 0;
            goto LABEL_42;
          }
          if ( v26 != 1 )
          {
LABEL_45:
            if ( v13 == 1 )
              break;
LABEL_51:
            v27 = nullptr;
            if ( v30[0] != 0 )
            {
              v14 = a3;
              v15 = v30;
              while ( 1 )
              {
                v16 = *v15;
                Str2 = (char *)v16;
                v17 = *(_DWORD *)(v16 + 36);
                v18 = *(_DWORD *)(v16 + 48);
                if ( *(_DWORD *)(v17 + 7116) == 1 && v14 == -1 )
                  goto LABEL_77;
                sub_10082454(v16, &v25);
                v19 = sub_100AEC44(v17);
                v20 = v25;
                if ( v19 == 0 && (v25 == nullptr || v25[20] != 1) && a3 < 0 )
                {
                  v14 = a3;
                  goto LABEL_72;
                }
                result = sub_10082278((int)a1, Str2);
                if ( result != 0 )
                  return result;
                v26 = a3;
                result = sub_1008074F(a1, Str2, &v26, 0);
                if ( result != 0 )
                  return result;
                if ( v20 == nullptr )
                  goto LABEL_66;
                if ( a3 == -1 )
                  break;
                if ( v18 != 1 )
                  goto LABEL_66;
                v21 = Str2;
                if ( *((_DWORD *)Str2 + 12) == 0 )
                  break;
LABEL_67:
                v14 = a3;
                if ( a3 >= 0 )
                {
                  if ( v18 == *((_DWORD *)v21 + 12) && *(_DWORD *)(*((_DWORD *)v21 + 9) + 84) != 1 )
LABEL_73:
                    v22 = v28;
                  else
                    v22 = 1;
                  if ( v22 != 0 )
                    goto LABEL_76;
                  goto LABEL_75;
                }
                v28 = 1;
                if ( v18 != *((_DWORD *)v21 + 12) && a4 != nullptr )
                  *a4 = 1;
LABEL_72:
                v15 = &v30[(_DWORD)++v27];
                if ( *v15 == 0 )
                  goto LABEL_73;
              }
              sub_1007F3C1(v20, 5, nullptr);
LABEL_66:
              v21 = Str2;
              goto LABEL_67;
            }
LABEL_75:
            sub_10081ED0(a1, &v29);
            v22 = v29;
LABEL_76:
            if ( v22 == 1 )
            {
LABEL_77:
              result = sub_1003D9B3(a2, a1);
              if ( result != 0 )
                return result;
              sub_10081A24(a2);
              if ( sub_10049965(a2, (dword_1051D010 & 0x4000) != 0 ? 12 : 2) != 0 )
              {
                sub_100149D8(4, off_10408B94[0], 2364, (const char *)0xB5);
                return 181;
              }
              if ( sub_1004B75B(a2) < 0 )
              {
                sub_100149D8(4, off_10408B94[0], 2370, (const char *)0x121);
                return -1;
              }
            }
            else
            {
LABEL_42:
              sub_10081A24(a2);
            }
            return 0;
          }
LABEL_49:
          if ( a4 != nullptr )
            *a4 = 0;
          return 0;
        }
        ++v8;
        Str2 = nullptr;
      }
    }
    if ( sub_1003D984(a2) != 2 || v27 == nullptr || *(_DWORD *)(*((_DWORD *)v27 + 9) + 7116) != 0 )
      goto LABEL_51;
    goto LABEL_49;
  }
  return 2501;
}
