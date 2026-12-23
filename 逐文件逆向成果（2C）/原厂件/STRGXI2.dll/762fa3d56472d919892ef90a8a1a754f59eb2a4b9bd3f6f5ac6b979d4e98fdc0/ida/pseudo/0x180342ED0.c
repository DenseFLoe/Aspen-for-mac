PVOID __fastcall sub_180342ED0(__int64 a1)
{
  WCHAR *String; // [rsp+28h] [rbp-60h]
  __int16 v3; // [rsp+30h] [rbp-58h]
  PVOID PolicyHandle; // [rsp+38h] [rbp-50h] BYREF
  struct _LSA_UNICODE_STRING SystemName; // [rsp+40h] [rbp-48h] BYREF
  struct _LSA_OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF

  String = sub_1802DCB80(a1);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v3 = wcslen(String);
  SystemName.Buffer = String;
  SystemName.Length = 2 * v3;
  SystemName.MaximumLength = 2 * (v3 + 1);
  if ( LsaOpenPolicy(&SystemName, &ObjectAttributes, 0x801u, &PolicyHandle) != 0 )
    return nullptr;
  else
    return PolicyHandle;
}
