void __cdecl sub_10157600(void ***a1, int a2)
{
  void **v2; // [esp-4h] [ebp-8h]

  if ( *a1 != nullptr )
  {
    v2 = *a1;
    if ( (*(_BYTE *)(a2 + 20) & 1) != 0 )
      sub_101531D0(v2);
    else
      sub_10153470(v2);
    *a1 = nullptr;
  }
}
