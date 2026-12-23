int __cdecl sub_100ECDE0(int a1, int a2, int a3, int a4, int a5, int *a6)
{
  int v7; // esi
  int v8; // edi
  unsigned int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // edi
  _BYTE *v14; // eax
  int result; // eax
  _BYTE *v16; // eax
  char v17; // al
  _BYTE *v18; // ecx
  int *v19; // esi
  int v20; // edi
  int v21; // eax
  bool v22; // zf
  int v23; // edx
  int v24; // [esp-8h] [ebp-24h]
  int v25; // [esp+10h] [ebp-Ch] BYREF
  _BYTE v26[4]; // [esp+14h] [ebp-8h] BYREF
  int *v27; // [esp+18h] [ebp-4h]
  int v28; // [esp+24h] [ebp+8h]
  char v29; // [esp+24h] [ebp+8h]

  v7 = a4;
  v8 = a1;
  v27 = *(int **)(a1 + 352);
  v9 = (*(int (__cdecl **)(int, int, int, int *))(a2 + 16))(a2, a4, a5, &v25) + 4;
  if ( v9 > 0x2B )
  {
LABEL_57:
    if ( a2 == *(_DWORD *)(v8 + 144) )
      *(_DWORD *)(v8 + 288) = v7;
    return 23;
  }
  while ( 2 )
  {
    switch ( v9 )
    {
      case 0u:
        return 0;
      case 1u:
        v25 = v7 + *(_DWORD *)(a2 + 68);
        goto LABEL_20;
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
        goto LABEL_57;
      case 3u:
        if ( a2 == *(_DWORD *)(v8 + 144) )
          *(_DWORD *)(v8 + 288) = v7;
        return 4;
      case 4u:
        if ( a2 == *(_DWORD *)(v8 + 144) )
          *(_DWORD *)(v8 + 288) = v25;
        return 4;
      case 0xAu:
        if ( sub_100EC4E0(a6, a2, v25, v7) == 0 )
          return 1;
        goto LABEL_56;
      case 0xBu:
      case 0x2Bu:
LABEL_20:
        if ( (_BYTE)a3 == 0 && (a6[3] == a6[4] || *(_BYTE *)(a6[3] - 1) == 32) )
          goto LABEL_56;
        if ( a6[3] == a6[2] && sub_100EB580(a6) == 0 )
          return 1;
        v16 = (_BYTE *)a6[3];
        if ( v16 == nullptr )
          return 1;
        *v16 = 32;
        ++a6[3];
        goto LABEL_56;
      case 0xDu:
        v17 = (*(int (__cdecl **)(int, int, int))(a2 + 48))(a2, v7 + *(_DWORD *)(a2 + 68), v25 - *(_DWORD *)(a2 + 68));
        v29 = v17;
        if ( v17 != 0 )
        {
          if ( a6[3] == a6[2] )
          {
            if ( sub_100EB580(a6) == 0 )
              return 1;
            v17 = v29;
          }
          v18 = (_BYTE *)a6[3];
          if ( v18 == nullptr )
            return 1;
          *v18 = v17;
          ++a6[3];
          goto LABEL_56;
        }
        if ( sub_100EC4E0((int *)(a1 + 424), a2, v25 - *(_DWORD *)(a2 + 68), v7 + *(_DWORD *)(a2 + 68)) == 0
          || *(_DWORD *)(a1 + 436) == *(_DWORD *)(a1 + 432) && sub_100EB580((int *)(a1 + 424)) == 0 )
        {
          return 1;
        }
        *(_BYTE *)(*(_DWORD *)(a1 + 436))++ = 0;
        if ( *(_DWORD *)(a1 + 440) == 0 )
          return 1;
        v19 = v27;
        v20 = sub_100EB2C0(v27, *(unsigned __int8 **)(a1 + 440), 0);
        *(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 440);
        if ( a6 == v19 + 20 )
        {
          if ( *(_DWORD *)(a1 + 272) != 0 )
          {
            v21 = 0;
            v22 = *((_BYTE *)v19 + 130) != 0 ? *(_DWORD *)(a1 + 300) == 0 : *((_BYTE *)v19 + 129) == 0;
            LOBYTE(v21) = v22;
            if ( v21 != 0 )
            {
LABEL_49:
              if ( v20 == 0 )
                return 11;
              if ( *(_BYTE *)(v20 + 30) == 0 )
                return 24;
              goto LABEL_52;
            }
          }
        }
        else if ( *((_BYTE *)v19 + 129) == 0 || *((_BYTE *)v19 + 130) != 0 )
        {
          goto LABEL_49;
        }
        if ( v20 == 0 )
        {
          if ( a6 == (int *)(a1 + 400) && *(_DWORD *)(a1 + 80) != 0 )
            sub_100EB0D0(v25, a2, a1, a4);
          goto LABEL_56;
        }
LABEL_52:
        if ( *(_BYTE *)(v20 + 28) != 0 )
        {
          if ( a2 == *(_DWORD *)(a1 + 144) )
            *(_DWORD *)(a1 + 288) = a4;
          return 12;
        }
        if ( *(_DWORD *)(v20 + 24) != 0 )
        {
          if ( a2 == *(_DWORD *)(a1 + 144) )
            *(_DWORD *)(a1 + 288) = a4;
          return 15;
        }
        v23 = *(_DWORD *)(v20 + 4);
        if ( v23 == 0 )
        {
          if ( a2 == *(_DWORD *)(a1 + 144) )
            *(_DWORD *)(a1 + 288) = a4;
          return 16;
        }
        v24 = v23 + *(_DWORD *)(v20 + 8);
        *(_BYTE *)(v20 + 28) = 1;
        result = sub_100ECDE0(a1, *(_DWORD *)(a1 + 228), a3, v23, v24, a6);
        *(_BYTE *)(v20 + 28) = 0;
        if ( result != 0 )
          return result;
        goto LABEL_56;
      case 0xEu:
        v10 = (*(int (__cdecl **)(int, int))(a2 + 44))(a2, v7);
        if ( v10 < 0 )
          goto LABEL_68;
        if ( (_BYTE)a3 == 0 && v10 == 32 && (a6[3] == a6[4] || *(_BYTE *)(a6[3] - 1) == 32) )
          goto LABEL_56;
        v11 = sub_1013F360(v10, v26);
        v12 = v11;
        v28 = v11;
        if ( v11 == 0 )
        {
LABEL_68:
          if ( a2 == *(_DWORD *)(v8 + 144) )
            *(_DWORD *)(v8 + 288) = v7;
          return 14;
        }
        v13 = 0;
        if ( v11 <= 0 )
        {
LABEL_56:
          a4 = v25;
          v7 = v25;
          v8 = a1;
          v9 = (*(int (__cdecl **)(int, int, int, int *))(a2 + 16))(a2, v25, a5, &v25) + 4;
          if ( v9 > 0x2B )
            goto LABEL_57;
          continue;
        }
        while ( 1 )
        {
          if ( a6[3] == a6[2] )
          {
            if ( sub_100EB580(a6) == 0 )
              return 1;
            v12 = v28;
          }
          v14 = (_BYTE *)a6[3];
          if ( v14 == nullptr )
            return 1;
          *v14 = v26[v13];
          ++a6[3];
          if ( ++v13 >= v12 )
            goto LABEL_56;
        }
      default:
        abort();
    }
  }
}
