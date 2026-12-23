int __cdecl sub_101BE890(char *a1, int a2, void (__cdecl *a3)(char *, char *, int))
{
  int v4; // ebx
  int v5; // esi
  int v6; // ecx

  memset(a1, 0, 0x1A8u);
  *((_DWORD *)a1 + 92) = a3;
  *((_DWORD *)a1 + 93) = a2;
  a3(a1 + 80, a1 + 80, a2);
  v4 = (unsigned __int8)a1[91]
     | (((unsigned __int8)a1[90] | (((unsigned __int8)a1[89] | ((unsigned __int8)a1[88] << 8)) << 8)) << 8);
  v5 = (unsigned __int8)a1[83]
     | (((unsigned __int8)a1[82] | (((unsigned __int8)a1[81] | ((unsigned __int8)a1[80] << 8)) << 8)) << 8);
  v6 = (unsigned __int8)a1[87]
     | (((unsigned __int8)a1[86] | (((unsigned __int8)a1[85] | ((unsigned __int8)a1[84] << 8)) << 8)) << 8);
  *((_DWORD *)a1 + 22) = (unsigned __int8)a1[95]
                       | (((unsigned __int8)a1[94] | (((unsigned __int8)a1[93] | ((unsigned __int8)a1[92] << 8)) << 8)) << 8);
  *((_DWORD *)a1 + 23) = v4;
  *((_DWORD *)a1 + 20) = v6;
  *((_DWORD *)a1 + 21) = v5;
  return sub_101BF000(a1 + 96, a1 + 80);
}
