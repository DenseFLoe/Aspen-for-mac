_DWORD *__cdecl sub_1005F59A(int a1, _DWORD *a2)
{
  _DWORD *result; // eax
  int v3; // ecx
  int v4; // ecx
  bool v5; // zf

  result = a2;
  if ( a2 != nullptr )
  {
    v3 = a2[1189];
    if ( v3 >= 0 )
    {
      if ( v3 <= 3 )
      {
        if ( a2[1190] == 0 )
        {
          v4 = 1;
          v5 = *a2 == 1;
LABEL_14:
          if ( v5 )
            return (_DWORD *)v4;
        }
        return nullptr;
      }
      if ( v3 <= 7 )
      {
        if ( a2[1190] != 0 )
          return nullptr;
        v4 = 1;
        if ( *a2 != 1 )
          return nullptr;
        v5 = a2[34] == 0;
        goto LABEL_14;
      }
    }
    if ( a2[1190] != 0 )
      return nullptr;
    v4 = 1;
    if ( *a2 != 1 || a2[34] != 0 )
      return nullptr;
    v5 = a2[1194] == 0;
    goto LABEL_14;
  }
  return result;
}
