int __cdecl sub_101A84C0(int a1, int a2, int a3)
{
  int result; // eax
  int v4; // edi
  int v5; // ebx
  int *v6; // eax
  int *v7; // esi
  int v8; // edx
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // edi
  unsigned __int8 *v16; // esi
  unsigned int v17; // edx
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // edx
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // edx
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // edx

  result = sub_101A86B0(a1, a2, a3);
  if ( result >= 0 )
  {
    v4 = 4 * *(_DWORD *)(a3 + 240);
    v5 = 0;
    if ( v4 > 0 )
    {
      v6 = (int *)(a3 + 8);
      v7 = (int *)(a3 + 8 + 16 * *(_DWORD *)(a3 + 240));
      do
      {
        v8 = *(v6 - 2);
        *(v6 - 2) = *(v7 - 2);
        v9 = *(v7 - 1);
        *(v7 - 2) = v8;
        v10 = *(v6 - 1);
        *(v6 - 1) = v9;
        v11 = *v7;
        *(v7 - 1) = v10;
        v12 = *v6;
        *v6 = v11;
        v13 = v7[1];
        *v7 = v12;
        v14 = v6[1];
        v6[1] = v13;
        v5 += 4;
        v4 -= 4;
        v7[1] = v14;
        v6 += 4;
        v7 -= 4;
      }
      while ( v5 < v4 );
    }
    v15 = 1;
    if ( *(int *)(a3 + 240) > 1 )
    {
      v16 = (unsigned __int8 *)(a3 + 2);
      do
      {
        v17 = *(_DWORD *)(v16 + 14);
        v16 += 16;
        ++v15;
        v18 = dword_103AE520[LOBYTE(dword_103AD120[*(v16 - 1)])] ^ dword_103ADD20[LOBYTE(dword_103AD120[HIBYTE(v17)])];
        v19 = (unsigned __int8)v17;
        v20 = *(_DWORD *)(v16 + 2);
        *(_DWORD *)(v16 - 2) = dword_103AE120[LOBYTE(dword_103AD120[*v16])]
                             ^ dword_103AE920[LOBYTE(dword_103AD120[v19])]
                             ^ v18;
        v21 = dword_103AE120[LOBYTE(dword_103AD120[v16[4]])]
            ^ dword_103AE520[LOBYTE(dword_103AD120[v16[3]])]
            ^ dword_103ADD20[LOBYTE(dword_103AD120[HIBYTE(v20)])];
        v22 = (unsigned __int8)v20;
        v23 = *(_DWORD *)(v16 + 6);
        *(_DWORD *)(v16 + 2) = dword_103AE920[LOBYTE(dword_103AD120[v22])] ^ v21;
        v24 = dword_103AE120[LOBYTE(dword_103AD120[v16[8]])]
            ^ dword_103AE520[LOBYTE(dword_103AD120[v16[7]])]
            ^ dword_103ADD20[LOBYTE(dword_103AD120[HIBYTE(v23)])];
        v25 = (unsigned __int8)v23;
        v26 = *(_DWORD *)(v16 + 10);
        *(_DWORD *)(v16 + 6) = dword_103AE920[LOBYTE(dword_103AD120[v25])] ^ v24;
        *(_DWORD *)(v16 + 10) = dword_103AE920[LOBYTE(dword_103AD120[(unsigned __int8)v26])]
                              ^ dword_103AE120[LOBYTE(dword_103AD120[v16[12]])]
                              ^ dword_103AE520[LOBYTE(dword_103AD120[v16[11]])]
                              ^ dword_103ADD20[LOBYTE(dword_103AD120[HIBYTE(v26)])];
      }
      while ( v15 < *(_DWORD *)(a3 + 240) );
    }
    return 0;
  }
  return result;
}
