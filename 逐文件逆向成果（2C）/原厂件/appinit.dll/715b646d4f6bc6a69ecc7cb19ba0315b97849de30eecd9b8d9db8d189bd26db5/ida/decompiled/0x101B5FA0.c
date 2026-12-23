int *__cdecl sub_101B5FA0(int a1, _BYTE *a2, int *a3, _DWORD *a4, unsigned __int16 *a5, int *a6)
{
  int v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // edx
  int *result; // eax
  int v12; // esi
  _BYTE *v13; // edi
  int v14; // ecx
  int v15; // ebp
  bool v16; // zf
  char *v17; // ebp
  int v18; // [esp+10h] [ebp-14h]
  int v19; // [esp+14h] [ebp-10h]
  char *v20; // [esp+18h] [ebp-Ch]
  int v21; // [esp+1Ch] [ebp-8h] BYREF
  int v22; // [esp+20h] [ebp-4h]
  int v23; // [esp+28h] [ebp+4h]
  int *v24; // [esp+30h] [ebp+Ch]

  v6 = (*((unsigned __int8 *)a5 + 3) << 24) | (*((unsigned __int8 *)a5 + 2) << 16) | *a5;
  v7 = *((unsigned __int8 *)a5 + 6);
  v18 = a5[2];
  v8 = v18;
  v9 = v7 | (*((unsigned __int8 *)a5 + 7) << 8);
  BYTE2(v18) = BYTE2(v6);
  v10 = (v9 << 16) | v8;
  HIBYTE(v18) = HIBYTE(v6);
  BYTE2(v19) = BYTE2(v10);
  HIBYTE(v19) = HIBYTE(v10);
  result = a3;
  v12 = *a6;
  v20 = (char *)a5 + 1;
  v21 = v6;
  v22 = v10;
  LOWORD(v18) = v6;
  LOWORD(v19) = v10;
  if ( a3 != nullptr )
  {
    v13 = a2;
    v14 = a1 - (_DWORD)a2;
    v23 = a1 - (_DWORD)a2;
    v15 = 0;
    do
    {
      v24 = (int *)((char *)result - 1);
      if ( v12 == 0 )
      {
        sub_101B2DF0(&v21, a4, 1);
        v6 = v21;
        v10 = v22;
        v14 = v23;
        v18 = v21;
        v19 = v22;
        ++v15;
      }
      *v13 = *((_BYTE *)&v18 + v12) ^ v13[v14];
      result = v24;
      ++v13;
      v12 = ((_BYTE)v12 + 1) & 7;
    }
    while ( v24 != nullptr );
    v16 = v15 == 0;
    v17 = v20;
    if ( !v16 )
    {
      *(_BYTE *)a5 = v6;
      *v17 = BYTE1(v6);
      v17[1] = BYTE2(v6);
      v17[2] = HIBYTE(v6);
      *(_DWORD *)(v17 + 3) = v10;
    }
    *a6 = v12;
    return a6;
  }
  else
  {
    *a6 = v12;
  }
  return result;
}
