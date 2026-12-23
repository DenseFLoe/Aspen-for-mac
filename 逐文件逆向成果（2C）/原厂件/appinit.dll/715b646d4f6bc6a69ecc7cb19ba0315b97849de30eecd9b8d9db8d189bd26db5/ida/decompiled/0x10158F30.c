int __cdecl sub_10158F30(int *a1, unsigned __int8 *Src, size_t Size, int a4, _BYTE *a5, int a6)
{
  int v6; // ecx
  _DWORD *v7; // esi
  int v8; // ebx
  int (__cdecl *v9)(int *, unsigned __int8 *, size_t, int, _BYTE *, int); // ecx
  int v11; // ebp
  int v12; // edi
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int *v17; // [esp+8h] [ebp-4h]

  v6 = *(_DWORD *)(a6 + 16);
  v7 = nullptr;
  v8 = 0;
  v17 = nullptr;
  if ( v6 != 0 )
  {
    v9 = *(int (__cdecl **)(int *, unsigned __int8 *, size_t, int, _BYTE *, int))(v6 + 20);
    if ( v9 != nullptr )
      return v9(a1, Src, Size, a4, a5, a6);
  }
  v11 = a4;
  v12 = (int)a1;
  if ( *(_DWORD *)(a6 + 4) != -4 )
  {
LABEL_11:
    switch ( v11 )
    {
      case 1:
        if ( Size != 1 )
        {
          sub_100F7360(13, 204, 106, (int)"crypto\\asn1\\tasn_dec.c", 818);
          goto LABEL_44;
        }
        *(_DWORD *)v12 = *Src;
        goto LABEL_14;
      case 2:
      case 10:
        if ( sub_1018A0B0(v12, &Src, Size) == 0 )
          goto LABEL_44;
        *(_DWORD *)(*(_DWORD *)v12 + 4) = v11 | *(_DWORD *)(*(_DWORD *)v12 + 4) & 0x100;
        goto LABEL_14;
      case 3:
        v14 = sub_1018ACA0(v12, &Src, Size);
        goto LABEL_13;
      case 5:
        if ( Size != 0 )
        {
          sub_100F7360(13, 204, 144, (int)"crypto\\asn1\\tasn_dec.c", 810);
          goto LABEL_44;
        }
        *(_DWORD *)v12 = 1;
        goto LABEL_14;
      case 6:
        v14 = sub_1015B070(v12, (int)&Src, Size);
LABEL_13:
        if ( v14 != 0 )
          goto LABEL_14;
        goto LABEL_44;
      default:
        if ( v11 == 30 )
        {
          if ( (Size & 1) != 0 )
          {
            sub_100F7360(13, 204, 214, (int)"crypto\\asn1\\tasn_dec.c", 860);
            goto LABEL_44;
          }
        }
        else if ( v11 == 28 && (Size & 3) != 0 )
        {
          sub_100F7360(13, 204, 215, (int)"crypto\\asn1\\tasn_dec.c", 865);
          goto LABEL_44;
        }
        v15 = *(_DWORD *)v12;
        if ( *(_DWORD *)v12 != 0 )
        {
          *(_DWORD *)(v15 + 4) = v11;
        }
        else
        {
          v16 = sub_1015D7C0(v11);
          v15 = v16;
          if ( v16 == 0 )
          {
            sub_100F7360(13, 204, 65, (int)"crypto\\asn1\\tasn_dec.c", 872);
LABEL_43:
            v8 = 0;
            goto LABEL_44;
          }
          *(_DWORD *)v12 = v16;
        }
        if ( *a5 != 0 )
        {
          sub_100F4610(*(void **)(v15 + 8));
          *(_DWORD *)(v15 + 8) = Src;
          *(_DWORD *)v15 = Size;
          *a5 = 0;
        }
        else if ( sub_1015D6E0(v15, Src, Size) == 0 )
        {
          sub_100F7360(13, 204, 65, (int)"crypto\\asn1\\tasn_dec.c", 888);
          sub_1015D650((void *)v15);
          *(_DWORD *)v12 = 0;
          goto LABEL_43;
        }
LABEL_14:
        if ( v7 != nullptr && v11 == 5 )
          v7[1] = 0;
        v8 = 1;
        break;
    }
    return v8;
  }
  v7 = (_DWORD *)*a1;
  if ( *a1 != 0 )
  {
LABEL_8:
    if ( v11 != *v7 )
      sub_1015AB00(v7, v11, 0);
    v17 = a1;
    v12 = (int)(v7 + 1);
    goto LABEL_11;
  }
  v13 = sub_101572F0();
  v7 = (_DWORD *)v13;
  if ( v13 != 0 )
  {
    *a1 = v13;
    goto LABEL_8;
  }
LABEL_44:
  sub_101572D0((char)v7);
  if ( v17 == nullptr )
    return v8;
  *v17 = 0;
  return 0;
}
