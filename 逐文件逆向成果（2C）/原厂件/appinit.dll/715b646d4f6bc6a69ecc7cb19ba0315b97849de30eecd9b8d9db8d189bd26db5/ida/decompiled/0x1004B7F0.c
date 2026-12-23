_DWORD *__cdecl sub_1004B7F0(int a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  int v4; // ebx
  int *v5; // edi
  int v6; // eax

  v1 = sub_10014645(0x1FA0u);
  v2 = v1;
  if ( v1 != nullptr )
  {
    v1[2] = 0;
    v1[2017] = 0;
    v1[2020] = 0;
    v1[2021] = 0;
    *v1 = 0;
    v1[2018] = 0;
    v1[2019] = 0;
    v4 = 0;
    v5 = v1 + 1010;
    do
    {
      *(v5 - 1007) = 0;
      *v5 = 0;
      v6 = sub_1003D386(a1, v4++);
      *v5++ = v6;
    }
    while ( v4 < 1007 );
    v2[2022] = 0;
    return v2;
  }
  else
  {
    sub_100149D8(4, off_10405D28[0], 1531, (const char *)0x12);
    return nullptr;
  }
}
