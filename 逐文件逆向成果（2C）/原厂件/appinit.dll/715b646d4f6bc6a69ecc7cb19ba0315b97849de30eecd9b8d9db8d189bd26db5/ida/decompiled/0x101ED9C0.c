int __cdecl sub_101ED9C0(int a1, void **a2)
{
  int *v2; // esi
  char *v4; // ebp
  int v5; // eax
  void *v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  char *v11; // edx
  _DWORD *v12; // esi
  int v13; // ebx
  _BYTE *v14; // edx
  int v15; // [esp+Ch] [ebp-Ch]
  char *v16; // [esp+10h] [ebp-8h] BYREF
  char *v17; // [esp+14h] [ebp-4h]
  unsigned int v18; // [esp+20h] [ebp+8h]

  v2 = (int *)a1;
  v4 = nullptr;
  v15 = 0;
  if ( a2 != nullptr )
  {
    if ( *a2 == nullptr )
    {
      v5 = sub_101ED9C0(a1, 0);
      if ( v5 == -1 )
      {
        sub_100F7360(50, 108, 105, (int)"crypto\\ct\\ct_oct.c", 330);
        return -1;
      }
      v7 = sub_100F45E0(v5);
      *a2 = v7;
      if ( v7 == nullptr )
      {
        sub_100F7360(50, 108, 65, (int)"crypto\\ct\\ct_oct.c", 334);
        return -1;
      }
      v15 = 1;
    }
    v4 = (char *)*a2 + 2;
  }
  v18 = 2;
  v8 = 0;
  if ( sub_10147B80(a1) <= 0 )
  {
    v13 = 2;
LABEL_27:
    if ( a2 != nullptr )
    {
      v14 = *a2;
      *v14 = (unsigned __int16)(v13 - 2) >> 8;
      v14[1] = v13 - 2;
      if ( v15 == 0 )
        *a2 = (char *)*a2 + v13;
    }
    return v13;
  }
  else
  {
    do
    {
      if ( a2 != nullptr )
      {
        v17 = v4;
        v16 = v4 + 2;
        v9 = sub_10147D40(v2, v8);
        v10 = sub_101ED820(v9, &v16);
        if ( v10 == -1 )
          goto LABEL_23;
        v11 = v17;
        v4 = v16;
        *v17 = BYTE1(v10);
        v11[1] = v10;
      }
      else
      {
        v12 = (_DWORD *)sub_10147D40(v2, v8);
        if ( !sub_101ED5B0(v12) )
        {
          sub_100F7360(50, 107, 106, (int)"crypto\\ct\\ct_oct.c", 206);
          sub_100F4610(nullptr);
          goto LABEL_23;
        }
        if ( *v12 != 0 )
          v10 = v12[2];
        else
          v10 = v12[12] + v12[9] + 47;
        if ( v10 == -1 )
          goto LABEL_23;
        v2 = (int *)a1;
      }
      v18 += v10 + 2;
      ++v8;
    }
    while ( v8 < sub_10147B80((int)v2) );
    v13 = v18;
    if ( v18 <= 0xFFFF )
      goto LABEL_27;
LABEL_23:
    if ( v15 != 0 )
    {
      sub_100F4610(*a2);
      *a2 = nullptr;
    }
    return -1;
  }
}
