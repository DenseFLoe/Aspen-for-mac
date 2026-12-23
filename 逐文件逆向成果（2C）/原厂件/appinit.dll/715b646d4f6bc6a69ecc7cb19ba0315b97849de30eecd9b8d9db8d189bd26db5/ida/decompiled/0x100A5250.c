int __usercall sub_100A5250@<eax>(int a1@<eax>, int a2, int a3)
{
  int v3; // edi
  int v5; // ecx
  int v6; // edx
  _DWORD *v7; // eax
  int v8; // ebp
  char v9; // al
  unsigned int v10; // eax
  int v11; // ebx
  int v12; // edi
  int v13; // ecx
  int i; // ebx
  _DWORD *v15; // ecx
  const char *v16; // eax
  _DWORD *v17; // eax
  int v19; // [esp+14h] [ebp-34h]
  unsigned int v20; // [esp+28h] [ebp-20h]
  int v21; // [esp+2Ch] [ebp-1Ch]
  int v22; // [esp+30h] [ebp-18h]
  int v23; // [esp+34h] [ebp-14h]
  _DWORD v24[2]; // [esp+38h] [ebp-10h] BYREF
  _DWORD v25[2]; // [esp+40h] [ebp-8h] BYREF

  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = a3;
    v7 = (_DWORD *)(a3 + 368 * v5);
    v21 = v5;
    if ( *v7 == 7 )
    {
      do
      {
        v7 += 92;
        ++v5;
      }
      while ( *v7 == 7 );
      v21 = v5;
    }
    v8 = 368 * v5 + a3;
    if ( v3 < *(_DWORD *)(v8 + 28) )
    {
      do
      {
        v9 = *(_BYTE *)(v3 + a2);
        if ( v9 == 37 && *(_BYTE *)(v3 + a2 + 1) == 37 )
        {
          (*(void (__cdecl **)(int, int))a1)(a1, 37);
          v3 += 2;
        }
        else
        {
          (*(void (__cdecl **)(int, _DWORD))a1)(a1, v9);
          ++v3;
        }
      }
      while ( v3 < *(_DWORD *)(v8 + 28) );
      v6 = a3;
    }
    if ( *(_DWORD *)v8 == -1 )
      return *(_DWORD *)(a1 + 20);
    v10 = *(_DWORD *)(v8 + 4);
    v11 = *(_DWORD *)(v8 + 8);
    v20 = v10;
    if ( (v10 & 0x20000) != 0 )
    {
      v11 = *(_DWORD *)(368 * v11 + v6 + 40);
      if ( v11 < 0 )
      {
        v10 = v10 & 0xFFFFDFF7 | 8;
        v20 = v10;
        v11 = -v11;
      }
    }
    if ( (v10 & 0x40000) == 0
      || (v12 = *(_DWORD *)(v8 + 12), (v10 & 0x80000) != 0) && (v12 = *(_DWORD *)(368 * v12 + v6 + 40)) < 0 )
    {
      v12 = -1;
    }
    v13 = *(_DWORD *)(v8 + 20);
    if ( v13 == -1 )
    {
      v13 = *(_DWORD *)(v8 + 16);
      if ( (v10 & 0x200000) != 0 )
        v13 = *(_DWORD *)(368 * v13 + v6 + 40);
    }
    switch ( *(_DWORD *)v8 )
    {
      case 1:
        sub_100A2550(*(_QWORD *)(v8 + 40), v10, v11, v12, v13);
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
      case 2:
        sub_100A2BD0((int (__cdecl **)(_DWORD, int))a1, *(double *)(v8 + 40), v10, v11, v12, v13);
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
      case 3:
        v23 = v10 & 0x1000000;
        if ( (v10 & 0x1000000) != 0 )
        {
          (*(void (__cdecl **)(int, int))a1)(a1, 34);
          LOBYTE(v10) = v20;
        }
        v22 = v10 & 8;
        if ( (v10 & 8) == 0 && --v11 > 0 )
        {
          do
          {
            (*(void (__cdecl **)(int, int))a1)(a1, 32);
            --v11;
          }
          while ( v11 > 0 );
          LOBYTE(v10) = v20;
        }
        sub_100A2970(*(_DWORD *)(v8 + 40), (int (__cdecl **)(_DWORD, int))a1, v10);
        if ( v22 != 0 )
        {
          for ( i = v11 - 1; i > 0; --i )
            (*(void (__cdecl **)(int, int))a1)(a1, 32);
        }
        if ( v23 == 0 )
          goto LABEL_63;
        (*(void (__cdecl **)(int, int))a1)(a1, 34);
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
      case 4:
        sub_100A2AC0((int (__cdecl **)(_DWORD, int))a1, *(const char **)(v8 + 40), v10, v11, v12);
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
      case 5:
        v19 = *(_DWORD *)(v8 + 40);
        v24[0] = a1;
        v24[1] = v8;
        sub_100A3C40(v24, v19);
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
      case 6:
        v15 = *(_DWORD **)(v8 + 40);
        if ( v15 == nullptr )
          goto LABEL_63;
        if ( (v10 & 0x400) != 0 )
        {
          *v15 = *(_DWORD *)(a1 + 24);
          v3 = *(_DWORD *)(v8 + 32);
          v5 = v21 + 1;
        }
        else if ( (v10 & 0x800) != 0 )
        {
          *v15 = *(_DWORD *)(a1 + 24);
          v3 = *(_DWORD *)(v8 + 32);
          v5 = v21 + 1;
        }
        else if ( (v10 & 0x1000) != 0 )
        {
          *(_QWORD *)v15 = *(int *)(a1 + 24);
          v3 = *(_DWORD *)(v8 + 32);
          v5 = v21 + 1;
        }
        else if ( (v10 & 0x100) != 0 )
        {
          *(_QWORD *)v15 = *(int *)(a1 + 24);
          v3 = *(_DWORD *)(v8 + 32);
          v5 = v21 + 1;
        }
        else if ( (v10 & 0x80u) == 0 && (v10 & 0x20) != 0 )
        {
          *(_WORD *)v15 = *(_WORD *)(a1 + 24);
          v3 = *(_DWORD *)(v8 + 32);
          v5 = v21 + 1;
        }
        else
        {
          *v15 = *(_DWORD *)(a1 + 24);
          v3 = *(_DWORD *)(v8 + 32);
          v5 = v21 + 1;
        }
        break;
      case 9:
        v16 = (const char *)sub_100BAE30(*(_DWORD *)(v8 + 40));
        if ( v16 != nullptr )
        {
          sub_100A2AC0((int (__cdecl **)(_DWORD, int))a1, v16, v20, v11, v12);
        }
        else
        {
          (*(void (__cdecl **)(int, int))a1)(a1, 35);
          sub_100A2550(*(int *)(v8 + 40), v20, v11, v12, 10);
        }
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
      case 0xA:
        if ( (*(_DWORD *)(v8 + 4) & 0x8000000) != 0 )
        {
          if ( v21 <= 0 && *(_DWORD *)(v8 - 368) != 7 )
            goto LABEL_63;
          v17 = *(_DWORD **)(v8 - 328);
        }
        else
        {
          v17 = sub_100A1200(v8 + 48, nullptr);
        }
        if ( v17 != nullptr )
        {
          v25[0] = a1;
          v25[1] = v8;
          ((void (__cdecl *)(_DWORD *))v17[1])(v25);
        }
      default:
LABEL_63:
        v3 = *(_DWORD *)(v8 + 32);
        v5 = v21 + 1;
        break;
    }
  }
}
