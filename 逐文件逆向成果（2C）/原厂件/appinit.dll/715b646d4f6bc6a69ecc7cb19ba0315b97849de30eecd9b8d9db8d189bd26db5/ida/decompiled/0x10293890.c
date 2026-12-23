int sub_10293890()
{
  int (__stdcall *v0)(int); // esi
  int (__stdcall *v1)(int *); // eax
  int v2; // eax
  int v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  v0 = (int (__stdcall *)(int))sub_10275070();
  if ( v0 != nullptr && (v1 = (int (__stdcall *)(int *))sub_10272190()) != nullptr && (v2 = v1(&v4), v0(v2) != 0) )
    return v4;
  else
    return 0;
}
