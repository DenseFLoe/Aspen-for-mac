void __fastcall setvbuf$fin$0(__int64 a1, __int64 a2)
{
  unlock_file(*(FILE **)(a2 + 64));
}
