unsigned int __cdecl sub_10180890(unsigned int *a1, _DWORD *a2, unsigned int *a3)
{
  __int64 v3; // kr08_8
  unsigned int v4; // edi
  __int64 v5; // kr10_8
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // kr18_8
  unsigned __int64 v9; // kr38_8
  int v11; // [esp+10h] [ebp-10h]
  unsigned int v12; // [esp+14h] [ebp-Ch]
  unsigned int v13; // [esp+18h] [ebp-8h]
  unsigned int v14; // [esp+24h] [ebp+4h]
  unsigned int v15; // [esp+24h] [ebp+4h]

  v12 = a1[2];
  v13 = a1[3];
  v3 = *a1 + 5LL;
  v4 = a1[1];
  v5 = *(_QWORD *)(a1 + 1) + HIDWORD(v3);
  v6 = -((unsigned int)((*(_QWORD *)(a1 + 3) + (unsigned __int64)__CFADD__(v12, HIDWORD(v5))) >> 32) >> 2);
  v7 = *a1 & (((unsigned int)((*(_QWORD *)(a1 + 3) + (unsigned __int64)__CFADD__(v12, HIDWORD(v5))) >> 32) >> 2) - 1);
  v14 = ((unsigned int)((*(_QWORD *)(a1 + 3) + (unsigned __int64)__CFADD__(v12, HIDWORD(v5))) >> 32) >> 2) - 1;
  v8 = *a3 + (unsigned __int64)(v6 & (unsigned int)v3 | v7);
  v11 = HIDWORD(v8) + a3[1] + (v6 & v5 | v4 & v14);
  v9 = a3[2]
     + (unsigned __int64)(v6 & HIDWORD(v5) | v12 & v14)
     + ((HIDWORD(v8) + a3[1] + (unsigned __int64)(v6 & (unsigned int)v5 | v4 & v14)) >> 32);
  v15 = a3[3] + HIDWORD(v9) + (v6 & (v13 + __CFADD__(v12, HIDWORD(v5))) | v13 & v14);
  *a2 = *a3 + (v6 & v3 | v7);
  a2[1] = v11;
  a2[2] = v9;
  a2[3] = v15;
  return HIWORD(v15);
}
