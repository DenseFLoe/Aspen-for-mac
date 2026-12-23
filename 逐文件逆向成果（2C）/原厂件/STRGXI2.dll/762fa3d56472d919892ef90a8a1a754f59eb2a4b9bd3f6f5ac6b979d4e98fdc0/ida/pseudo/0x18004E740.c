__int64 __fastcall sub_18004E740(char *a1, int *a2)
{
  __int64 v2; // rbx
  size_t v4; // r8

  LODWORD(v2) = 0;
  if ( a2 == nullptr || a1 != nullptr && *a2 < 0 )
    return 901;
  if ( qword_1804FA618 != 0 && *(_QWORD *)qword_1804FA618 != 0 )
  {
    v2 = -1;
    do
      ++v2;
    while ( *(_BYTE *)(*(_QWORD *)qword_1804FA618 + v2) != 0 );
  }
  if ( a1 != nullptr )
  {
    v4 = *a2;
    if ( (int)v4 < (int)v2 + 1 )
    {
      *a2 = v2 + 1;
      return 902;
    }
    if ( qword_1804FA618 != 0 && *(_QWORD *)qword_1804FA618 != 0 )
    {
      strncpy(a1, *(const char **)qword_1804FA618, v4);
      *a2 = v2 + 1;
      return 0;
    }
    *a1 = 0;
  }
  *a2 = v2 + 1;
  return 0;
}
