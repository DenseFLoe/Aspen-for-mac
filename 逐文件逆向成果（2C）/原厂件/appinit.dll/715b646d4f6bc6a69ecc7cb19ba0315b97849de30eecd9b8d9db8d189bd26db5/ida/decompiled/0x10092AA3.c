int __cdecl sub_10092AA3(int a1, LPCCH *a2, int *a3, unsigned int *a4)
{
  int v4; // esi
  int v5; // eax
  int v6; // edx
  unsigned int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v12; // [esp+Ch] [ebp-18h] BYREF
  int v13; // [esp+10h] [ebp-14h] BYREF
  int v14; // [esp+14h] [ebp-10h] BYREF
  int v15; // [esp+18h] [ebp-Ch] BYREF
  int v16; // [esp+1Ch] [ebp-8h] BYREF
  int v17; // [esp+20h] [ebp-4h] BYREF

  v15 = -1;
  v12 = 0;
  v13 = 0;
  v16 = 0;
  v14 = 0;
  v17 = 0;
  if ( a1 != 0 && a3 != nullptr && a4 != nullptr )
  {
    v4 = sub_100B2021(*(char **)a1, (void *)(a1 + 12), 16, *(_DWORD *)(*a3 + 8), 1, 0, (void *)(a1 + 28));
    if ( v4 == 0 )
    {
      v4 = sub_100B2864(*(LPCCH *)a1, (int)&v12, (int)&v13, (int)&v16);
      if ( v4 == 0 )
      {
        if ( a2 == nullptr )
        {
          v5 = v13;
          v6 = v13 + 1;
          v14 = v13 + 1;
          goto LABEL_10;
        }
        v4 = sub_100B2864(*a2, (int)&v15, (int)&v14, 0);
        if ( v4 == 0 )
        {
          v5 = v13;
          v6 = v14;
LABEL_10:
          v7 = v12;
          if ( v15 > (unsigned int)v12 )
            v7 = v15;
          v12 = v7;
          if ( v5 == v6 )
          {
            v7 >>= 1;
            v12 = v7;
          }
          v8 = *a3;
          v9 = dword_10405E90[*(_DWORD *)(*a3 + 4)];
          if ( v16 >= v9 )
          {
            *a4 = 0;
            v4 = 0;
          }
          else
          {
            v10 = v9 - v16;
            if ( v7 > v10 )
              v7 = v10;
            v12 = v7;
            v4 = sub_100B28B4(v8, 0, &v17);
            if ( v4 == 0 )
              *a4 = v12 / (unsigned int)(v17 + *(_DWORD *)(a1 + 80));
          }
        }
      }
    }
    sub_100B275B((void *)(a1 + 28));
    return v4;
  }
  return 3501;
}
