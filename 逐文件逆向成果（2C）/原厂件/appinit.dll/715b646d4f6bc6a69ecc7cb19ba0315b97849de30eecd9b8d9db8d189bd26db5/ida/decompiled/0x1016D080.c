int __cdecl sub_1016D080(unsigned int *a1, int *a2, int a3)
{
  unsigned int *v3; // esi
  int *v4; // edi
  int v5; // eax
  int result; // eax
  unsigned int v7; // ecx
  char *v8; // eax
  int v9; // [esp+8h] [ebp-4h] BYREF

  v3 = a1;
  v4 = a2;
  *a1 = 0;
  v3[1] = 0;
  v3[2] = 0xFFFFFFFF;
  v3[3] = 0;
  v5 = sub_10142F80(*v4);
  result = sub_1015E1B0(v5, &a1, &v9);
  if ( result != 0 )
  {
    result = v9;
    if ( v9 != 0 )
    {
      v7 = (unsigned int)a1;
      v3[1] = v9;
      if ( v7 != 0 )
      {
        v3[3] |= 1u;
        *v3 = v7;
        v8 = sub_10142EE0(v7);
        result = sub_10143920((int)v8);
        if ( result != 0 )
        {
          v3[2] = 4 * sub_101425F0(result);
          result = (int)a1;
          if ( a1 == (unsigned int *)64 || (result = (int)(a1 - 168), (unsigned int)(a1 - 168) <= 2) )
            v3[3] |= 2u;
        }
      }
      else
      {
        result = sub_1014A150(nullptr, result);
        if ( result != 0 )
        {
          result = *(_DWORD *)(result + 112);
          if ( result != 0 )
          {
            result = ((int (__cdecl *)(unsigned int *, int *, int))result)(v3, v4, a3);
            if ( result != 0 )
              v3[3] |= 1u;
          }
        }
      }
    }
  }
  return result;
}
