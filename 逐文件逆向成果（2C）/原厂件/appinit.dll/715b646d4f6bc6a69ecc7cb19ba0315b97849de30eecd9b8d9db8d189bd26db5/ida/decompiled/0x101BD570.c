char __cdecl sub_101BD570(
        char *a1,
        int a2,
        int a3,
        int a4,
        _QWORD *a5,
        int a6,
        int a7,
        void (__cdecl *a8)(_QWORD *, _QWORD *, int))
{
  int v8; // ebx
  char *v9; // edi
  int v10; // ebp
  char result; // al
  char v12; // cl
  _BYTE v13[17]; // [esp+4h] [ebp-24h]

  v8 = a3;
  if ( a3 != 0 )
  {
    v9 = a1;
    v10 = a2 - (_DWORD)a1;
    do
    {
      *(_QWORD *)v13 = *a5;
      *(_QWORD *)&v13[8] = a5[1];
      a8(a5, a5, a4);
      if ( a7 != 0 )
      {
        result = *(_BYTE *)a5;
        v12 = *(_BYTE *)a5 ^ *v9;
        v9[v10] = v12;
      }
      else
      {
        v12 = *v9;
        result = *v9 ^ *(_BYTE *)a5;
        v9[v10] = result;
      }
      *a5 = *(_QWORD *)&v13[1];
      v13[16] = v12;
      ++v9;
      a5[1] = *(_QWORD *)&v13[9];
      --v8;
    }
    while ( v8 != 0 );
  }
  return result;
}
