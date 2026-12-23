int __cdecl sub_100EDF10(_DWORD *a1, int a2, int a3, int *a4)
{
  int v4; // ebp
  _DWORD *v5; // esi
  int (__cdecl **v6)(_DWORD, int, int, _DWORD **); // eax
  int v7; // edi
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  int (__cdecl **v12)(_DWORD, int, int, _DWORD **); // eax
  int v13; // ecx
  int v15; // ebx
  int *v16; // eax
  int v17; // [esp-8h] [ebp-18h]

  v4 = a3;
  v5 = a1;
  v6 = (int (__cdecl **)(_DWORD, int, int, _DWORD **))a1[36];
  v7 = a2;
  v17 = a3;
  a1[70] = sub_100EDF10;
  v5[72] = v7;
  a1 = nullptr;
  v8 = (*v6)(v6, v7, v17, &a1);
  v9 = (int)a1;
  v10 = v8 + 15;
  v5[73] = a1;
  if ( v10 <= 0x1E )
  {
    while ( 2 )
    {
      switch ( v10 )
      {
        case 0u:
          if ( v5[20] != 0 )
          {
            v15 = v5[36];
            v5[73] = v9;
            sub_100EB0D0(v9, v15, (int)v5, v7);
            v9 = (int)a1;
          }
          if ( a4 != nullptr )
            *a4 = v9;
          return 0;
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xCu:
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
        case 0x1Bu:
        case 0x1Du:
          return 9;
        case 0xBu:
          v16 = a4;
          if ( a4 != nullptr )
            goto LABEL_17;
          return 0;
        case 0xDu:
          v16 = a4;
          if ( a4 != nullptr )
            goto LABEL_17;
          return 6;
        case 0xEu:
          v16 = a4;
          if ( a4 == nullptr )
            return 5;
LABEL_17:
          *v16 = v7;
          return 0;
        case 0xFu:
          v5[72] = v9;
          return 4;
        case 0x1Au:
          v11 = sub_100ED6D0((int)v5, v7, v9);
          goto LABEL_7;
        case 0x1Cu:
          v11 = sub_100ED7F0(v9, v7, v5[36], (int)v5);
LABEL_7:
          if ( v11 != 0 )
            goto LABEL_8;
          return 1;
        case 0x1Eu:
          if ( v5[20] != 0 )
          {
            sub_100EB0D0(v9, v5[36], (int)v5, v7);
LABEL_8:
            v9 = (int)a1;
          }
          v7 = v9;
          v5[72] = v9;
          v12 = (int (__cdecl **)(_DWORD, int, int, _DWORD **))v5[36];
          a1 = nullptr;
          v13 = (*v12)(v12, v7, v4, &a1);
          v9 = (int)a1;
          v10 = v13 + 15;
          v5[73] = a1;
          if ( v10 > 0x1E )
            return 9;
          continue;
      }
    }
  }
  return 9;
}
