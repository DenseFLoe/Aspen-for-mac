__int64 __fastcall sub_1800341F0(__int64 a1, unsigned int *a2)
{
  int v2; // r9d
  unsigned int v4; // r8d
  _DWORD *v6; // rdx

  v2 = 0;
  v4 = 0;
  if ( a2 == nullptr )
    return 11;
  v6 = qword_1804F68C0;
  if ( qword_1804F68C0 != nullptr )
  {
    do
    {
      if ( v2 != 0 )
        break;
      if ( a1 != 0 )
      {
        if ( v4 >= *a2 )
          v2 = 1;
        else
          *(_DWORD *)(a1 + 4LL * v4) = v6[21];
      }
      v6 = *((_DWORD **)v6 + 319);
      ++v4;
    }
    while ( v6 != nullptr );
    if ( a1 != 0 && v2 == 1 )
    {
      return 3355447310LL;
    }
    else
    {
      *a2 = v4;
      return 0;
    }
  }
  else
  {
    *a2 = 0;
    return 130;
  }
}
