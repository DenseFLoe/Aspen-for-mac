int __usercall sub_100EBA00@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, int *a3, int a4, _DWORD *a5)
{
  bool v7; // zf
  int v8; // eax
  int *v9; // ebp
  int *v10; // edi
  int v11; // edx
  int v12; // eax
  int i; // ecx
  unsigned int v14; // eax
  void (__cdecl *v15)(int, char *, int); // eax
  void (__cdecl *v16)(_DWORD, int, int); // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  void (__cdecl *v22)(_DWORD); // eax
  int v23; // [esp-Ch] [ebp-2Ch]
  int v24; // [esp-4h] [ebp-24h]
  int v25; // [esp-4h] [ebp-24h]
  char v26; // [esp+13h] [ebp-Dh] BYREF
  int v27; // [esp+14h] [ebp-Ch] BYREF
  int v28; // [esp+18h] [ebp-8h] BYREF
  int v29; // [esp+1Ch] [ebp-4h] BYREF

  v7 = a1 == a2[36];
  v8 = *a3;
  v28 = *a3;
  if ( v7 )
  {
    v9 = a2 + 72;
    a2[72] = v8;
    v10 = a2 + 73;
  }
  else
  {
    v9 = (int *)a2[75];
    v10 = v9 + 1;
  }
  *v9 = v8;
  v11 = v28;
  *a3 = 0;
  v12 = (*(int (__cdecl **)(int, int, int, int *))(a1 + 8))(a1, v11, a4, &v27);
  i = v27;
  v14 = v12 + 4;
  *v10 = v27;
  if ( v14 <= 0x2C )
  {
    while ( 2 )
    {
      switch ( v14 )
      {
        case 0u:
        case 3u:
          if ( a5 == nullptr )
            return 20;
          *a5 = v28;
          return 0;
        case 1u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xCu:
        case 0xDu:
        case 0xEu:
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
        case 0x20u:
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
        case 0x25u:
        case 0x26u:
        case 0x27u:
        case 0x28u:
        case 0x29u:
        case 0x2Au:
        case 0x2Bu:
          break;
        case 2u:
          if ( a5 == nullptr )
            return 6;
          *a5 = v28;
          return 0;
        case 4u:
          *v9 = i;
          return 4;
        case 0xAu:
          v16 = (void (__cdecl *)(_DWORD, int, int))a2[15];
          if ( v16 != nullptr )
          {
            if ( *(_BYTE *)(a1 + 72) != 0 )
            {
              v16(a2[1], v28, i - v28);
              goto LABEL_19;
            }
            v24 = a2[12];
            v29 = a2[11];
            (*(void (__cdecl **)(int, int *, int, int *, int))(a1 + 60))(a1, &v28, i, &v29, v24);
            v17 = v29;
            *v10 = v27;
            ((void (__cdecl *)(_DWORD, _DWORD, int))a2[15])(a2[1], a2[11], v17 - a2[11]);
            v18 = v28;
            for ( i = v27; v28 != v27; i = v27 )
            {
              *v9 = v18;
              v25 = a2[12];
              v29 = a2[11];
              (*(void (__cdecl **)(int, int *, int, int *, int))(a1 + 60))(a1, &v28, i, &v29, v25);
              v19 = v29;
              *v10 = v27;
              ((void (__cdecl *)(_DWORD, _DWORD, int))a2[15])(a2[1], a2[11], v19 - a2[11]);
              v18 = v28;
            }
            goto LABEL_20;
          }
          if ( a2[20] == 0 )
            goto LABEL_20;
          goto LABEL_18;
        case 0xBu:
          v15 = (void (__cdecl *)(int, char *, int))a2[15];
          if ( v15 != nullptr )
          {
            v23 = a2[1];
            v26 = 10;
            v15(v23, &v26, 1);
          }
          else
          {
            if ( a2[20] == 0 )
              goto LABEL_20;
LABEL_18:
            sub_100EB0D0(i, a1, (int)a2, v28);
          }
LABEL_19:
          i = v27;
LABEL_20:
          v28 = i;
          *v9 = i;
          v20 = (*(int (__cdecl **)(int, int, int, int *))(a1 + 8))(a1, v28, a4, &v27);
          i = v27;
          v14 = v20 + 4;
          *v10 = v27;
          if ( v14 > 0x2C )
            break;
          continue;
        case 0x2Cu:
          v22 = (void (__cdecl *)(_DWORD))a2[19];
          if ( v22 != nullptr )
          {
            v22(a2[1]);
            *a3 = v27;
            return 0;
          }
          else
          {
            if ( a2[20] != 0 )
            {
              sub_100EB0D0(i, a1, (int)a2, v28);
              i = v27;
            }
            *a3 = i;
            return 0;
          }
        default:
          abort();
      }
      break;
    }
  }
  *v9 = i;
  return 23;
}
