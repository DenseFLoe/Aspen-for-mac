__int64 __fastcall sub_1802690C0(__int64 a1)
{
  UUID Uuid; // [rsp+20h] [rbp-18h] BYREF

  UuidCreate(&Uuid);
  return sub_1802DD300(&Uuid, a1 + 1192);
}
