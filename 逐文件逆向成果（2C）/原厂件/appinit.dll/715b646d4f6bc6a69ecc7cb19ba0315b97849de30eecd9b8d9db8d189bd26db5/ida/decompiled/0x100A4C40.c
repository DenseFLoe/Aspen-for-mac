int __usercall sub_100A4C40@<eax>(double a1@<st0>, _DWORD *a2, _BYTE *a3, int a4)
{
  _DWORD *v4; // edi
  void (__cdecl *v6)(_DWORD *, int *); // edx
  int v7; // esi
  int v8; // ebx
  _DWORD *v9; // eax
  int *v10; // ebp
  char v11; // al
  int v12; // ecx
  int v13; // ebx
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  _DWORD *v17; // eax
  int v18; // esi
  int v19; // eax
  int v20; // edi
  int v21; // ebx
  _DWORD *v22; // ecx
  int v23; // eax
  _DWORD *v24; // edi
  int v25; // ecx
  void (__cdecl *v26)(_DWORD *); // eax
  int v27; // [esp+4h] [ebp-420h]
  int v28; // [esp+8h] [ebp-41Ch] BYREF
  int C; // [esp+Ch] [ebp-418h] BYREF
  __int64 v30; // [esp+10h] [ebp-414h] BYREF
  int v31; // [esp+18h] [ebp-40Ch]
  int v32; // [esp+1Ch] [ebp-408h] BYREF
  _DWORD v33[257]; // [esp+20h] [ebp-404h] BYREF

  v4 = a2;
  if ( *a3 == 0 )
    return 0;
  v6 = (void (__cdecl *)(_DWORD *, int *))a2[1];
  v7 = 0;
  v8 = 0;
  v27 = 0;
  v31 = 0;
  v6(a2, &v28);
  while ( 1 )
  {
    v9 = (_DWORD *)(a4 + 368 * v8);
    if ( *v9 == 7 )
    {
      do
      {
        v9 += 92;
        ++v8;
      }
      while ( *v9 == 7 );
      v31 = v8;
    }
    v10 = (int *)(368 * v8 + a4);
    if ( v7 < v10[7] )
      break;
LABEL_20:
    v12 = *v10;
    if ( *v10 == -1 )
      goto LABEL_87;
    if ( v28 == -1 && v12 != 6 )
    {
      if ( v27 <= 0 )
      {
        v20 = -1;
        goto LABEL_90;
      }
LABEL_87:
      v20 = v27;
      goto LABEL_90;
    }
    v14 = v10[2];
    C = v10[1];
    v13 = C;
    if ( (C & 0x20000) != 0 )
      v14 = *(_DWORD *)(368 * v14 + a4 + 40);
    v15 = v10[5];
    if ( v15 == -1 )
    {
      v15 = v10[4];
      if ( (C & 0x200000) != 0 )
        v15 = *(_DWORD *)(368 * v15 + a4 + 40);
    }
    v16 = v12 - 1;
    switch ( v12 )
    {
      case 1:
        if ( v15 == 0 )
          v15 = 10;
        if ( sub_100A4150((int)a2, &v30, C, v14, v15) == 0 )
          goto LABEL_87;
        if ( (v13 & 0x4000000) == 0 )
        {
          ++v27;
          v17 = (_DWORD *)v10[10];
          if ( (v13 & 0x400) != 0 )
          {
            *v17 = v30;
          }
          else if ( (v13 & 0x800) != 0 )
          {
            *v17 = v30;
          }
          else if ( (v13 & 0x1000) != 0 )
          {
            *(_QWORD *)v17 = v30;
          }
          else if ( (v13 & 0x100) != 0 )
          {
            *(_QWORD *)v17 = v30;
          }
          else if ( (v13 & 0x80u) == 0 && (v13 & 0x20) != 0 )
          {
            *(_WORD *)v17 = v30;
          }
          else
          {
            *v17 = v30;
          }
        }
        goto LABEL_85;
      case 2:
        v18 = C & 0x4000000;
        if ( (C & 0x4000000) != 0 )
          v19 = sub_100A4610((int)a2, a1, nullptr, C, v14);
        else
          v19 = sub_100A4610((int)a2, a1, (double *)v10[10], C, v14);
        goto LABEL_82;
      case 3:
        if ( v14 == 0 )
          v14 = 1;
        v18 = C & 0x4000000;
        if ( (C & 0x4000000) != 0 )
          v19 = sub_100A43C0((int)a2, 0, C, v14);
        else
          v19 = sub_100A43C0((int)a2, v10[10], C, v14);
        goto LABEL_82;
      case 4:
        v18 = C & 0x4000000;
        if ( (C & 0x4000000) != 0 )
          v19 = sub_100A4520((int)a2, v16, 0, C, v14);
        else
          v19 = sub_100A4520((int)a2, v16, v10[10], C, v14);
        goto LABEL_82;
      case 5:
        v18 = C & 0x4000000;
        if ( (C & 0x4000000) != 0 )
          v24 = nullptr;
        else
          v24 = (_DWORD *)v10[10];
        v19 = sub_100A4B80((int)a2, C, v24);
        goto LABEL_82;
      case 6:
        v22 = (_DWORD *)v10[10];
        if ( v22 != nullptr )
        {
          v23 = a2[5];
          if ( v28 != -1 )
            --v23;
          if ( (C & 0x400) != 0 )
          {
            *v22 = v23;
          }
          else if ( (C & 0x800) != 0 )
          {
            *v22 = v23;
          }
          else if ( (C & 0x1000) != 0 )
          {
            *(_QWORD *)v22 = v23;
          }
          else if ( (C & 0x100) != 0 )
          {
            *(_QWORD *)v22 = v23;
          }
          else if ( (C & 0x80u) == 0 && (C & 0x20) != 0 )
          {
            *(_WORD *)v22 = v23;
          }
          else
          {
            *v22 = v23;
          }
        }
        goto LABEL_85;
      case 7:
        goto LABEL_85;
      case 8:
        for ( ; a3[v7] != 91; ++v7 )
          ;
        v32 = v7 + 1;
        memset(v33, 0, sizeof(v33));
        v20 = sub_100A3D60(&C, &v32, v33, (int)a3);
        if ( v20 < 0 )
          goto LABEL_90;
        v18 = C & 0x4000000;
        if ( (C & 0x4000000) != 0 )
          v21 = 0;
        else
          v21 = v10[10];
        v19 = sub_100A4590(v21, (int)a2, (int)v33, C, v10[2]);
LABEL_82:
        if ( v19 == 0 )
          goto LABEL_87;
        if ( v18 == 0 )
          ++v27;
LABEL_85:
        v25 = a2[4];
        ++v31;
        v7 = v10[8];
        v8 = v31;
        v28 = v25;
        v4 = a2;
        break;
      default:
        goto LABEL_89;
    }
  }
  while ( 1 )
  {
    v11 = a3[v7];
    if ( v11 != 37 || a3[v7 + 1] != 37 )
    {
      if ( isspace(v11) != 0 )
      {
        for ( C = v4[4]; isspace(C) != 0; ((void (__cdecl *)(_DWORD *, int *))v4[1])(v4, &C) )
          ;
        v28 = C;
      }
      else
      {
        if ( v28 != (char)a3[v7] )
          goto LABEL_87;
        ((void (__cdecl *)(_DWORD *, int *))v4[1])(v4, &v28);
      }
      ++v7;
      goto LABEL_19;
    }
    if ( v28 != 37 )
      break;
    ((void (__cdecl *)(_DWORD *, int *))v4[1])(v4, &v28);
    v7 += 2;
LABEL_19:
    if ( v7 >= v10[7] )
      goto LABEL_20;
  }
LABEL_89:
  v20 = -2 - (v7 << 8);
LABEL_90:
  v26 = (void (__cdecl *)(_DWORD *))a2[2];
  if ( v26 != nullptr )
    v26(a2);
  return v20;
}
