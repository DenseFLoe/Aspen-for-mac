__int64 __fastcall sub_180136200(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  int v8; // esi
  int v10; // eax

  if ( a1 == 0 || a4 == nullptr )
    return 3501;
  memset(a4, 0, 0x100u);
  v8 = sub_180136CD0(a1, 1, a2, a4);
  if ( v8 == 3507 )
    return 3507;
  v10 = sub_180136CD0(a1, 0, a3, a4);
  if ( v10 == 3507 )
    return 3507;
  if ( v8 == 3531 && v10 == 3531 )
    return 3531;
  return 0;
}
