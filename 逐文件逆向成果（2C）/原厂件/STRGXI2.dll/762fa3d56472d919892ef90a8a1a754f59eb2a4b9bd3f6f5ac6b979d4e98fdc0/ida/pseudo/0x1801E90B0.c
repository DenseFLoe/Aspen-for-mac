__int64 __fastcall sub_1801E90B0(int **a1)
{
  int *v3; // rcx
  int v4; // eax

  if ( (unsigned int)sub_18018A060() == 1 )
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
    return sub_1801F9C90(a1);
  if ( (unsigned int)(**a1 - 2) > 1 )
    return 3518;
  return 3521;
}
