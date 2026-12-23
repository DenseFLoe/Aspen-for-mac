_DWORD *__fastcall sub_180073E80(int a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  _DWORD *v5; // rdi
  int i; // esi
  int v7; // eax

  v2 = sub_180025470(0x1FB0u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v5 = v2 + 1011;
    v2[3] = 0;
    *((_QWORD *)v2 + 1009) = 0;
    *((_QWORD *)v2 + 1011) = 0;
    *((_QWORD *)v2 + 1012) = 0;
    *(_QWORD *)v2 = 0;
    *((_QWORD *)v2 + 1010) = 0;
    for ( i = 0; i < 1007; ++i )
    {
      *(v5 - 1007) = 0;
      *v5 = 0;
      v7 = sub_1800617B0(a1, i);
      *v5++ = v7;
    }
    v3[2026] = 0;
    return v3;
  }
  else
  {
    sub_180025630(4u, off_18049D710[0], 1454, (const char *)0x12);
    return nullptr;
  }
}
