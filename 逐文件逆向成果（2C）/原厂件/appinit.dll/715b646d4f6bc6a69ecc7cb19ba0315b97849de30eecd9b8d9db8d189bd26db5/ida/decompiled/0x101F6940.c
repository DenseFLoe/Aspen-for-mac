_DWORD *__cdecl sub_101F6940(_DWORD *a1, void *a2, void *Src)
{
  int v3; // eax

  v3 = sub_10201890(Src, 0, a2, strlen((const char *)a2));
  *a1 = 0;
  a1[4] = 0;
  a1[5] = 0;
  *(_OWORD *)a1 = *(_OWORD *)v3;
  *((_QWORD *)a1 + 2) = *(_QWORD *)(v3 + 16);
  *(_DWORD *)(v3 + 16) = 0;
  *(_DWORD *)(v3 + 20) = 15;
  *(_BYTE *)v3 = 0;
  return a1;
}
