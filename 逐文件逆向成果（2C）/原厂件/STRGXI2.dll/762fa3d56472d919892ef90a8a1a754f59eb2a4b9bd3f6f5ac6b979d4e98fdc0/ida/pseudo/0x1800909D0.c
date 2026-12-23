__int64 __fastcall sub_1800909D0(char *a1, int a2, FILE *a3)
{
  if ( a1 == nullptr )
    return 11;
  if ( fgets(a1, a2, a3) != nullptr )
    return 0;
  *a1 = 0;
  return 15;
}
