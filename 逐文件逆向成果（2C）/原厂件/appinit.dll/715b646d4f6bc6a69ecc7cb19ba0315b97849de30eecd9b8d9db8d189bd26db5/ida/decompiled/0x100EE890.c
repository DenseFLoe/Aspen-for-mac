int __cdecl sub_100EE890(char *a1)
{
  int v1; // eax
  int v2; // esi

  v1 = sub_100EDD10(0, a1, nullptr, 0);
  v2 = v1;
  if ( v1 == 0
    || *(_BYTE *)(v1 + 236) == 0
    || sub_100EDA90("xml=http://www.w3.org/XML/1998/namespace", (_DWORD *)v1) != 0 )
  {
    return v2;
  }
  sub_100EC810(v2);
  return 0;
}
