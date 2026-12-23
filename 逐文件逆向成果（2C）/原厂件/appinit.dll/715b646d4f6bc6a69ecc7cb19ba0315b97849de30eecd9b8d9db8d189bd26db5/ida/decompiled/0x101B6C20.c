int *__cdecl sub_101B6C20(
        int a1,
        _BYTE *a2,
        int *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        unsigned __int16 *a7,
        int *a8)
{
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // esi
  int v13; // edx
  int *result; // eax
  _BYTE *v15; // ebp
  int v16; // ecx
  int v17; // edi
  bool v18; // zf
  char *v19; // edi
  int v20; // [esp+10h] [ebp-14h]
  int v21; // [esp+14h] [ebp-10h]
  char *v22; // [esp+18h] [ebp-Ch]
  int v23; // [esp+1Ch] [ebp-8h] BYREF
  int v24; // [esp+20h] [ebp-4h]
  int v25; // [esp+28h] [ebp+4h]
  int *v26; // [esp+30h] [ebp+Ch]

  v8 = (*((unsigned __int8 *)a7 + 3) << 24) | (*((unsigned __int8 *)a7 + 2) << 16) | *a7;
  v9 = *((unsigned __int8 *)a7 + 6);
  v20 = a7[2];
  v10 = v20;
  v11 = v9 | (*((unsigned __int8 *)a7 + 7) << 8);
  v12 = *a8;
  v20 = v8;
  v13 = (v11 << 16) | v10;
  v21 = v13;
  result = a3;
  v22 = (char *)a7 + 1;
  v23 = v8;
  v24 = v13;
  if ( a3 != nullptr )
  {
    v15 = a2;
    v16 = a1 - (_DWORD)a2;
    v25 = a1 - (_DWORD)a2;
    v17 = 0;
    do
    {
      v26 = (int *)((char *)result - 1);
      if ( v12 == 0 )
      {
        sub_101B4D80(&v23, a4, a5, a6);
        v8 = v23;
        v13 = v24;
        v16 = v25;
        v20 = v23;
        v21 = v24;
        ++v17;
      }
      *v15 = *((_BYTE *)&v20 + v12) ^ v15[v16];
      result = v26;
      ++v15;
      v12 = ((_BYTE)v12 + 1) & 7;
    }
    while ( v26 != nullptr );
    v18 = v17 == 0;
    v19 = v22;
    if ( !v18 )
    {
      *(_BYTE *)a7 = v8;
      *v19 = BYTE1(v8);
      v19[1] = BYTE2(v8);
      v19[2] = HIBYTE(v8);
      *(_DWORD *)(v19 + 3) = v13;
    }
    *a8 = v12;
    return a8;
  }
  else
  {
    *a8 = v12;
  }
  return result;
}
