_DWORD *__cdecl sub_10211FB0(_DWORD *a1, signed int a2)
{
  char v3; // [esp+Fh] [ebp-21h] BYREF
  _BYTE *v4; // [esp+10h] [ebp-20h]
  _BYTE v5[3]; // [esp+29h] [ebp-7h] BYREF

  v4 = v5;
  if ( a2 >= 0 )
  {
    v4 = (_BYTE *)sub_101F7480((int)v4, a2);
  }
  else
  {
    v4 = (_BYTE *)(sub_101F7480((int)v4, -a2) - 1);
    *v4 = 45;
  }
  sub_10211780(a1, v4, v5, (int)&v3);
  return a1;
}
