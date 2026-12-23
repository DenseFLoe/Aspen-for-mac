_DWORD *__cdecl sub_101F77F0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // esi
  _DWORD *v4; // ebx
  _DWORD *v5; // eax
  _DWORD *v7; // edi
  _DWORD *v8; // esi
  _DWORD *v9; // eax
  void **v10; // ebx
  _DWORD *v11; // eax
  unsigned int v12; // ecx
  _DWORD *v13; // eax
  void **v14; // ebx
  _DWORD *v15; // eax
  unsigned int v16; // ecx
  _DWORD *v17; // eax
  void **v18; // ebx
  _DWORD *v19; // eax
  unsigned int v20; // ecx
  _DWORD *v21; // eax
  void **v22; // ebx
  _DWORD *v23; // eax
  unsigned int v24; // ecx
  _DWORD *v25; // eax
  void **v26; // ebx
  _DWORD *v27; // eax
  unsigned int v28; // ecx
  _DWORD *v29; // eax
  void **v30; // ebx
  _DWORD *v31; // eax
  unsigned int v32; // ecx
  _DWORD *v33; // eax
  _DWORD *v34; // [esp+10h] [ebp-8h]
  _DWORD *v35; // [esp+14h] [ebp-4h]

  v35 = a2;
  if ( a2 == a3 || (v3 = a2 + 46, a2 + 46 == a3) )
  {
LABEL_5:
    *a1 = a3;
    return a1;
  }
  else
  {
    while ( 1 )
    {
      v4 = v3 + 46;
      v34 = v3 + 46;
      if ( (unsigned __int8)sub_101F9C50(v3) != 0 )
        break;
      v5 = v3;
      v3 += 46;
      v35 = v5;
      if ( v4 == a3 )
        goto LABEL_5;
    }
    if ( v4 != a3 )
    {
      v7 = v3 + 54;
      v8 = v35 + 8;
      do
      {
        if ( (unsigned __int8)sub_101F9C50(v4) == 0 )
        {
          v8 += 46;
          v35 += 46;
          *v35 = *v4;
          *(v8 - 7) = *(v7 - 7);
          *(v8 - 6) = *(v7 - 6);
          if ( v8 != v7 )
          {
            if ( *v8 >= 0x10u )
            {
              v9 = (_DWORD *)*(v8 - 5);
              if ( (unsigned int)(*v8 + 1) >= 0x1000 )
              {
                if ( (unsigned int)v9 - *(v9 - 1) - 4 > 0x1F )
                  goto LABEL_61;
                v9 = (_DWORD *)*(v9 - 1);
              }
              operator delete(v9);
            }
            *(v8 - 1) = 0;
            *v8 = 15;
            *((_BYTE *)v8 - 20) = 0;
            *(_OWORD *)(v8 - 5) = *(_OWORD *)(v7 - 5);
            *(_QWORD *)(v8 - 1) = *(_QWORD *)(v7 - 1);
            *(v7 - 1) = 0;
            *v7 = 15;
            *((_BYTE *)v7 - 20) = 0;
          }
          v10 = (void **)(v8 + 1);
          v11 = v7 + 1;
          if ( v8 + 1 != v7 + 1 )
          {
            v12 = v8[6];
            if ( v12 >= 0x10 )
            {
              v13 = *v10;
              if ( v12 + 1 >= 0x1000 )
              {
                if ( (unsigned int)v13 - *(v13 - 1) - 4 > 0x1F )
                  goto LABEL_61;
                v13 = (_DWORD *)*(v13 - 1);
              }
              operator delete(v13);
              v11 = v7 + 1;
            }
            v8[5] = 0;
            v8[6] = 15;
            *(_BYTE *)v10 = 0;
            *(_OWORD *)v10 = *(_OWORD *)v11;
            *(_QWORD *)(v8 + 5) = *((_QWORD *)v11 + 2);
            v7[5] = 0;
            v7[6] = 15;
            *(_BYTE *)v11 = 0;
          }
          v14 = (void **)(v8 + 7);
          v15 = v7 + 7;
          if ( v8 + 7 != v7 + 7 )
          {
            v16 = v8[12];
            if ( v16 >= 0x10 )
            {
              v17 = *v14;
              if ( v16 + 1 >= 0x1000 )
              {
                if ( (unsigned int)v17 - *(v17 - 1) - 4 > 0x1F )
                  goto LABEL_61;
                v17 = (_DWORD *)*(v17 - 1);
              }
              operator delete(v17);
              v15 = v7 + 7;
            }
            v8[11] = 0;
            v8[12] = 15;
            *(_BYTE *)v14 = 0;
            *(_OWORD *)v14 = *(_OWORD *)v15;
            *(_QWORD *)(v8 + 11) = *((_QWORD *)v15 + 2);
            v7[11] = 0;
            v7[12] = 15;
            *(_BYTE *)v15 = 0;
          }
          v18 = (void **)(v8 + 13);
          v19 = v7 + 13;
          if ( v8 + 13 != v7 + 13 )
          {
            v20 = v8[18];
            if ( v20 >= 0x10 )
            {
              v21 = *v18;
              if ( v20 + 1 >= 0x1000 )
              {
                if ( (unsigned int)v21 - *(v21 - 1) - 4 > 0x1F )
                  goto LABEL_61;
                v21 = (_DWORD *)*(v21 - 1);
              }
              operator delete(v21);
              v19 = v7 + 13;
            }
            v8[17] = 0;
            v8[18] = 15;
            *(_BYTE *)v18 = 0;
            *(_OWORD *)v18 = *(_OWORD *)v19;
            *(_QWORD *)(v8 + 17) = *((_QWORD *)v19 + 2);
            v7[17] = 0;
            v7[18] = 15;
            *(_BYTE *)v19 = 0;
          }
          v22 = (void **)(v8 + 19);
          v23 = v7 + 19;
          if ( v8 + 19 != v7 + 19 )
          {
            v24 = v8[24];
            if ( v24 >= 0x10 )
            {
              v25 = *v22;
              if ( v24 + 1 >= 0x1000 )
              {
                if ( (unsigned int)v25 - *(v25 - 1) - 4 > 0x1F )
                  goto LABEL_61;
                v25 = (_DWORD *)*(v25 - 1);
              }
              operator delete(v25);
              v23 = v7 + 19;
            }
            v8[23] = 0;
            v8[24] = 15;
            *(_BYTE *)v22 = 0;
            *(_OWORD *)v22 = *(_OWORD *)v23;
            *(_QWORD *)(v8 + 23) = *((_QWORD *)v23 + 2);
            v7[23] = 0;
            v7[24] = 15;
            *(_BYTE *)v23 = 0;
          }
          v26 = (void **)(v8 + 26);
          v8[25] = v7[25];
          v27 = v7 + 26;
          if ( v8 + 26 != v7 + 26 )
          {
            v28 = v8[31];
            if ( v28 >= 0x10 )
            {
              v29 = *v26;
              if ( v28 + 1 >= 0x1000 )
              {
                if ( (unsigned int)v29 - *(v29 - 1) - 4 > 0x1F )
                  goto LABEL_61;
                v29 = (_DWORD *)*(v29 - 1);
              }
              operator delete(v29);
              v27 = v7 + 26;
            }
            v8[30] = 0;
            v8[31] = 15;
            *(_BYTE *)v26 = 0;
            *(_OWORD *)v26 = *(_OWORD *)v27;
            *((_QWORD *)v8 + 15) = *((_QWORD *)v27 + 2);
            v7[30] = 0;
            v7[31] = 15;
            *(_BYTE *)v27 = 0;
          }
          v30 = (void **)(v8 + 32);
          v31 = v7 + 32;
          if ( v8 + 32 != v7 + 32 )
          {
            v32 = v8[37];
            if ( v32 >= 0x10 )
            {
              v33 = *v30;
              if ( v32 + 1 >= 0x1000 )
              {
                if ( (unsigned int)v33 - *(v33 - 1) - 4 > 0x1F )
LABEL_61:
                  _invalid_parameter_noinfo_noreturn();
                v33 = (_DWORD *)*(v33 - 1);
              }
              operator delete(v33);
              v31 = v7 + 32;
            }
            v8[36] = 0;
            v8[37] = 15;
            *(_BYTE *)v30 = 0;
            *(_OWORD *)v30 = *(_OWORD *)v31;
            *((_QWORD *)v8 + 18) = *((_QWORD *)v31 + 2);
            v7[36] = 0;
            v7[37] = 15;
            *(_BYTE *)v31 = 0;
          }
          v4 = v34;
        }
        v4 += 46;
        v7 += 46;
        v34 = v4;
      }
      while ( v4 != a3 );
    }
    *a1 = v35 + 46;
    return a1;
  }
}
