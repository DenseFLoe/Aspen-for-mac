int __cdecl sub_1019DCE0(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // edi

  switch ( a2 )
  {
    case 0:
      v5 = 8 * sub_10141FA0(a1);
      *(_DWORD *)sub_10141F70(a1) = v5;
      return 1;
    case 2:
      *a4 = *(_DWORD *)sub_10141F70(a1);
      return 1;
    case 3:
      if ( a3 <= 0 )
      {
        return 0;
      }
      else
      {
        *(_DWORD *)sub_10141F70(a1) = a3;
        return 1;
      }
    default:
      return -1;
  }
}
