param([Parameter(Mandatory=$true)][string]$Path, [Parameter(Mandatory=$true)][string]$OutDir)
$ErrorActionPreference = 'Stop'
$sig = Get-AuthenticodeSignature -LiteralPath $Path
$cert = $sig.SignerCertificate
$ts = $sig.TimeStamperCertificate
function CertInfo($c) {
    if ($null -eq $c) { return $null }
    return [ordered]@{
        Subject = $c.Subject
        Issuer = $c.Issuer
        SerialNumber = $c.SerialNumber
        Thumbprint = $c.Thumbprint
        SignatureAlgorithm = $c.SignatureAlgorithm.FriendlyName
        Version = $c.Version
        NotBefore = $c.NotBefore.ToUniversalTime().ToString('yyyy-MM-ddTHH:mm:ssZ')
        NotAfter = $c.NotAfter.ToUniversalTime().ToString('yyyy-MM-ddTHH:mm:ssZ')
        PublicKeyAlgorithm = $c.PublicKey.Oid.FriendlyName
        PublicKeyOid = $c.PublicKey.Oid.Value
        PublicKeyLengthBits = $c.PublicKey.Key.KeySize
        EnhancedKeyUsage = ($c.EnhancedKeyUsageList | ForEach-Object { $_.FriendlyName + ' (' + $_.ObjectId + ')' })
    }
}
$obj = [ordered]@{
    Path = $sig.Path
    Status = [string]$sig.Status
    StatusMessage = $sig.StatusMessage
    SignatureType = [string]$sig.SignatureType
    IsOSBinary = $sig.IsOSBinary
    SignerCertificate = CertInfo $cert
    TimeStamperCertificate = CertInfo $ts
    RawSignatureSubject = $sig.SignerCertificate.Subject
    RawTimestampSubject = if ($ts) { $ts.Subject } else { $null }
    VerificationTime = (Get-Date).ToUniversalTime().ToString('yyyy-MM-ddTHH:mm:ssZ')
    Host = $env:COMPUTERNAME
    PowerShell = $PSVersionTable.PSVersion.ToString()
}
$json = $obj | ConvertTo-Json -Depth 6
[System.IO.File]::WriteAllText((Join-Path $OutDir 'authenticode.json'), $json + "`n", (New-Object System.Text.UTF8Encoding($false)))
$lines = @()
$lines += 'Status: ' + $sig.Status
$lines += 'StatusMessage: ' + $sig.StatusMessage
$lines += 'SignatureType: ' + $sig.SignatureType
$lines += 'IsOSBinary: ' + $sig.IsOSBinary
$lines += 'Path: ' + $sig.Path
$lines += ''
$lines += '--- SignerCertificate ---'
$lines += $cert | Format-List Subject,Issuer,SerialNumber,Thumbprint,NotBefore,NotAfter,Version,SignatureAlgorithm,PublicKey | Out-String
$lines += '--- TimeStamperCertificate ---'
if ($ts) { $lines += $ts | Format-List Subject,Issuer,SerialNumber,Thumbprint,NotBefore,NotAfter,Version,SignatureAlgorithm | Out-String } else { $lines += '(none)' }
[System.IO.File]::WriteAllText((Join-Path $OutDir 'authenticode.txt'), ($lines -join "`n") + "`n", (New-Object System.Text.UTF8Encoding($false)))
Write-Output ('Status=' + $sig.Status + ' Signer=' + $cert.Subject)
