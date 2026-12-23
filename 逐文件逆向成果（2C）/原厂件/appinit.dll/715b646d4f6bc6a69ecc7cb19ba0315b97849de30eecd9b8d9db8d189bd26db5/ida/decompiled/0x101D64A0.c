int __cdecl sub_101D64A0(const char *a1, int a2, int a3, int a4, int a5, int a6, _QWORD *a7, _DWORD *a8)
{
  char v9[64]; // [esp+0h] [ebp-60h] BYREF
  __int64 v10; // [esp+40h] [ebp-20h]
  __int64 v11; // [esp+48h] [ebp-18h]
  __int64 v12; // [esp+50h] [ebp-10h]
  __int64 v13; // [esp+58h] [ebp-8h]

  if ( a6 != 32 || sub_1018D0E0(a1, a2, a3, a4, a5, a8, 96, v9) == 0 )
    return 0;
  *a7 = v10;
  a7[1] = v11;
  a7[2] = v12;
  a7[3] = v13;
  sub_10141B90(v9, 0x60u);
  return 1;
}
