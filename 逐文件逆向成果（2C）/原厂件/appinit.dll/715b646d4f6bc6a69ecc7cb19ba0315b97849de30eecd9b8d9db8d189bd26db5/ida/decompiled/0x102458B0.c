int __cdecl sub_102458B0(int *a1, const char *a2, int a3)
{
  const char *v3; // edi
  char v4; // al
  int v5; // ebx
  char *v6; // eax
  char *v7; // esi
  int v8; // ebx
  const char *v9; // esi
  int *v11; // edx
  int v12; // eax
  unsigned int v13; // esi
  char v14; // cl
  int v15; // esi
  int v16; // eax
  unsigned int v17; // esi
  int v18; // kr04_4
  char Destination[20]; // [esp+Ch] [ebp-24h] BYREF
  __int64 v20; // [esp+20h] [ebp-10h] BYREF
  __int64 v21; // [esp+28h] [ebp-8h] BYREF
  unsigned int v22; // [esp+3Ch] [ebp+Ch]
  int v23; // [esp+40h] [ebp+10h]

  v3 = a2;
  if ( *a2 == 48 && ((v4 = a2[1]) == 120 || v4 == 88) )
  {
    v5 = 16;
    v3 = a2 + 2;
  }
  else
  {
    v5 = a3;
    if ( a3 != 16 )
      goto LABEL_12;
  }
  v6 = strchr(v3, 46);
  v7 = v6;
  if ( v6 != nullptr )
  {
    v8 = v6 - v3;
    if ( v6 - v3 <= 19 )
    {
      strncpy(Destination, v3, v6 - v3);
      Destination[v8] = 0;
      if ( sub_102458B0(&v21, Destination, 16) != 0 )
      {
        v9 = v7 + 1;
        if ( strchr(v9, 46) == nullptr && sub_102458B0(&v20, v9, 16) != 0 )
        {
          *(_QWORD *)a1 = v20 + (v21 << 16);
          return 1;
        }
      }
    }
    return 0;
  }
LABEL_12:
  v11 = a1;
  v12 = 0;
  v13 = 0;
  v23 = 0;
  v22 = 0;
  *a1 = 0;
  a1[1] = 0;
  v14 = *v3;
  if ( *v3 == 0 )
  {
LABEL_22:
    v11[1] = v13;
    *v11 = v12;
    return 1;
  }
  while ( 1 )
  {
    if ( (unsigned __int8)(v14 - 48) > 9u )
    {
      if ( (unsigned __int8)(v14 - 97) > 5u )
      {
        if ( (unsigned __int8)(v14 - 65) > 5u )
          return 0;
        v15 = v14 - 55;
      }
      else
      {
        v15 = v14 - 87;
      }
    }
    else
    {
      v15 = v14 - 48;
    }
    if ( v15 >= v5 )
      return 0;
    v16 = v15;
    v17 = (v5 * __PAIR64__(v22, v23)) >> 32;
    v18 = v5 * v23;
    v23 = v16 + v5 * v23;
    v14 = v3[1];
    v13 = (v16 + __PAIR64__(v17, v18)) >> 32;
    ++v3;
    v22 = v13;
    if ( v14 == 0 )
    {
      v12 = v23;
      v11 = a1;
      goto LABEL_22;
    }
  }
}
