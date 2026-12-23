__int64 __fastcall sub_18003BCF0(int a1, FILE *a2, int a3)
{
  __int64 v6; // rax
  int v7; // eax

  v6 = sub_18003F3D0();
  v7 = sub_18003EAB0(a1, (_DWORD)a2, a3, 0, (__int64)sub_18003CA20, v6);
  if ( v7 < 0 || v7 > 0 && fputc_0(10, a2) < 0 )
    return 0xFFFFFFFFLL;
  else
    return 0;
}
