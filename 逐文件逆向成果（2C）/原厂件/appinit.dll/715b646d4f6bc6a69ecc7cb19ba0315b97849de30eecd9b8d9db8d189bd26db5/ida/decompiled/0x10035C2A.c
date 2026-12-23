int __cdecl sub_10035C2A(int *a1)
{
  int v1; // eax

  v1 = sub_10032FE6(0);
  *a1 = v1;
  if ( v1 != 0 )
  {
    sub_10031237(v1, (int)sub_10070B64);
    sub_1003192B(*a1, (int)sub_10070ADF, (int)sub_10070A44);
    sub_100310CC(*a1, (int)sub_100709D2);
    sub_100311EC((_DWORD *)*a1, (int)a1);
    return 1;
  }
  else
  {
    sub_10030A62((LPVOID)1);
    return 0;
  }
}
