_DWORD *__cdecl sub_100A3C20(_DWORD *a1, char a2)
{
  _DWORD *v3; // ecx

  v3 = (_DWORD *)a1[3];
  *(_BYTE *)(*v3)++ = a2;
  ++a1[5];
  ++a1[6];
  return a1;
}
