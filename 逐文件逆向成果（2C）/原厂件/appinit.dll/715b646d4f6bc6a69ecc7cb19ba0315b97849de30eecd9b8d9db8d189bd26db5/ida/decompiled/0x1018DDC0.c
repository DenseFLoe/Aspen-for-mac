BOOL __cdecl sub_1018DDC0(int *a1)
{
  int v1; // ebx
  int v3; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  sub_1018DBE0(a1, &v3);
  v1 = v3;
  if ( (v3 & 8) != 0 )
    sub_100F7360(5, 121, 120, (int)"crypto\\dh\\dh_check.c", 84);
  if ( (v1 & 0x10) != 0 )
    sub_100F7360(5, 121, 119, (int)"crypto\\dh\\dh_check.c", 86);
  if ( (v1 & 0x20) != 0 )
    sub_100F7360(5, 121, 116, (int)"crypto\\dh\\dh_check.c", 88);
  if ( (v1 & 0x40) != 0 )
    sub_100F7360(5, 121, 115, (int)"crypto\\dh\\dh_check.c", 90);
  if ( (v1 & 4) != 0 )
    sub_100F7360(5, 121, 121, (int)"crypto\\dh\\dh_check.c", 92);
  if ( (v1 & 1) != 0 )
    sub_100F7360(5, 121, 117, (int)"crypto\\dh\\dh_check.c", 94);
  if ( (v1 & 2) != 0 )
    sub_100F7360(5, 121, 118, (int)"crypto\\dh\\dh_check.c", 96);
  return v1 == 0;
}
