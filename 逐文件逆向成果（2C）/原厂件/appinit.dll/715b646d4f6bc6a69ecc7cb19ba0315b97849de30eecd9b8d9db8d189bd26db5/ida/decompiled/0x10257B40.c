int __cdecl sub_10257B40(_DWORD *a1, int *a2, int a3)
{
  _DWORD *v3; // ecx
  unsigned int v5; // ebx
  char *v6; // ecx
  int i; // edx
  char v8; // al
  int result; // eax
  int v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h]
  int v13; // [esp+20h] [ebp+10h]

  if ( a3 != 0 )
  {
    v3 = a1;
    v5 = ((unsigned int)(a3 - 1) >> 4) + 1;
    do
    {
      v13 = *a2;
      v12 = a2[1];
      v11 = a2[2];
      v10 = a2[3];
      sub_10257F20(a2, v3);
      v6 = (char *)(a1 + 60);
      for ( i = 16; i != 0; --i )
      {
        v8 = *v6++;
        *(_BYTE *)a2 ^= v8;
        a2 = (int *)((char *)a2 + 1);
      }
      v3 = a1;
      a1[60] = v13;
      a1[61] = v12;
      a1[62] = v11;
      result = v10;
      a1[63] = v10;
      --v5;
    }
    while ( v5 != 0 );
  }
  return result;
}
