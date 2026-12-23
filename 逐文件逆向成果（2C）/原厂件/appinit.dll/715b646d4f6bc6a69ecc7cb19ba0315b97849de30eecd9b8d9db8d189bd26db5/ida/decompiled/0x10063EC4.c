int __cdecl sub_10063EC4(int a1, char *Source, char *a3, int a4, int **a5)
{
  int v5; // ebx
  int v6; // edi
  int v7; // ebp
  void *v9; // edi
  int *v10; // eax
  int *v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  _DWORD *v17; // edi
  int v18; // eax
  int v19; // eax
  bool v20; // cc
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  _DWORD *v35; // edi
  int v36; // eax
  int v37; // eax
  int v38; // eax
  _DWORD *v39; // edi
  int v40; // eax
  int v41; // [esp-8h] [ebp-4668h]
  int v42; // [esp-8h] [ebp-4668h]
  char Destination[18000]; // [esp+10h] [ebp-4650h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( a5 == nullptr )
    return 1;
  sub_100154B2(Source);
  if ( *Source != 0 )
  {
    do
    {
      if ( Source[v6] == 35 )
        break;
      ++v6;
    }
    while ( Source[v6] != 0 );
  }
  Source[v6] = 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    strncat(a3, Source, a4 - 1);
  }
  memset(Destination, 49, sizeof(Destination));
  strcpy(Destination, Default);
  strcpy(&Destination[9000], Default);
  strcpy(&Destination[13500], Default);
  v9 = (void *)sub_100644E7((char)Source, 0);
  if ( v9 == nullptr )
    return 1;
  v10 = (int *)sub_10014645(0x398u);
  v11 = v10;
  if ( v10 == nullptr )
  {
    free(v9);
    return 1;
  }
  sub_100634C5(a1, (int)v10);
  sub_10064C3E((char *)v9, Destination, 10);
  free(v9);
  sub_10064A12(Destination, 1);
  v12 = sub_10064A12(Destination, 5);
  v11[2] = v12;
  if ( v12 != -1 )
  {
    v13 = sub_10064A12(Destination, 4);
    *v11 = v13;
    if ( v13 != -1 )
    {
      if ( v13 > 1 )
        v11[203] = sub_10064A12(Destination, 1);
      v14 = v11[203];
      if ( v14 != -1 )
      {
        if ( *v11 > 1 && v14 == 1 )
        {
          v15 = sub_10063555(*v11);
          v11[202] = sub_10064A12(Destination, v15);
        }
        else
        {
          v11[202] = 1;
        }
        v16 = v11[202];
        if ( v16 != -1 )
        {
          if ( v11[2] != 21 && v11[2] != 22 && v11[203] == 1 )
          {
            if ( v16 > 0 )
            {
              v17 = v11 + 11;
              do
              {
                v18 = sub_10064A12(Destination, 1);
                if ( v18 == -1 )
                  goto LABEL_48;
                if ( v18 != 0 )
                {
                  if ( v11[2] == 18 || v11[2] == 19 )
                    *v17 = 1;
                  else
                    *v17 = 127;
                }
                else
                {
                  *v17 = 0;
                }
                ++v7;
                ++v17;
              }
              while ( v7 < v11[202] );
            }
            v7 = 0;
          }
          if ( v11[2] == 11 )
          {
            v11[4] = 1;
            v11[1] = 106;
            if ( sub_10015312(byte_102EF95C) != 0 )
              v11[3] = 25;
            else
              v11[3] = unknown_libname_126(byte_102EF95C);
            v19 = sub_10064A12(Destination, 14);
            v20 = *v11 < 2;
            v11[9] = v19;
            if ( v20 )
            {
              v21 = sub_10064A12(Destination, 9);
            }
            else if ( *v11 >= 5 )
            {
              v21 = sub_10064A12(Destination, 32);
            }
            else
            {
              v21 = sub_10064A12(Destination, 10);
            }
            v11[5] = v21;
            v22 = sub_10064A12(Destination, 32);
            v23 = v11[9] == -1;
            v11[6] = v22;
            if ( v23 || v11[5] == -1 || v22 == -1 )
              goto LABEL_48;
            goto LABEL_123;
          }
          if ( *v11 >= 6 )
            v24 = sub_10064A12(Destination, 32);
          else
            v24 = sub_10064A12(Destination, 16);
          v20 = *v11 <= 3;
          v41 = *v11;
          v11[1] = v24;
          if ( v20 )
          {
            v28 = sub_10063D6E(v41);
            v27 = sub_10064A12(Destination, v28);
          }
          else
          {
            v25 = sub_1006357C(v41);
            v26 = sub_10064A12(Destination, v25);
            v27 = sub_10064A12(Destination, v26);
          }
          v11[3] = v27;
          v29 = v11[2];
          switch ( v29 )
          {
            case 13:
              v11[4] = 1;
LABEL_86:
              v33 = sub_10063E02(*v11);
              v11[7] = sub_10064A12(Destination, v33);
              v11[8] = sub_10064A12(Destination, 7);
              goto LABEL_104;
            case 12:
              v11[4] = 1;
              v11[9] = sub_10064A12(Destination, 14);
LABEL_104:
              v11[5] = 0;
              break;
            case 14:
              v11[4] = 1;
              v11[9] = sub_10064A12(Destination, 14);
LABEL_66:
              if ( *v11 >= 2 )
              {
                if ( *v11 >= 5 )
                  v32 = sub_10064A12(Destination, 32);
                else
                  v32 = sub_10064A12(Destination, 10);
              }
              else
              {
                v32 = sub_10064A12(Destination, 9);
              }
              v11[5] = v32;
LABEL_81:
              v31 = sub_10064A12(Destination, 32);
              goto LABEL_82;
            case 15:
              v42 = *v11;
              v11[4] = 1;
              v30 = sub_10063E02(v42);
              v11[7] = sub_10064A12(Destination, v30);
              v11[8] = sub_10064A12(Destination, 7);
              v11[5] = 4;
              v31 = sub_10064A12(Destination, 32);
LABEL_82:
              v11[6] = v31;
              break;
            case 17:
              v11[4] = 1;
              goto LABEL_66;
            case 16:
              v11[4] = 1;
              v7 = sub_10064A12(Destination, 2);
              if ( v7 != 0 )
              {
                switch ( v7 )
                {
                  case 1:
                    v11[5] = 4;
                    break;
                  case 2:
                    v11[5] = 128;
                    break;
                  case 3:
                    v11[5] = 132;
                    break;
                  default:
                    break;
                }
              }
              else
              {
                v11[5] = 0;
              }
              goto LABEL_81;
            case 18:
              v11[4] = 0;
              if ( v11[203] == 0 )
                v11[11] = 1;
              goto LABEL_86;
            case 19:
              v11[4] = 0;
              if ( v11[203] == 0 )
                v11[11] = 1;
              v11[5] = 0;
              v11[9] = sub_10064A12(Destination, 14);
              break;
            case 21:
              v20 = *v11 < 2;
              v11[4] = 0;
              if ( v20 )
              {
                v34 = sub_10064A12(Destination, 9);
              }
              else if ( *v11 >= 5 )
              {
                v34 = sub_10064A12(Destination, 32);
              }
              else
              {
                v34 = sub_10064A12(Destination, 10);
              }
              v11[5] = v34;
              v11[6] = sub_10064A12(Destination, 32);
              if ( v11[202] > 0 )
              {
                v35 = v11 + 11;
                while ( 1 )
                {
                  v36 = sub_10064A12(Destination, 7);
                  *v35 = v36;
                  if ( v36 == -1 )
                    goto LABEL_48;
                  ++v5;
                  ++v35;
                  if ( v5 >= v11[202] )
                    goto LABEL_115;
                }
              }
              break;
            case 20:
              v11[4] = 0;
              goto LABEL_104;
            case 22:
              v11[4] = 0;
              v37 = sub_10064A12(Destination, 14);
              v20 = *v11 < 2;
              v11[9] = v37;
              if ( v20 )
                v38 = sub_10064A12(Destination, 9);
              else
                v38 = *v11 >= 5 ? sub_10064A12(Destination, 32) : sub_10064A12(Destination, 10);
              v11[5] = v38;
              v11[6] = sub_10064A12(Destination, 32);
              if ( v11[202] > 0 )
              {
                v39 = v11 + 11;
                while ( 1 )
                {
                  v40 = sub_10064A12(Destination, 7);
                  *v39 = v40;
                  if ( v40 == -1 )
                    goto LABEL_48;
                  ++v5;
                  ++v39;
                  if ( v5 >= v11[202] )
                    goto LABEL_115;
                }
              }
              break;
            default:
              break;
          }
LABEL_115:
          if ( v11[1] == -1
            || v11[3] == -1
            || v11[7] == -1
            || v11[8] == -1
            || v11[9] == -1
            || v11[5] == -1
            || v11[6] == -1
            || v7 == -1 )
          {
LABEL_48:
            free(v11);
            return 1;
          }
LABEL_123:
          sub_10064660(Destination, (int)v11);
          sub_100646E5(Destination, (int)v11);
          *a5 = v11;
          return 0;
        }
      }
    }
  }
  free(v11);
  return 1;
}
