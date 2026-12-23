__int64 __fastcall sub_180133450(LPSTR pObjectName, __int64 a2, __int64 a3, __int64 a4, int a5, unsigned int a6)
{
  unsigned int v9; // edi
  int v10; // ebx

  if ( pObjectName == nullptr || *pObjectName == 0 || a2 == 0 || a4 == 0 )
    return 3501;
  if ( a5 != 1 && (unsigned int)sub_1801335C0(pObjectName) == 1 )
    return 3502;
  v9 = sub_180134C30(pObjectName);
  if ( v9 == 0 )
  {
    v9 = sub_180135680(nullptr, 1);
    if ( v9 == 0 )
    {
      v10 = 0;
      if ( a6 != 0 )
      {
        while ( 1 )
        {
          v9 = sub_180135420(nullptr, 8, *(_DWORD *)(a4 + 28), *(_DWORD *)(a4 + 36));
          if ( v9 != 0 )
            break;
          if ( ++v10 >= a6 )
            return (unsigned int)sub_180135680(nullptr, 0);
        }
      }
      else
      {
        return (unsigned int)sub_180135680(nullptr, 0);
      }
    }
  }
  return v9;
}
