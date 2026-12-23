char __cdecl sub_10207570(int a1)
{
  char v1; // bl
  void *v2; // esp
  int v4; // [esp+0h] [ebp-34h] BYREF
  int v5; // [esp+10h] [ebp-24h] BYREF
  char v6; // [esp+17h] [ebp-1Dh]
  CPPEH_RECORD ms_exc; // [esp+1Ch] [ebp-18h]

  v1 = 1;
  ms_exc.registration.TryLevel = 0;
  v5 = 0;
  if ( sub_10204050(&v5, a1, 0x2000u) >= 0 )
  {
    v2 = alloca(v5);
    ms_exc.old_esp = (DWORD)&v4;
  }
  else
  {
    v1 = 0;
    v6 = 0;
  }
  return v1;
}
