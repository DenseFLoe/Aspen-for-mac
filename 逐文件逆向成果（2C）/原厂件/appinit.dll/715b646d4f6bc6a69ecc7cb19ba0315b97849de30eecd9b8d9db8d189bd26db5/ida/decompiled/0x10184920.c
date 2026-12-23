BOOL __cdecl sub_10184920(_DWORD *a1)
{
  char **v1; // eax
  char **v2; // eax
  char **v3; // eax
  char *v4; // eax
  _UNKNOWN **v5; // eax
  BOOL result; // eax

  result = false;
  if ( sub_1015C170(a1, (int)off_1040C560[0]) != 0
    && sub_1015C1D0((int)a1, (int)off_1040C564[0]) != 0
    && sub_1015C100((int)a1, (int)sub_10184A30) != 0 )
  {
    v1 = sub_10156E20();
    if ( sub_101425B0((int)a1, (int)v1) != 0 )
    {
      v2 = sub_10166EE0();
      if ( sub_10142550((int)a1, (int)v2) != 0 )
      {
        v3 = sub_10166390();
        if ( sub_101425D0((int)a1, (int)v3) != 0 )
        {
          v4 = sub_101668B0();
          if ( sub_10142570((int)a1, (int)v4) != 0 )
          {
            v5 = sub_10182AD0();
            if ( sub_10142530((int)a1, (int)v5) != 0 && sub_10142730((int)a1, (int)sub_10184A50) != 0 )
              return true;
          }
        }
      }
    }
  }
  return result;
}
