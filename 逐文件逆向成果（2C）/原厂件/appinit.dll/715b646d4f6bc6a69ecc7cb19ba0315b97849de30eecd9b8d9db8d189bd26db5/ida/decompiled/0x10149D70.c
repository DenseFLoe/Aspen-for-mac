int __cdecl sub_10149D70(
        const void **a1,
        void **a2,
        size_t *a3,
        unsigned int *a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        char a9)
{
  unsigned __int64 v9; // rax
  int v10; // ebx
  int v11; // ebp
  int v12; // edi
  const char *v13; // esi
  const char *v14; // eax
  const char *v15; // ecx
  const char *v16; // ebp
  unsigned __int64 v17; // rcx
  int v18; // ecx
  unsigned int v19; // edx
  int v20; // eax
  int v21; // esi
  void **v22; // eax
  const void **v23; // ecx
  char v24; // al
  char v25; // al
  unsigned __int64 v27; // [esp-10h] [ebp-44h]
  int v28; // [esp+10h] [ebp-24h]
  _DWORD v29[8]; // [esp+14h] [ebp-20h]
  int v30; // [esp+50h] [ebp+1Ch]
  int v31; // [esp+58h] [ebp+24h]

  v9 = __PAIR64__(HIDWORD(a5), a8);
  v10 = a5;
  v11 = 0;
  v12 = 0;
  if ( a8 < 0 )
    LODWORD(v9) = 0;
  v13 = Default;
  v28 = 0;
  v29[0] = Default;
  v31 = v9;
  if ( (a9 & 0x40) == 0 )
  {
    if ( a5 >= 0 )
    {
      if ( (a9 & 2) != 0 )
      {
        v28 = 43;
      }
      else
      {
        if ( (a9 & 4) != 0 )
          v11 = 32;
        v28 = v11;
      }
    }
    else
    {
      v10 = -(int)a5;
      v28 = 45;
      HIDWORD(v9) = (unsigned __int64)-a5 >> 32;
    }
  }
  LODWORD(v9) = a6;
  if ( (a9 & 8) != 0 )
  {
    if ( a6 == 8 )
    {
      v13 = "0";
    }
    else
    {
      v14 = "0x";
      if ( a6 != 16 )
        v14 = Default;
      v13 = v14;
      LODWORD(v9) = a6;
    }
    v29[0] = v13;
  }
  v15 = "0123456789ABCDEF";
  if ( (a9 & 0x20) == 0 )
    v15 = "0123456789abcdef";
  v16 = v15;
  do
  {
    v27 = __PAIR64__(HIDWORD(v9), v10);
    v17 = __PAIR64__(HIDWORD(v9), v10) % (unsigned int)v9;
    v9 = v27 / (unsigned int)v9;
    *((_BYTE *)&v29[1] + v12) = v16[v17];
    v10 = v9;
    ++v12;
    if ( v9 == 0 )
      break;
    LODWORD(v9) = a6;
  }
  while ( v12 < 26 );
  if ( v12 == 26 )
    v12 = 25;
  *((_BYTE *)&v29[1] + v12) = 0;
  v18 = v31 - v12;
  v19 = strlen(v13);
  v20 = v12;
  if ( v31 >= v12 )
    v20 = v31;
  if ( v18 < 0 )
    v18 = 0;
  v21 = a7 - v20 - (v28 != 0) - v19;
  if ( v21 < 0 )
    v21 = 0;
  v30 = v18;
  if ( (a9 & 0x10) != 0 )
  {
    if ( v18 >= v21 )
      v21 = v18;
    v30 = v21;
    v21 = 0;
  }
  if ( (a9 & 1) != 0 )
    v21 = -v21;
  v22 = a2;
  v23 = a1;
  if ( v21 <= 0 )
  {
LABEL_40:
    if ( v28 == 0 || sub_101495D0(v23, v22, a3, a4, v28) != 0 )
    {
      v24 = *(_BYTE *)v29[0];
      if ( *(_BYTE *)v29[0] != 0 )
      {
        while ( sub_101495D0(a1, a2, a3, a4, v24) != 0 )
        {
          v24 = *(_BYTE *)++v29[0];
          if ( *(_BYTE *)v29[0] == 0 )
            goto LABEL_45;
        }
      }
      else
      {
LABEL_45:
        if ( v30 <= 0 )
        {
LABEL_48:
          if ( v12 <= 0 )
          {
LABEL_51:
            if ( v21 >= 0 )
              return 1;
            while ( sub_101495D0(a1, a2, a3, a4, 32) != 0 )
            {
              if ( ++v21 >= 0 )
                return 1;
            }
          }
          else
          {
            while ( 1 )
            {
              v25 = *((_BYTE *)v29 + v12-- + 3);
              if ( sub_101495D0(a1, a2, a3, a4, v25) == 0 )
                break;
              if ( v12 <= 0 )
                goto LABEL_51;
            }
          }
        }
        else
        {
          while ( sub_101495D0(a1, a2, a3, a4, 48) != 0 )
          {
            if ( --v30 <= 0 )
              goto LABEL_48;
          }
        }
      }
    }
  }
  else
  {
    while ( sub_101495D0(v23, v22, a3, a4, 32) != 0 )
    {
      v22 = a2;
      v23 = a1;
      if ( --v21 <= 0 )
        goto LABEL_40;
    }
  }
  return 0;
}
