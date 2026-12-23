int __cdecl sub_101E32C0(int a1, int a2, int a3)
{
  int v3; // ebx
  int *v4; // edi
  int *v5; // esi
  int *v6; // eax

  v3 = 0;
  v4 = nullptr;
  v5 = (int *)sub_10198760();
  if ( v5 == nullptr )
    goto LABEL_4;
  v6 = (int *)sub_101E38A0(a3);
  v4 = v6;
  if ( v6 == nullptr )
  {
    sub_100F7360(34, 144, 150, (int)"crypto\\x509v3\\v3_alt.c", 577);
    sub_100F6B60(2, "section=", a2);
LABEL_4:
    sub_10198730((char)v5);
    sub_101E38E0(a3, v4);
    return v3;
  }
  v3 = sub_101DE5B0(v5, v6, 4097);
  if ( v3 == 0 )
    goto LABEL_4;
  *(_DWORD *)(a1 + 4) = v5;
  sub_101E38E0(a3, v4);
  return v3;
}
