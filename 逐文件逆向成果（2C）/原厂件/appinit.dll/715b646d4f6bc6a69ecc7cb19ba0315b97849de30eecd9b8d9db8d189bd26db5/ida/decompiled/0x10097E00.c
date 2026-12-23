__int16 __cdecl sub_10097E00(int a1)
{
  unsigned int v1; // eax
  int v2; // eax

  v1 = sub_10097470(a1);
  v2 = sub_1009F750(*(_DWORD *)(v1 + 228), dword_1054E268);
  if ( v2 != 0 )
    return *(_DWORD *)(v2 + 468) != 24 ? 0 : 0x48;
  else
    return 2;
}
