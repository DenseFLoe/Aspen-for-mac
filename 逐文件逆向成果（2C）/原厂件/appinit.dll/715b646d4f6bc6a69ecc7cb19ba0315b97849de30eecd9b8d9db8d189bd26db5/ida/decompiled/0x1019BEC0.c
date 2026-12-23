BOOL __cdecl sub_1019BEC0(int a1, char *a2, int a3)
{
  _BYTE *v3; // edx
  char *v4; // eax
  int i; // ebx
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = (_BYTE *)(a3 + 2);
  v7 = 16;
  v4 = a2;
  for ( i = 4; i != 0; --i )
  {
    *v4 ^= v4[a3 - (_DWORD)a2];
    v4[1] ^= *(v3 - 1);
    v4[2] ^= *v3;
    v4[3] ^= v3[1];
    v4 += 4;
    v3 += 4;
  }
  return sub_101678A0(*(_DWORD **)(a1 + 4), a2, &v7, a2, (void *)0x10) != 0 && v7 == 16;
}
