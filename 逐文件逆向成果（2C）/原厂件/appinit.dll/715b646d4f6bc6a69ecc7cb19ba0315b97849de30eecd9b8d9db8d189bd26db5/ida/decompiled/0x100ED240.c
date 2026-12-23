int __cdecl sub_100ED240(int a1, int a2, int a3, int a4)
{
  int v5; // eax
  int *v6; // edi
  bool v7; // zf
  int v9; // esi
  int v10; // ebx
  unsigned int v11; // eax
  unsigned __int8 *v12; // esi
  int *v13; // ebx
  int v14; // eax
  int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int i; // edi
  int *v21; // esi
  int v22; // edx
  int v23; // edx
  int v24; // [esp-10h] [ebp-30h]
  int v25; // [esp-Ch] [ebp-2Ch]
  int v26; // [esp-8h] [ebp-28h]
  int v27; // [esp-8h] [ebp-28h]
  int v28; // [esp+Ch] [ebp-14h] BYREF
  int *v29; // [esp+10h] [ebp-10h]
  int v30; // [esp+14h] [ebp-Ch]
  _BYTE v31[4]; // [esp+18h] [ebp-8h] BYREF
  int v32; // [esp+1Ch] [ebp-4h]
  int v33; // [esp+24h] [ebp+4h]

  v5 = *(_DWORD *)(a1 + 276);
  v6 = *(int **)(a1 + 352);
  *(_DWORD *)(a1 + 276) = 1;
  v7 = v6[26] == 0;
  v29 = v6;
  v32 = v5;
  if ( v7 && sub_100EB580(v6 + 26) == 0 )
    return 1;
  v9 = a3;
  v10 = a2;
  v11 = (*(int (__cdecl **)(int, int, int, int *))(a2 + 20))(a2, a3, a4, &v28) + 4;
  if ( v11 <= 0x20 )
  {
    while ( 1 )
    {
      switch ( v11 )
      {
        case 0u:
          *(_DWORD *)(a1 + 276) = v32;
          return 0;
        case 1u:
          v28 = v9 + *(_DWORD *)(v10 + 68);
          goto LABEL_29;
        case 2u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xCu:
        case 0xFu:
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x18u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
          goto LABEL_57;
        case 3u:
          if ( v10 == *(_DWORD *)(a1 + 144) )
            *(_DWORD *)(a1 + 288) = v9;
          *(_DWORD *)(a1 + 276) = v32;
          return 4;
        case 4u:
          if ( v10 == *(_DWORD *)(a1 + 144) )
            *(_DWORD *)(a1 + 288) = v28;
          *(_DWORD *)(a1 + 276) = v32;
          return 4;
        case 0xAu:
        case 0xDu:
          if ( sub_100EC4E0(v29 + 26, v10, v28, v9) == 0 )
            goto LABEL_27;
          goto LABEL_21;
        case 0xBu:
LABEL_29:
          if ( v6[28] == v6[29] )
          {
            if ( sub_100EB580(v6 + 26) == 0 )
              goto LABEL_27;
            v10 = a2;
          }
          *(_BYTE *)v6[29]++ = 10;
          goto LABEL_21;
        case 0xEu:
          v18 = (*(int (__cdecl **)(int, int))(v10 + 44))(v10, v9);
          if ( v18 < 0 || (v19 = sub_1013F360(v18, v31), v30 = v19, v19 == 0) )
          {
            if ( v10 == *(_DWORD *)(a1 + 144) )
              *(_DWORD *)(a1 + 288) = v9;
            *(_DWORD *)(a1 + 276) = v32;
            return 14;
          }
          for ( i = 0; i < v19; ++i )
          {
            v21 = v29 + 26;
            if ( v29[28] == v29[29] )
            {
              if ( sub_100EB580(v21) == 0 )
                goto LABEL_27;
              v10 = a2;
              v19 = v30;
            }
            *(_BYTE *)v21[3]++ = v31[i];
          }
          goto LABEL_21;
        case 0x20u:
          if ( *(_BYTE *)(a1 + 464) == 0 && v10 == *(_DWORD *)(a1 + 144) )
          {
            v22 = v32;
            *(_DWORD *)(a1 + 288) = v9;
            *(_DWORD *)(a1 + 276) = v22;
            return 10;
          }
          if ( sub_100EC4E0((int *)(a1 + 400), v10, v28 - *(_DWORD *)(v10 + 68), v9 + *(_DWORD *)(v10 + 68)) == 0
            || *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_100EB580((int *)(a1 + 400)) == 0
            || (**(_BYTE **)(a1 + 412) = 0, ++*(_DWORD *)(a1 + 412), (v12 = *(unsigned __int8 **)(a1 + 416)) == nullptr) )
          {
LABEL_27:
            *(_DWORD *)(a1 + 276) = v32;
            return 1;
          }
          v13 = v29;
          v14 = sub_100EB2C0(v29 + 33, v12, 0);
          v15 = v14;
          *(_DWORD *)(a1 + 412) = *(_DWORD *)(a1 + 416);
          if ( v14 == 0 )
          {
            v23 = v32;
            *((_BYTE *)v13 + 128) = *((_BYTE *)v13 + 130);
            *(_DWORD *)(a1 + 276) = v23;
            return 0;
          }
          if ( *(_BYTE *)(v14 + 28) != 0 )
          {
            if ( a2 == *(_DWORD *)(a1 + 144) )
              *(_DWORD *)(a1 + 288) = a3;
            *(_DWORD *)(a1 + 276) = v32;
            return 12;
          }
          if ( *(_DWORD *)(v14 + 12) != 0 )
          {
            if ( *(_DWORD *)(a1 + 112) != 0 )
            {
              *((_BYTE *)v13 + 131) = 0;
              v26 = *(_DWORD *)(v14 + 20);
              v25 = *(_DWORD *)(v14 + 12);
              v24 = *(_DWORD *)(v14 + 16);
              *(_BYTE *)(v14 + 28) = 1;
              v16 = (*(int (__cdecl **)(_DWORD, _DWORD, int, int, int))(a1 + 112))(
                      *(_DWORD *)(a1 + 116),
                      0,
                      v24,
                      v25,
                      v26);
              *(_BYTE *)(v15 + 28) = 0;
              if ( v16 == 0 )
              {
                *(_DWORD *)(a1 + 276) = v32;
                return 21;
              }
              if ( *((_BYTE *)v13 + 131) == 0 )
                *((_BYTE *)v13 + 128) = *((_BYTE *)v13 + 130);
            }
            else
            {
              *((_BYTE *)v13 + 128) = *((_BYTE *)v13 + 130);
            }
          }
          else
          {
            v17 = *(_DWORD *)(v14 + 4);
            v27 = v17 + *(_DWORD *)(v15 + 8);
            *(_BYTE *)(v15 + 28) = 1;
            v33 = sub_100ED240(a1, *(_DWORD *)(a1 + 228), v17, v27);
            *(_BYTE *)(v15 + 28) = 0;
            if ( v33 != 0 )
              goto LABEL_60;
          }
          v10 = a2;
LABEL_21:
          a3 = v28;
          v9 = v28;
          v11 = (*(int (__cdecl **)(int, int, int, int *))(v10 + 20))(v10, v28, a4, &v28) + 4;
          if ( v11 > 0x20 )
            goto LABEL_57;
          v6 = v29;
          break;
        default:
          abort();
      }
    }
  }
LABEL_57:
  if ( v10 == *(_DWORD *)(a1 + 144) )
    *(_DWORD *)(a1 + 288) = v9;
  v33 = 23;
LABEL_60:
  *(_DWORD *)(a1 + 276) = v32;
  return v33;
}
