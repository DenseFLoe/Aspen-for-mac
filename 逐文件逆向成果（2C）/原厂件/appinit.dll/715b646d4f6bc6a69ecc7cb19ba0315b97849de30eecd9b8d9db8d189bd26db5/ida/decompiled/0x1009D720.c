__int16 __cdecl sub_1009D720(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int16 a7,
        int a8,
        unsigned __int16 a9,
        char a10)
{
  __int16 result; // ax
  HANDLE v11; // [esp-4h] [ebp-1Ch]
  __int16 ArgList; // [esp+10h] [ebp-8h] BYREF
  unsigned int ThrdAddr; // [esp+14h] [ebp-4h] BYREF

  result = sub_10095430(a2, a3, a4, a5, 0, a6, a7, a8, a9, a10);
  if ( result != 0 )
  {
    *(_WORD *)(a1 + 6) = result;
    return result;
  }
  if ( word_105251AC != 0 )
    return 0;
  dword_105251A8 = (HANDLE)_beginthreadex(nullptr, 0, (_beginthreadex_proc_type)sub_10096A40, &ArgList, 0, &ThrdAddr);
  if ( WaitForSingleObject(dword_105251A8, 0x1B58u) != 0 )
    return 0;
  if ( ArgList == 2 )
  {
    if ( a4 == -1 && a5 < 0 )
      sub_10095430(a2, a3, -1, a5, 2, a6, a7, a8, a9, a10);
    else
      sub_10095430(a2, a3, 1, a5, 2, a6, a7, a8, a9, a10);
    CloseHandle(dword_105251A8);
    return 0;
  }
  if ( ArgList != 0 )
  {
    if ( a4 == 1 && a5 > 0 )
      sub_10095430(a2, a3, 1, a5, 1, a6, a7, a8, a9, a10);
    else
      sub_10095430(a2, a3, -1, a5, 1, a6, a7, a8, a9, a10);
    v11 = dword_105251A8;
    *(_WORD *)(a1 + 6) = 70;
    CloseHandle(v11);
    return 70;
  }
  else
  {
    CloseHandle(dword_105251A8);
    return 0;
  }
}
