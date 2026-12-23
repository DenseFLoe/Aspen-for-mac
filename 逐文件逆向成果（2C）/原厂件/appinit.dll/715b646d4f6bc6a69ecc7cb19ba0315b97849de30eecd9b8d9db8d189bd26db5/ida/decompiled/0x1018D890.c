int __cdecl sub_1018D890(int a1, char *buf, int len)
{
  int v3; // esi
  int Error; // eax

  WSASetLastError(0);
  v3 = send(*(_DWORD *)(a1 + 32), buf, len, 0);
  sub_101481D0(a1, 15);
  if ( v3 <= 0 && (v3 == 0 || v3 == -1) )
  {
    Error = WSAGetLastError();
    if ( sub_1018DB00(Error) != 0 )
      sub_10148AB0(a1, 10);
  }
  return v3;
}
