_DWORD *__cdecl sub_101D8300(const char *a1, int a2)
{
  _DWORD *result; // eax
  unsigned int v3; // esi
  _DWORD *v4; // edx
  int v5; // ecx
  unsigned int *v6; // eax
  unsigned int *v7; // eax
  _QWORD *v8; // ecx

  if ( a1 != nullptr )
  {
    v3 = a2;
    if ( a2 < 0 )
      v3 = strlen(a1);
    result = sub_101487A0((int)&unk_103B8784);
    v4 = result;
    if ( result != nullptr )
    {
      v5 = result[9];
      v6 = *(unsigned int **)v5;
      v6[1] = (unsigned int)a1;
      *v6 = v3;
      v6[2] = v3;
      v7 = *(unsigned int **)v5;
      v8 = *(_QWORD **)(v5 + 4);
      *v8 = *(_QWORD *)v7;
      v8[1] = *((_QWORD *)v7 + 1);
      v4[6] |= 0x200u;
      v4[8] = 0;
      return v4;
    }
  }
  else
  {
    sub_100F7360(32, 126, 115, (int)"crypto\\bio\\bss_mem.c", 89);
    return nullptr;
  }
  return result;
}
