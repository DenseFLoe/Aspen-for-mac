int __cdecl sub_1004AC44(int a1, int a2, int a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // ecx
  int v5; // esi

  v3 = *(&dword_1054F360 + a1);
  if ( v3 == nullptr || *v3 == 0 || a2 >= 256 )
    return -1;
  v4 = (_DWORD *)(*v3 + 104 * a2);
  v4[3] -= a3;
  v5 = v4[3];
  if ( (unsigned int)(v5 + v4[4]) > v4[2] )
  {
    v4[3] = v5 + a3;
    return -1;
  }
  return 0;
}
