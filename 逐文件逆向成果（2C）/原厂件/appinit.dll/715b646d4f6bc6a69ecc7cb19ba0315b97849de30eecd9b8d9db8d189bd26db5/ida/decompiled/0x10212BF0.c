_DWORD *__cdecl sub_10212BF0(int a1, _DWORD *a2, unsigned __int8 *a3, _DWORD **a4, int a5)
{
  _DWORD *v6; // [esp-8h] [ebp-24h] BYREF
  _DWORD v7[8]; // [esp-4h] [ebp-20h] BYREF

  v7[7] = a2;
  v7[3] = a2;
  v7[2] = a5;
  v7[0] = a2;
  v7[1] = v7;
  v7[6] = a4;
  v6 = a2;
  v7[5] = &v6;
  v6 = *a4;
  v7[4] = a3;
  return sub_10211730(a2, *a3, v6, (int)a2);
}
