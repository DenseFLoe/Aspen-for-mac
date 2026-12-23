int __cdecl sub_100ECA10(_DWORD *a1, void *Src, size_t Size, int a4)
{
  int result; // eax
  int (__cdecl *v5)(_DWORD *, int, int, _DWORD); // eax
  int v6; // eax
  int v7; // [esp-Ch] [ebp-10h]
  int v8; // [esp-8h] [ebp-Ch]

  if ( Size != 0 )
  {
    result = sub_100EABF0((int)a1, Size);
    if ( result != 0 )
    {
      memmove((void *)result, Src, Size);
      return sub_100EB960(a1, Size, a4);
    }
  }
  else if ( a4 != 0
         && (v8 = a1[7],
             v7 = a1[6],
             a1[74] = v7,
             v5 = (int (__cdecl *)(_DWORD *, int, int, _DWORD))a1[70],
             a1[10] = v8,
             v6 = v5(a1, v7, v8, 0),
             a1[71] = v6,
             v6 != 0) )
  {
    a1[73] = a1[72];
    a1[70] = sub_100EB080;
    return 0;
  }
  else
  {
    return 1;
  }
  return result;
}
