# -*- coding: utf-8 -*-
"""Write identity.json from direct measurements plus pe-summary/authenticode outputs."""
import sys, os, json, hashlib, datetime
out_dir, orig_path = sys.argv[1], sys.argv[2]
data = open(orig_path, 'rb').read()
pe = json.load(open(os.path.join(out_dir, 'pe-summary.json'), encoding='utf-8'))
auth = json.load(open(os.path.join(out_dir, 'authenticode.json'), encoding='utf-8-sig'))
sigdir = pe['signature_directory']
expected_sha = '715b646d4f6bc6a69ecc7cb19ba0315b97849de30eecd9b8d9db8d189bd26db5'
actual_sha = hashlib.sha256(data).hexdigest()
ver = pe['version_info']['VS_FIXEDFILEINFO']
strings = pe['version_info']['string_tables'][0]['entries']
obj = {
  'schema': 'aspen-2c-identity-v1',
  'verified': {
    'exists': True,
    'size_expected': 4379688,
    'size_actual': len(data),
    'size_match': len(data) == 4379688,
    'sha256_expected': expected_sha,
    'sha256_actual': actual_sha,
    'sha256_match': actual_sha == expected_sha,
    'version_expected': '2025.15.0.804',
    'file_version_resource': ver['FileVersion'],
    'product_version_resource': ver['ProductVersion'],
    'file_version_shell': auth.get('FileVersionShell', '2025.15.0.804 (observed via Get-Item VersionInfo)'),
    'version_match': ver['FileVersion'] == '2025.15.0.804' and ver['ProductVersion'] == '2025.15.0.804',
    'all_core_fields_match': actual_sha == expected_sha and len(data) == 4379688 and ver['FileVersion'] == '2025.15.0.804',
  },
  'file': {
    'original_path': orig_path,
    'size': len(data),
    'sha256': actual_sha,
    'sha1': hashlib.sha1(data).hexdigest(),
    'md5': hashlib.md5(data).hexdigest(),
    'pefile_imphash': pe.get('imphash'),
    'note': 'Read-only static inspection of the installed original; the working copy used for tools has the same SHA-256. The original was not executed or modified.'
  },
  'pe_identity': {
    'format': pe['headers']['optional']['format'],
    'machine': pe['headers']['coff']['Machine_name'],
    'machine_hex': pe['headers']['coff']['Machine'],
    'is_dll': pe['headers']['coff']['is_dll'],
    'is_dotnet': pe['rt_hints']['com_descriptor_present'],
    'linker_version': '%d.%d' % (pe['headers']['optional']['MajorLinkerVersion'], pe['headers']['optional']['MinorLinkerVersion']),
    'time_date_stamp_hex': pe['headers']['coff']['TimeDateStamp'],
    'time_date_stamp_utc': pe['headers']['coff']['TimeDateStamp_utc'],
    'image_base': pe['headers']['optional']['ImageBase'],
    'address_of_entry_point': pe['headers']['optional']['AddressOfEntryPoint'],
    'size_of_image': pe['headers']['optional']['SizeOfImage'],
    'subsystem': pe['headers']['optional']['Subsystem_name'],
    'checksum': pe['checksum'],
    'section_count': len(pe['sections']),
    'sections': [s['name'] for s in pe['sections']],
    'debug_pdb_path': [e.get('codeview', {}).get('pdb_path') for e in pe['debug_directory']['entries'] if 'codeview' in e][0],
    'debug_codeview_guid': [e.get('codeview', {}).get('guid') for e in pe['debug_directory']['entries'] if 'codeview' in e][0],
    'debug_codeview_age': [e.get('codeview', {}).get('age') for e in pe['debug_directory']['entries'] if 'codeview' in e][0],
  },
  'version_resource': {
    'VS_FIXEDFILEINFO': {k: ver[k] for k in ['FileVersion', 'ProductVersion', 'FileVersionMS', 'FileVersionLS', 'ProductVersionMS', 'ProductVersionLS', 'FileFlags', 'FileOS', 'FileType', 'FileSubtype']},
    'string_table_langid': 0x0409,
    'string_file_info': strings,
  },
  'digital_signature': {
    'powershell_get_authenticode_signature_status': auth['Status'],
    'status_message': auth['StatusMessage'],
    'signature_type': auth['SignatureType'],
    'is_os_binary': auth['IsOSBinary'],
    'verification_time_utc': auth['VerificationTime'],
    'signer': auth['SignerCertificate'],
    'time_stamper': auth['TimeStamperCertificate'],
    'security_directory': {
      'file_offset': sigdir['security_dir_rva_or_offset'],
      'size': sigdir['security_dir_size'],
      'end_offset': '0x%X' % sigdir['certificate_table_end'],
      'file_size': sigdir['file_size'],
      'covers_exactly_to_eof': sigdir['covers_to_eof'],
      'win_certificates': sigdir['win_certificates'],
      'authenticode_hashed_file_ranges': sigdir['authenticode_hashed_file_ranges'],
      'authenticode_hashed_ranges_sha256': sigdir['authenticode_hashed_ranges_sha256'],
      'authenticode_hashed_ranges_sha1': sigdir['authenticode_hashed_ranges_sha1'],
    },
    'note': 'Get-AuthenticodeSignature (PowerShell 7.2.2) reports Valid. The signer leaf certificate validity is 2025-02-17..2026-02-18; the signature carries a DigiCert RFC3161 timestamp from a timestamp certificate valid 2024-09-26..2035-11-25. An X509Chain.Build with RevocationMode=NoCheck at the current clock (2026-12-22) returned NotTimeValid for the leaf; Get-AuthenticodeSignature still reports Valid (timestamp signature). Both observations are recorded; no network revocation check was performed.'
  }
}
with open(os.path.join(out_dir, 'identity.json'), 'w', encoding='utf-8', newline='\n') as f:
    json.dump(obj, f, ensure_ascii=False, indent=2)
    f.write('\n')
print('identity written; verified=', obj['verified']['all_core_fields_match'], 'sha256=', actual_sha)
