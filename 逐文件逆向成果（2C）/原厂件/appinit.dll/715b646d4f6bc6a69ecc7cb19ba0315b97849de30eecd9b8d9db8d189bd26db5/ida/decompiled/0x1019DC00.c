int __cdecl sub_1019DC00(void **a1, _DWORD *a2)
{
  int v2; // esi
  unsigned int v3; // eax
  unsigned int v4; // ebx
  int v6; // ebx
  int v7; // [esp+Ch] [ebp-14h] BYREF
  _BYTE Src[16]; // [esp+10h] [ebp-10h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a2 == nullptr )
    return v2;
  v3 = sub_10141F80((int)a1);
  v4 = v3;
  if ( v3 > 0x10 )
    sub_10141BF0((int)"assertion failed: l <= sizeof(iv)", (char)"crypto\\evp\\e_rc2.c");
  if ( (v2 = sub_1015B440(a2, &v7, Src, v3)) == v4
    && (v6 = sub_1019E050(v7)) != 0
    && (v2 <= 0 || sub_101675B0(a1, nullptr, nullptr, 0, Src, -1) != 0)
    && sub_10167380((int)a1, 3, v6, 0) > 0
    && sub_10167500(a1, v6 / 8) > 0 )
  {
    return v2;
  }
  else
  {
    return -1;
  }
}
