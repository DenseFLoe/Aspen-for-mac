__int64 __fastcall sub_180187650(int *a1)
{
  int v3; // ebx

  if ( a1 == nullptr )
    return 11;
  v3 = *a1;
  memset(a1, 0, *a1);
  *a1 = v3;
  return 0;
}
