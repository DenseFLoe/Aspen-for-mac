_DWORD *__cdecl sub_1001138C(int a1)
{
  _DWORD *result; // eax
  _DWORD *v2; // esi
  _DWORD *v3; // eax
  void *v4; // ecx

  result = (_DWORD *)sub_1000D7FF();
  v2 = result;
  if ( result != nullptr )
  {
    if ( *result == a1 )
    {
      if ( sub_1000D935(result[36]) != 0 )
      {
        free(v2);
        return (_DWORD *)sub_1000D7FF();
      }
    }
    else
    {
      while ( v2[36] != 0 )
      {
        v3 = (_DWORD *)v2[36];
        if ( *v3 == a1 )
        {
          v4 = (void *)v2[36];
          v2[36] = v3[36];
          if ( v4 != nullptr )
            free(v4);
          return (_DWORD *)v2[36];
        }
        v2 = (_DWORD *)sub_1001137C((int)v2);
        if ( v2 == nullptr )
          return nullptr;
      }
    }
    return nullptr;
  }
  return result;
}
