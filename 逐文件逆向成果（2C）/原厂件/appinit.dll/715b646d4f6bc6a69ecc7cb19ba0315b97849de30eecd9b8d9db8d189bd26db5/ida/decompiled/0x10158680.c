int __cdecl sub_10158680(int *a1, int a2, int a3, int a4)
{
  int *v4; // esi
  int v6; // [esp+4h] [ebp-1Ch] BYREF
  _BYTE v7[24]; // [esp+8h] [ebp-18h] BYREF

  v4 = &v6;
  if ( a1 != nullptr )
    v4 = a1;
  v6 = 0;
  v7[0] = 0;
  if ( (int)sub_10159340(v4, a2, a3, a4, -1, 0, 0, v7, 0) > 0 )
    return *v4;
  sub_101582C0((int)v4, a4);
  return 0;
}
