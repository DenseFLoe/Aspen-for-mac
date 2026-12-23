__int64 __fastcall sub_18003B8F0(_QWORD *a1, _QWORD *a2, int a3)
{
  __int64 result; // rax
  _QWORD *v4; // rax

  if ( a1 == nullptr )
    return 0;
  result = a1[4];
  if ( result == 0 || a3 == 0 )
  {
    if ( a1 != a2 )
    {
      result = a1[1];
      if ( result != 0 )
        return result;
      v4 = (_QWORD *)a1[3];
      if ( v4 != nullptr && v4 != a2 )
      {
        if ( v4[1] != 0 )
          return v4[1];
        while ( 1 )
        {
          v4 = (_QWORD *)v4[3];
          if ( v4 == a2 || v4 == nullptr )
            break;
          if ( v4[1] != 0 )
            return v4[1];
        }
      }
    }
    return 0;
  }
  return result;
}
