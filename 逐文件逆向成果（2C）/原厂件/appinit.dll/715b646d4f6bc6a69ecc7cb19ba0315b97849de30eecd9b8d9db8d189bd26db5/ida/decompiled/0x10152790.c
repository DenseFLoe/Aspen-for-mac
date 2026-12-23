int __cdecl sub_10152790(int a1, int a2)
{
  int v2; // ebx
  _DWORD *v3; // eax
  int v4; // edi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = sub_100F6150(a1);
  v3 = (_DWORD *)sub_100F6140(a1);
  v4 = sub_100F5B00(v3, &v6);
  if ( v4 == 0 || v6 != 16 )
    return 0;
  sub_10142490(a2, 256);
  sub_100F6260(a2, (int)sub_10152A40);
  return sub_10180F40(v2 + 16, v4, 0, 0);
}
