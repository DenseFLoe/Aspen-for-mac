PVOID __cdecl sub_10230EC0(int a1)
{
  struct _LSA_OBJECT_ATTRIBUTES ObjectAttributes; // [esp+0h] [ebp-30h] BYREF
  struct _LSA_UNICODE_STRING SystemName; // [esp+18h] [ebp-18h] BYREF
  PVOID PolicyHandle; // [esp+20h] [ebp-10h] BYREF
  NTSTATUS v5; // [esp+24h] [ebp-Ch]
  size_t v6; // [esp+28h] [ebp-8h]
  wchar_t *String; // [esp+2Ch] [ebp-4h]

  String = sub_102138F0(a1);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v6 = wcslen(String);
  SystemName.Buffer = String;
  SystemName.Length = 2 * v6;
  SystemName.MaximumLength = 2 * (v6 + 1);
  v5 = LsaOpenPolicy(&SystemName, &ObjectAttributes, 0x801u, &PolicyHandle);
  if ( v5 != 0 )
    return nullptr;
  else
    return PolicyHandle;
}
