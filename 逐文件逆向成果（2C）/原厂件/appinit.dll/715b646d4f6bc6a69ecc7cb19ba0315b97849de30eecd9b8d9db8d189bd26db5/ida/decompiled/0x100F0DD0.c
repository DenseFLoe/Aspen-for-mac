int __cdecl sub_100F0DD0(char *Src, int a2)
{
  int v2; // edi
  int v3; // eax
  int v4; // ebx
  int v5; // ebp
  int v6; // ebp
  int (__cdecl **v7)(_DWORD, int, int, int *); // eax
  int v8; // eax
  int result; // eax
  int v10; // ecx
  _DWORD v11[2]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+18h] [ebp-8h]
  int v13; // [esp+1Ch] [ebp-4h]

  v2 = a2;
  *(_BYTE *)(a2 + 28) = 1;
  v3 = *((_DWORD *)Src + 75);
  *((_DWORD *)Src + 75) = v11;
  v4 = *(_DWORD *)(v2 + 4);
  v5 = *(_DWORD *)(v2 + 8);
  v12 = v3;
  v6 = v4 + v5;
  v11[0] = 0;
  v11[1] = 0;
  v7 = *((int (__cdecl ***)(_DWORD, int, int, int *))Src + 57);
  v13 = v2;
  v8 = (*v7)(v7, v4, v6, &a2);
  result = sub_100EF610(Src, *((_DWORD *)Src + 57), v4, v6, v8, a2, nullptr);
  v10 = v12;
  *(_BYTE *)(v2 + 28) = 0;
  *((_DWORD *)Src + 75) = v10;
  return result;
}
