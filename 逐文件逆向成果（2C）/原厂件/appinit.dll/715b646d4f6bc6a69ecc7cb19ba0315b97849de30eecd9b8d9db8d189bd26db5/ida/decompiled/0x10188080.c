int __cdecl sub_10188080(int a1, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
  int v5; // esi
  int v6; // edi
  _DWORD *v7; // ebp
  _DWORD *v8; // eax
  _DWORD *v9; // ebx
  int result; // eax
  int v11; // esi
  _DWORD *v12; // ebx
  _DWORD *v13; // ebp
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // [esp+14h] [ebp+4h]
  _DWORD *v18; // [esp+1Ch] [ebp+Ch]

  v5 = a5;
  v6 = a3;
  if ( a3 >= a5 )
  {
    v7 = a4;
    v8 = a2;
  }
  else
  {
    v7 = a2;
    v6 = a5;
    v5 = a3;
    v8 = a4;
  }
  v18 = v8;
  v9 = (_DWORD *)(a1 + 4 * v6);
  if ( v5 <= 0 )
    return sub_1018C280(a1, v8, v6, 0);
  result = sub_1018C280(a1, v8, v6, *v7);
  v11 = v5 - 1;
  *v9 = result;
  if ( v11 > 0 )
  {
    v12 = v9 + 2;
    v13 = v7 + 2;
    result = a1 + 8;
    v17 = a1 + 8;
    do
    {
      result = sub_1018B960(result - 4, v18, v6, *(v13 - 1));
      v14 = v11 - 1;
      *(v12 - 1) = result;
      if ( v14 <= 0 )
        break;
      result = sub_1018B960(v17, v18, v6, *v13);
      v15 = v14 - 1;
      *v12 = result;
      if ( v15 <= 0 )
        break;
      result = sub_1018B960(v17 + 4, v18, v6, v13[1]);
      v16 = v15 - 1;
      v12[1] = result;
      if ( v16 <= 0 )
        break;
      v12[2] = sub_1018B960(v17 + 8, v18, v6, v13[2]);
      result = v17 + 16;
      v11 = v16 - 1;
      v12 += 4;
      v13 += 4;
      v17 += 16;
    }
    while ( v11 > 0 );
  }
  return result;
}
