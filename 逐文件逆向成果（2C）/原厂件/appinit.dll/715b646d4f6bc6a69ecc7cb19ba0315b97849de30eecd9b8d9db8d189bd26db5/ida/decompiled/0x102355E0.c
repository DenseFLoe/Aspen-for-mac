unsigned int __cdecl sub_102355E0(int a1, int *a2, int (__cdecl *a3)(_DWORD), int (__cdecl *a4)(_DWORD, int))
{
  unsigned int result; // eax
  int *v6; // ecx
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // edi
  void *v17; // eax
  unsigned int i; // edx
  _DWORD *v19; // ecx
  int v20; // [esp+4h] [ebp-Ch]
  int v21; // [esp+4h] [ebp-Ch]
  int v22; // [esp+8h] [ebp-8h]
  int v23; // [esp+Ch] [ebp-4h]
  int v24; // [esp+18h] [ebp+8h]

  result = 0;
  if ( a1 != 0 )
  {
    v6 = a2;
    v7 = 0;
    v24 = 0;
    v23 = 0;
    if ( a2 != nullptr )
    {
      while ( result < v6[1] )
      {
        v8 = *v6;
        v9 = 0;
        v10 = *(_DWORD *)(a1 + 4);
        v20 = 4 * result;
        v11 = *(_DWORD *)(v8 + 4 * result);
        v22 = v11;
        if ( v10 != 0 )
        {
          while ( a4(*(_DWORD *)(*(_DWORD *)a1 + 4 * v9), v11) != 0 )
          {
            v10 = *(_DWORD *)(a1 + 4);
            ++v9;
            v11 = v22;
            if ( v9 >= v10 )
            {
              v8 = *a2;
              goto LABEL_8;
            }
          }
          v7 = v24;
          result = v23 + 1;
          v6 = a2;
          ++v23;
        }
        else
        {
LABEL_8:
          v12 = a3(*(_DWORD *)(v20 + v8));
          v21 = v12;
          if ( v12 == 0 )
            return v24;
          v13 = *(_DWORD *)(a1 + 4);
          if ( v10 > v13 )
            v10 = *(_DWORD *)(a1 + 4);
          v14 = *(_DWORD *)(a1 + 8);
          if ( v14 == v13 )
          {
            v15 = *(_DWORD *)(a1 + 8);
            if ( v14 >= 0x200 )
              v15 = 512;
            v16 = v14 + v15;
            v17 = realloc(*(void **)a1, 4 * (v14 + v15));
            if ( v17 == nullptr )
              return v24;
            *(_DWORD *)(a1 + 8) = v16;
            v12 = v21;
            *(_DWORD *)a1 = v17;
          }
          for ( i = *(_DWORD *)(a1 + 4); i > v10; *v19 = *(v19 - 1) )
            v19 = (_DWORD *)(*(_DWORD *)a1 + 4 * i--);
          v6 = a2;
          v7 = ++v24;
          *(_DWORD *)(*(_DWORD *)a1 + 4 * v10) = v12;
          ++*(_DWORD *)(a1 + 4);
          result = ++v23;
        }
      }
    }
    return v7;
  }
  return result;
}
