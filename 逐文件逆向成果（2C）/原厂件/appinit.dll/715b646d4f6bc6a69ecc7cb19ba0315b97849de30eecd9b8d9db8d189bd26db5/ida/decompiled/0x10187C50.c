int __cdecl sub_10187C50(_DWORD *a1, int *a2, int *a3)
{
  int *v3; // ebx
  int *v4; // ebp
  int v5; // esi
  int result; // eax
  int v7; // ebx
  int v8; // edi
  int v9; // edx
  int *v10; // edi
  _DWORD *i; // ebx
  int v12; // ecx
  int v13; // [esp+18h] [ebp+8h]
  int v14; // [esp+1Ch] [ebp+Ch]

  v3 = a2;
  v4 = a3;
  if ( a2[1] < a3[1] )
  {
    v3 = a3;
    v4 = a2;
  }
  v14 = v3[1];
  v13 = v4[1];
  v5 = v14 - v13;
  result = (int)sub_10153D90((int)a1, v14 + 1);
  if ( result != 0 )
  {
    a1[1] = v14;
    v7 = *v3;
    v8 = *a1;
    v9 = sub_1018B850(*a1, v7, *v4, v13);
    v10 = (int *)(4 * v13 + v8);
    for ( i = (_DWORD *)(4 * v13 + v7); v5 != 0; --v5 )
    {
      v12 = v9 + *i;
      *v10++ = v12;
      ++i;
      v9 = (v12 == 0) & (unsigned __int8)v9;
    }
    *v10 = v9;
    a1[1] += v9;
    a1[3] = 0;
    return 1;
  }
  return result;
}
