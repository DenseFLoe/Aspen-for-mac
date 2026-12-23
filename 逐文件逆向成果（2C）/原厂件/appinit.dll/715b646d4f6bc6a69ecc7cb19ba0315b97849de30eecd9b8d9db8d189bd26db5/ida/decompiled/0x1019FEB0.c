int __cdecl sub_1019FEB0(int a1, int a2, _QWORD *a3, int a4)
{
  int v4; // eax
  _DWORD *v5; // esi
  int v7; // eax
  _QWORD *v8; // eax
  int v9; // [esp-8h] [ebp-18h]
  int v10; // [esp-8h] [ebp-18h]
  int v11; // [esp-4h] [ebp-14h]

  v4 = sub_10141F70(a1);
  v5 = (_DWORD *)v4;
  if ( a3 == nullptr )
  {
    if ( a2 == 0 )
      return 1;
  }
  else if ( a2 == 0 )
  {
LABEL_9:
    if ( a3 != nullptr )
    {
      v5[125] = v5 + 62;
      v8 = (_QWORD *)sub_10141F90(a1);
      *v8 = *a3;
      v8[1] = a3[1];
    }
    return 1;
  }
  v11 = v4;
  *(_DWORD *)(v4 + 512) = 0;
  v9 = 4 * sub_10141FA0(a1);
  if ( a4 != 0 )
  {
    sub_101A86B0(a2, v9, v11);
    v5[126] = sub_101A7EE0;
  }
  else
  {
    sub_101A84C0(a2, v9, v11);
    v5[126] = sub_101A7940;
  }
  v10 = 4 * sub_10141FA0(a1);
  v7 = sub_10141FA0(a1);
  sub_101A86B0(a2 + v7 / 2, v10, v5 + 62);
  v5[127] = sub_101A7EE0;
  v5[124] = v5;
  goto LABEL_9;
}
