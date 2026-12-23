int __cdecl sub_10027138(unsigned int a1, int *a2)
{
  int v2; // esi
  int v3; // eax
  int *v4; // edi
  int v5; // ebx
  int v6; // esi
  int v7; // edx
  int v8; // ecx
  int v9; // esi
  int v10; // esi
  int v11; // edx
  int v12; // ecx
  int result; // eax
  int v14; // ecx

  v2 = *(_DWORD *)a1;
  v3 = sub_10027079(*(_DWORD *)a1);
  v4 = a2;
  v5 = v3;
  v6 = v3 ^ (4 * v2);
  *a2 = v3;
  a1 = v6;
  sub_10026BA1((char *)&a1, 4, 1u);
  v7 = (unsigned __int16)(11893 * (a1 ^ HIWORD(v6)));
  if ( (_WORD)v7 != 0 || ((_WORD)v7 + 10572) * ((unsigned __int16)v6 ^ HIWORD(a1)) != 0 )
    v8 = (unsigned __int16)((v7 + 10572) * (v6 ^ HIWORD(a1))) | (v7 << 16);
  else
    v8 = 692858485;
  v9 = v5 ^ (4 * v6);
  v4[1] = v8;
  v4[2] = sub_10026C7C(v9);
  v10 = v5 ^ (4 * v9);
  a1 = v10;
  sub_10026BA1((char *)&a1, 4, 1u);
  v11 = (unsigned __int16)(11149 * (a1 ^ HIWORD(v10)));
  v12 = (v11 + 10181) * (v10 ^ HIWORD(a1));
  result = (unsigned __int16)v12;
  if ( (_WORD)v11 != 0 || (_WORD)v12 != 0 )
    v14 = v11 | ((unsigned __int16)v12 << 16);
  else
    v14 = 667233165;
  v4[3] = v14;
  return result;
}
