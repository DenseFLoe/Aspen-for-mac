__int16 __cdecl sub_10095430(
        int a1,
        int a2,
        int a3,
        int a4,
        __int16 a5,
        int a6,
        __int16 a7,
        int a8,
        unsigned __int16 a9,
        char a10)
{
  int v10; // ebp
  int v11; // ebx
  int *v12; // eax
  char v13; // dl
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  int v19; // esi
  _DWORD *v21; // eax
  unsigned int v22; // ecx
  int v23; // ecx
  bool v24; // zf
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  int *v28; // eax
  _DWORD *v29; // edi
  _DWORD *v30; // ebp
  unsigned int v31; // eax
  int v32; // eax
  _DWORD *v33; // eax
  int v34; // ecx
  _DWORD *v35; // esi
  HANDLE v36; // [esp-10h] [ebp-14h]
  HANDLE v37; // [esp-10h] [ebp-14h]

  v10 = 255;
  if ( WaitForSingleObject(hHandle, 0xFFFFFFFF) == 128 )
    return 72;
  v11 = 0;
  v12 = dword_1054E280;
  while ( 1 )
  {
    if ( *v12 == a1 && v12[1] == a2 )
    {
      v13 = a10;
      if ( *((_BYTE *)v12 + 8) == a10 )
        goto LABEL_46;
    }
    else
    {
      v13 = a10;
    }
    if ( *v12 == 0 && v12[1] == 0 && v10 == 255 )
      v10 = v11;
    v14 = v12[8];
    if ( v14 == a1 && v12[9] == a2 && *((_BYTE *)v12 + 40) == v13 )
    {
      ++v11;
      goto LABEL_46;
    }
    if ( v14 == 0 && v12[9] == 0 && v10 == 255 )
      v10 = v11 + 1;
    v15 = v12[16];
    if ( v15 == a1 && v12[17] == a2 && *((_BYTE *)v12 + 72) == v13 )
    {
      v11 += 2;
      goto LABEL_46;
    }
    if ( v15 == 0 && v12[17] == 0 && v10 == 255 )
      v10 = v11 + 2;
    v16 = v12[24];
    if ( v16 == a1 && v12[25] == a2 && *((_BYTE *)v12 + 104) == v13 )
    {
      v11 += 3;
      goto LABEL_46;
    }
    if ( v16 == 0 && v12[25] == 0 && v10 == 255 )
      v10 = v11 + 3;
    v17 = v12[32];
    if ( v17 == a1 && v12[33] == a2 && *((_BYTE *)v12 + 136) == v13 )
      break;
    if ( v17 == 0 && v12[33] == 0 && v10 == 255 )
      v10 = v11 + 4;
    v12 += 40;
    v11 += 5;
    if ( (int)v12 >= (int)&Src )
      goto LABEL_46;
  }
  v11 += 4;
LABEL_46:
  if ( a5 != 0 )
  {
    if ( v11 >= 10 )
      goto LABEL_90;
    if ( a3 == -1 && a4 < 0 )
    {
      if ( dword_1054E28C[8 * v11] == 0 )
      {
        dword_1054E280[8 * v11] = 0;
        dword_1054E284[8 * v11] = 0;
        byte_1054E288[32 * v11] = 0;
        dword_1054E298[8 * v11] = 0;
        dword_1054E294[8 * v11] = 0;
        dword_1054E290[8 * v11] = 0;
        word_1054E28A[16 * v11] = 0;
        sub_100950C0(v11);
        goto LABEL_129;
      }
      if ( a7 == 0 )
      {
        v37 = hHandle;
        dword_1054E298[8 * v11] = 0;
        word_1054E28A[16 * v11] = 0;
        ReleaseMutex(v37);
        return 0;
      }
      v29 = (_DWORD *)sub_10094CF0(v11, a7);
      if ( v29 == nullptr )
        goto LABEL_129;
      v30 = sub_10094EB0((int)v29, a8);
      if ( v30 == nullptr )
        goto LABEL_129;
      if ( v30[1] != 0 )
      {
        v29[1] = 0;
        v30[2] = 0;
        goto LABEL_129;
      }
      sub_100B5F20(v29 + 2, v30);
      free(v30);
      if ( v29[2] != 0 )
        goto LABEL_129;
    }
    else
    {
      if ( a5 == 2 )
      {
        if ( a3 == 1 && a4 > 0 )
        {
          v31 = 16 * v11;
          dword_1054E298[v31 / 2] = 0;
          word_1054E28A[v31] = 0;
          if ( a7 != 0 )
          {
            v32 = sub_10094CF0(v11, a7);
            if ( v32 != 0 )
            {
              *(_DWORD *)(v32 + 4) = 0;
              v33 = sub_10094EB0(v32, a8);
              if ( v33 != nullptr )
                v33[2] = 0;
            }
          }
        }
        goto LABEL_129;
      }
      if ( a3 != 1 || a4 <= 0 )
        goto LABEL_90;
      if ( a4 == 1 || a4 == 3 )
      {
        v34 = dword_1054E28C[8 * v11];
        if ( v34 == 1 )
        {
          dword_1054E28C[8 * v11] = 0;
          dword_1054E298[8 * v11] = 0;
          dword_1054E280[8 * v11] = 0;
          dword_1054E284[8 * v11] = 0;
          byte_1054E288[32 * v11] = 0;
          dword_1054E294[8 * v11] = 0;
          dword_1054E290[8 * v11] = 0;
          word_1054E28A[16 * v11] = 0;
          sub_100950C0(v11);
        }
        else
        {
          dword_1054E28C[8 * v11] = v34 - 1;
          if ( a6 != 0 )
            --dword_1054E290[8 * v11];
          else
            --dword_1054E294[8 * v11];
          dword_1054E298[8 * v11] = 0;
          word_1054E28A[16 * v11] = 0;
        }
      }
      if ( a7 == 0 )
        goto LABEL_129;
      v29 = (_DWORD *)sub_10094CF0(v11, a7);
      if ( v29 == nullptr )
        goto LABEL_129;
      v35 = sub_10094EB0((int)v29, a8);
      if ( v35 == nullptr )
        goto LABEL_129;
      if ( v35[1] != 1 )
      {
        v29[1] = 0;
        --v35[1];
        v35[2] = 0;
        goto LABEL_129;
      }
      sub_100B5F20(v29 + 2, v35);
      free(v35);
      if ( v29[2] != 0 )
      {
LABEL_129:
        ReleaseMutex(hHandle);
        return 0;
      }
    }
    sub_100B5F20(&dword_1054E29C[8 * v11], v29);
    free(v29);
    goto LABEL_129;
  }
  if ( v11 >= 10 )
  {
    if ( v10 != 255 )
    {
      if ( a3 == 1 && a4 > 0 )
      {
        v27 = 8 * v10;
        dword_1054E284[v27] = a2;
        dword_1054E280[v27] = a1;
        byte_1054E288[v27 * 4] = a10;
        if ( a6 != 0 )
        {
          ++dword_1054E290[8 * v10];
          dword_1054E294[8 * v10] = 0;
          word_1054E28A[16 * v10] = 2;
        }
        else
        {
          ++dword_1054E294[8 * v10];
          word_1054E28A[16 * v10] = 1;
          dword_1054E290[8 * v10] = 0;
        }
        ++dword_1054E28C[8 * v10];
        dword_1054E298[8 * v10] = a4;
        v28 = &dword_1054E29C[v27];
        *v28 = 0;
        if ( a7 != 0 )
        {
          sub_100B5EF0(v28);
          sub_10094F40(v10, a7, a8, a4);
        }
      }
      goto LABEL_129;
    }
LABEL_90:
    ReleaseMutex(hHandle);
    return 72;
  }
  if ( a3 != -1 || a4 >= 0 )
  {
    if ( a4 == 1 || a4 == 3 )
    {
      if ( a6 != 0 )
      {
        v26 = dword_1054E290[8 * v11];
        if ( v26 == 0 )
          dword_1054E298[8 * v11] = 1;
        dword_1054E290[8 * v11] = v26 + 1;
        word_1054E28A[16 * v11] = 2;
      }
      else
      {
        v25 = dword_1054E294[8 * v11];
        if ( v25 == 0 )
          dword_1054E298[8 * v11] = 1;
        dword_1054E294[8 * v11] = v25 + 1;
        word_1054E28A[16 * v11] = 1;
      }
      dword_1054E28C[8 * v11] += a3;
    }
    if ( a7 != 0 )
    {
      if ( dword_1054E29C[8 * v11] == 0 )
        sub_100B5EF0(&dword_1054E29C[8 * v11]);
      sub_10094F40(v11, a7, a8, a4);
    }
    goto LABEL_129;
  }
  if ( a7 == 0 )
  {
    v23 = --dword_1054E28C[8 * v11];
    if ( a6 != 0 )
    {
      v24 = dword_1054E290[8 * v11]-- == 1;
      word_1054E28A[16 * v11] = 2;
    }
    else
    {
      v24 = dword_1054E294[8 * v11]-- == 1;
      word_1054E28A[16 * v11] = 1;
    }
    if ( v24 )
    {
      if ( v23 == 0 )
      {
LABEL_65:
        dword_1054E298[8 * v11] = -1;
        sub_100950C0(v11);
        ReleaseMutex(hHandle);
        return 0;
      }
      dword_1054E298[8 * v11] = -1;
    }
    if ( v23 == 0 )
      goto LABEL_65;
    goto LABEL_129;
  }
  v18 = sub_10094CF0(v11, a7);
  v19 = v18;
  if ( v18 != 0 && (v21 = sub_10094EB0(v18, a8)) != nullptr )
  {
    v22 = v21[1];
    if ( a9 < v22 )
    {
      v21[1] = v22 - a9;
      ReleaseMutex(hHandle);
    }
    else
    {
      v21[1] = 0;
      v21[2] = -1;
      *(_DWORD *)(v19 + 4) = -1;
      v36 = hHandle;
      dword_1054E298[8 * v11] = -2;
      ReleaseMutex(v36);
    }
    return 0;
  }
  else
  {
    ReleaseMutex(hHandle);
    return 16;
  }
}
