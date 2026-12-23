_DWORD *__cdecl sub_101F7060(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // edi
  _DWORD *v5; // esi
  int v6; // eax
  _DWORD *v7; // eax
  void **v8; // ebx
  _DWORD *v9; // eax
  unsigned int v10; // ecx
  _DWORD *v11; // eax
  void **v12; // ebx
  _DWORD *v13; // eax
  unsigned int v14; // ecx
  _DWORD *v15; // eax
  void **v16; // ebx
  _DWORD *v17; // eax
  unsigned int v18; // ecx
  _DWORD *v19; // eax
  void **v20; // ebx
  _DWORD *v21; // eax
  unsigned int v22; // ecx
  _DWORD *v23; // eax
  void **v24; // ebx
  _DWORD *v25; // eax
  unsigned int v26; // ecx
  _DWORD *v27; // eax
  void **v28; // ebx
  _DWORD *v29; // eax
  unsigned int v30; // ecx
  _DWORD *v31; // eax
  _DWORD *v33; // [esp+Ch] [ebp-4h]
  int i; // [esp+18h] [ebp+8h]

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v33 = a3;
    v5 = a3 + 8;
    v6 = (char *)a1 - (char *)a3 - 32;
    for ( i = v6; ; v6 = i )
    {
      *v3 = *(_DWORD *)((char *)v5 + v6);
      *(v5 - 7) = *(v4 - 7);
      *(v5 - 6) = *(v4 - 6);
      if ( v5 != v4 )
      {
        if ( *v5 >= 0x10u )
        {
          v7 = (_DWORD *)*(v5 - 5);
          if ( (unsigned int)(*v5 + 1) >= 0x1000 )
          {
            if ( (unsigned int)v7 - *(v7 - 1) - 4 > 0x1F )
              goto LABEL_55;
            v7 = (_DWORD *)*(v7 - 1);
          }
          operator delete(v7);
        }
        *(v5 - 1) = 0;
        *v5 = 15;
        *((_BYTE *)v5 - 20) = 0;
        *(_OWORD *)(v5 - 5) = *(_OWORD *)(v4 - 5);
        *(_QWORD *)(v5 - 1) = *(_QWORD *)(v4 - 1);
        *(v4 - 1) = 0;
        *v4 = 15;
        *((_BYTE *)v4 - 20) = 0;
      }
      v8 = (void **)(v5 + 1);
      v9 = v4 + 1;
      if ( v5 + 1 != v4 + 1 )
      {
        v10 = v5[6];
        if ( v10 >= 0x10 )
        {
          v11 = *v8;
          if ( v10 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v11 - *(v11 - 1) - 4 > 0x1F )
              goto LABEL_55;
            v11 = (_DWORD *)*(v11 - 1);
          }
          operator delete(v11);
          v9 = v4 + 1;
        }
        v5[5] = 0;
        v5[6] = 15;
        *(_BYTE *)v8 = 0;
        *(_OWORD *)v8 = *(_OWORD *)v9;
        *(_QWORD *)(v5 + 5) = *((_QWORD *)v9 + 2);
        v4[5] = 0;
        v4[6] = 15;
        *(_BYTE *)v9 = 0;
      }
      v12 = (void **)(v5 + 7);
      v13 = v4 + 7;
      if ( v5 + 7 != v4 + 7 )
      {
        v14 = v5[12];
        if ( v14 >= 0x10 )
        {
          v15 = *v12;
          if ( v14 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v15 - *(v15 - 1) - 4 > 0x1F )
              goto LABEL_55;
            v15 = (_DWORD *)*(v15 - 1);
          }
          operator delete(v15);
          v13 = v4 + 7;
        }
        v5[11] = 0;
        v5[12] = 15;
        *(_BYTE *)v12 = 0;
        *(_OWORD *)v12 = *(_OWORD *)v13;
        *(_QWORD *)(v5 + 11) = *((_QWORD *)v13 + 2);
        v4[11] = 0;
        v4[12] = 15;
        *(_BYTE *)v13 = 0;
      }
      v16 = (void **)(v5 + 13);
      v17 = v4 + 13;
      if ( v5 + 13 != v4 + 13 )
      {
        v18 = v5[18];
        if ( v18 >= 0x10 )
        {
          v19 = *v16;
          if ( v18 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v19 - *(v19 - 1) - 4 > 0x1F )
              goto LABEL_55;
            v19 = (_DWORD *)*(v19 - 1);
          }
          operator delete(v19);
          v17 = v4 + 13;
        }
        v5[17] = 0;
        v5[18] = 15;
        *(_BYTE *)v16 = 0;
        *(_OWORD *)v16 = *(_OWORD *)v17;
        *(_QWORD *)(v5 + 17) = *((_QWORD *)v17 + 2);
        v4[17] = 0;
        v4[18] = 15;
        *(_BYTE *)v17 = 0;
      }
      v20 = (void **)(v5 + 19);
      v21 = v4 + 19;
      if ( v5 + 19 != v4 + 19 )
      {
        v22 = v5[24];
        if ( v22 >= 0x10 )
        {
          v23 = *v20;
          if ( v22 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v23 - *(v23 - 1) - 4 > 0x1F )
              goto LABEL_55;
            v23 = (_DWORD *)*(v23 - 1);
          }
          operator delete(v23);
          v21 = v4 + 19;
        }
        v5[23] = 0;
        v5[24] = 15;
        *(_BYTE *)v20 = 0;
        *(_OWORD *)v20 = *(_OWORD *)v21;
        *(_QWORD *)(v5 + 23) = *((_QWORD *)v21 + 2);
        v4[23] = 0;
        v4[24] = 15;
        *(_BYTE *)v21 = 0;
      }
      v24 = (void **)(v5 + 26);
      v5[25] = v4[25];
      v25 = v4 + 26;
      if ( v5 + 26 != v4 + 26 )
      {
        v26 = v5[31];
        if ( v26 >= 0x10 )
        {
          v27 = *v24;
          if ( v26 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v27 - *(v27 - 1) - 4 > 0x1F )
              goto LABEL_55;
            v27 = (_DWORD *)*(v27 - 1);
          }
          operator delete(v27);
          v25 = v4 + 26;
        }
        v5[30] = 0;
        v5[31] = 15;
        *(_BYTE *)v24 = 0;
        *(_OWORD *)v24 = *(_OWORD *)v25;
        *((_QWORD *)v5 + 15) = *((_QWORD *)v25 + 2);
        v4[30] = 0;
        v4[31] = 15;
        *(_BYTE *)v25 = 0;
      }
      v28 = (void **)(v5 + 32);
      v29 = v4 + 32;
      if ( v5 + 32 != v4 + 32 )
      {
        v30 = v5[37];
        if ( v30 >= 0x10 )
        {
          v31 = *v28;
          if ( v30 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v31 - *(v31 - 1) - 4 > 0x1F )
LABEL_55:
              _invalid_parameter_noinfo_noreturn();
            v31 = (_DWORD *)*(v31 - 1);
          }
          operator delete(v31);
          v29 = v4 + 32;
        }
        v5[36] = 0;
        v5[37] = 15;
        *(_BYTE *)v28 = 0;
        *(_OWORD *)v28 = *(_OWORD *)v29;
        *((_QWORD *)v5 + 18) = *((_QWORD *)v29 + 2);
        v4[36] = 0;
        v4[37] = 15;
        *(_BYTE *)v29 = 0;
      }
      v5 += 46;
      v3 = v33 + 46;
      v33 += 46;
      v4 += 46;
      if ( (_DWORD *)((char *)v5 + i) == a2 )
        break;
    }
  }
  return v3;
}
