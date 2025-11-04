param (
    [string] $RootPath = $PSScriptRoot,
    [string] $BuildType = "Release",
    [string] $ToolChainFile = "",
    [switch] $NoMultiConfig = $false
)

Write-Host "`nStart buiding...`n" -ForegroundColor Yellow

$BuildPath = "$RootPath\build"
$TargetPath

New-Item -Path $BuildPath -ItemType Directory -Force | Out-Null

$OldToolChainFile = $env:CMAKE_TOOLCHAIN_FILE

if ($ToolChainFile.Length -ne 0) {
    $env:CMAKE_TOOLCHAIN_FILE = $ToolChainFile
}

if ($NoMultiConfig) {
    $OldBuildType = $env:CMAKE_BUILD_TYPE
    $env:CMAKE_BUILD_TYPE = $BuildType

    cmake -B $BuildPath -S $RootPath
    cmake --build $BuildPath
    Get-Item -Path "$BuildPath\math_shared\*.dll" | Copy-Item -Destination $BuildPath
    
    $env:CMAKE_BUILD_TYPE = $OldBuildType
    $TargetPath = $BuildPath
} else {
    cmake -B $BuildPath -S $RootPath
    cmake --build $BuildPath --config $BuildType
    Get-Item -Path "$BuildPath\math_shared\$BuildType\*.dll" | Copy-Item -Destination "$BuildPath\$BuildType"

    $TargetPath = "$BuildPath\$BuildType"
}

$env:CMAKE_TOOLCHAIN_FILE = $OldToolChainFile


Write-Host "`nBuild finished. Target file path: $TargetPath`n" -ForegroundColor Yellow
