BOOL __cdecl sub_1018CB70(char *a1, char *a2, char *a3, int a4)
{
  int v4; // ebx
  BOOL result; // eax
  unsigned int v9; // ebp
  unsigned int v10; // ebp
  unsigned int v11; // ebp
  unsigned int v12; // ebp
  int v13; // esi
  int v14; // edi
  unsigned int v15; // ebp
  unsigned int v16; // [esp+14h] [ebp+10h]
  unsigned int v17; // [esp+14h] [ebp+10h]
  unsigned int v18; // [esp+14h] [ebp+10h]
  unsigned int v19; // [esp+14h] [ebp+10h]
  unsigned int v20; // [esp+14h] [ebp+10h]

  v4 = a4;
  result = false;
  if ( a4 > 0 )
  {
    if ( (a4 & 0xFFFFFFFC) != 0 )
    {
      do
      {
        v9 = *(_DWORD *)a2;
        v16 = *(_DWORD *)a3;
        *(_DWORD *)a1 = *(_DWORD *)a2 - *(_DWORD *)a3 - result;
        if ( v9 != v16 )
          result = v9 < v16;
        v10 = *((_DWORD *)a2 + 1);
        v17 = *((_DWORD *)a3 + 1);
        *((_DWORD *)a1 + 1) = v10 - v17 - result;
        if ( v10 != v17 )
          result = v10 < v17;
        v11 = *((_DWORD *)a2 + 2);
        v18 = *((_DWORD *)a3 + 2);
        *((_DWORD *)a1 + 2) = v11 - v18 - result;
        if ( v11 != v18 )
          result = v11 < v18;
        v12 = *((_DWORD *)a2 + 3);
        v19 = *((_DWORD *)a3 + 3);
        *((_DWORD *)a1 + 3) = v12 - v19 - result;
        if ( v12 != v19 )
          result = v12 < v19;
        v4 -= 4;
        a2 += 16;
        a3 += 16;
        a1 += 16;
      }
      while ( (v4 & 0xFFFFFFFC) != 0 );
    }
    if ( v4 != 0 )
    {
      v13 = a3 - a2;
      v14 = a1 - a2;
      do
      {
        v15 = *(_DWORD *)a2;
        v20 = *(_DWORD *)&a2[v13];
        *(_DWORD *)&a2[v14] = *(_DWORD *)a2 - v20 - result;
        if ( v15 != v20 )
          result = v15 < v20;
        a2 += 4;
        --v4;
      }
      while ( v4 != 0 );
    }
  }
  return result;
}
