int __cdecl sub_100EB030(void *Src, int a2, int a3, int a4)
{
  int v4; // ebx
  int v5; // esi
  int v6; // eax

  v4 = a3;
  v5 = a2;
  v6 = (**((int (__cdecl ***)(_DWORD, int, int, int *))Src + 36))(*((_DWORD *)Src + 36), a2, a3, &a2);
  return sub_100EF610(Src, *((_DWORD *)Src + 36), v5, v4, v6, a2, a4);
}
