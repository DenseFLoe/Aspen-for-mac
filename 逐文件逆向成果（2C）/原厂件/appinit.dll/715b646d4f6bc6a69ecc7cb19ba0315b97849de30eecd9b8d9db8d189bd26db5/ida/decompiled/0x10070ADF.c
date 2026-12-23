void __cdecl sub_10070ADF(int *a1, void *Src, void **a3)
{
  int v3; // edi
  _DWORD *v4; // eax
  void *v5; // eax
  void **v6; // ecx

  if ( a1 == nullptr )
    return;
  v3 = 0;
  if ( a1[1] == 0 )
    goto LABEL_6;
  if ( sub_10035C10(a1[1]) != 0 )
  {
    sub_10035CA4(a1 + 3, a1[2]);
    v4 = (_DWORD *)sub_1001A7C3(a1[2], Src);
    goto LABEL_8;
  }
  if ( a1[1] == 0 )
LABEL_6:
    a1[1] = (int)sub_10035BAC();
  v4 = sub_10035C18(a1[1], Src);
LABEL_8:
  a1[2] = (int)v4;
  v5 = *a3;
  if ( *a3 != nullptr )
  {
    v6 = a3;
    do
    {
      sub_1001A7DA(a1[2], v5, v6[1]);
      v3 += 2;
      v6 = &a3[v3];
      v5 = *v6;
    }
    while ( *v6 != nullptr );
  }
}
