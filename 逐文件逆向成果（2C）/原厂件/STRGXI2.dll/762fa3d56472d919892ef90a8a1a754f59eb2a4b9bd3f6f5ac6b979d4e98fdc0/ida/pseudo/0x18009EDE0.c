__int64 __fastcall sub_18009EDE0(int **a1)
{
  int *v3; // rcx
  int v4; // eax

  if ( (unsigned int)sub_18001C430() == 1 )
    return 3518;
  if ( a1 == nullptr )
    return 3501;
  v3 = *a1;
  if ( *a1 == nullptr )
    return 3501;
  if ( *v3 == 0 )
  {
    v4 = 3;
    if ( v3[2] != 0 )
      v4 = 1;
    *v3 = v4;
  }
  if ( **a1 == 1 )
    return sub_180115F10(a1);
  if ( (unsigned int)(**a1 - 2) > 1 )
    return 3518;
  return 3521;
}
