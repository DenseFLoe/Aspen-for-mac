BOOL __cdecl sub_1018DFA0(int *a1)
{
  int v1; // ebx
  int v3; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  sub_1018DBE0(a1, &v3);
  v1 = v3;
  if ( (v3 & 1) != 0 )
    sub_100F7360(5, 123, 124, (int)"crypto\\dh\\dh_check.c", 188);
  if ( (v1 & 2) != 0 )
    sub_100F7360(5, 123, 123, (int)"crypto\\dh\\dh_check.c", 190);
  if ( (v1 & 4) != 0 )
    sub_100F7360(5, 123, 122, (int)"crypto\\dh\\dh_check.c", 192);
  return v1 == 0;
}
