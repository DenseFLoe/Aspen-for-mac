int __cdecl sub_100EBE00(int *Src, int a2, int a3, int a4)
{
  int *v4; // esi
  int (__cdecl *v5)(int, int, int); // eax
  int *v6; // edi
  int result; // eax
  int (__cdecl **v8)(_DWORD, int *, int, int **); // eax
  int *v9; // ebx
  int v10; // ebp
  int v11; // eax
  int v12; // [esp-10h] [ebp-18h]

  v4 = Src;
  v5 = sub_1013FD60;
  if ( *((_BYTE *)Src + 236) == 0 )
    v5 = sub_1013FB90;
  v6 = Src + 36;
  if ( v5((int)(Src + 37), (int)(Src + 36), Src[58]) != 0 || (result = sub_100EAF10((int)v4, v4[58])) == 0 )
  {
    v8 = (int (__cdecl **)(_DWORD, int *, int, int **))*v6;
    v9 = (int *)a2;
    v10 = a3;
    v12 = a3;
    v4[70] = (int)sub_100EB030;
    Src = v9;
    v11 = (*v8)(v8, v9, v12, &Src);
    return sub_100EF610(v4, *v6, (int)v9, v10, v11, (int)Src, a4);
  }
  return result;
}
