// ==WindhawkMod==
// @id              explorer-details-better-file-sizes-plus
// @name            Better file sizes in Explorer details Plus
// @description     Shows folder sizes, clearer file sizes, and resolution and aspect ratio columns in Explorer
// @version         1.8.0
// @author          DavidHiFi, m417z, Alchimistje
// @github          https://github.com/DavidHiFi/davids-windhawk-mods
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @architecture    x86-64
// @include         *
// @exclude         conhost.exe
// @exclude         Plex*.exe
// @exclude         backgroundTaskHost.exe
// @exclude         LockApp.exe
// @exclude         SearchHost.exe
// @exclude         ShellExperienceHost.exe
// @exclude         StartMenuExperienceHost.exe
// @exclude         msedgewebview2.exe
// @exclude         windhawk.exe
// @exclude         windhawk-ui.exe
// @exclude         *\UI\VSCodium.exe
// @compilerOptions -lole32 -loleaut32 -lpropsys -lshlwapi -luuid
// ==/WindhawkMod==

// Source code is published under The GNU General Public License v3.0.
//
// For bug reports and feature requests, please open an issue here:
// https://github.com/ramensoftware/windhawk-mods/issues
//
// For pull requests, development takes place here:
// https://github.com/m417z/my-windhawk-mods

// ==WindhawkModReadme==
/*
# Better file sizes in Explorer details

![Screenshot](https://i.imgur.com/aEaxCWe.png)

This mod offers the following optional improvements to file sizes in File
Explorer's details view:

## Show folder sizes

Explorer doesn't show folder sizes. The mod adds this ability, which can be
enabled in the mod settings using one of the following methods:

### Via Seamless File Indexer

The folder-size setting uses the separate Seamless File Indexer Windhawk mod.
Install and run that mod, then choose **Enabled via Seamless File Indexer**.
Sizes show straight away, and they stay current as files change.

### Calculated manually

If you prefer not to run the indexer, you can enable folder sizes and
have them calculated manually. Since calculating folder sizes can be slow, it's
not enabled by default, and there's an option to enable it only while holding
the Shift key.

## Mix files and folders when sorting by size

When sorting by size, files end up in one separate chunk, and folders in
another. That's the default Explorer behavior, which also applies when sorting
by other columns. This option changes sorting by size to disable this
separation.

## File size units

Explorer shows file sizes in KBs in details. Starting with update KB5101684,
Windows 11 is gradually switching to MB/GB for large files. The mod can use
MB/GB for large files regardless of the Windows version, or keep the sizes in
KBs.

## Use IEC terms

Use the International Electronic Commission terms: KB → KiB, MB → MiB, GB → GiB.

For a curious read on the topic, check out the following old (2009) blog post by
a Microsoft employee: [Why does Explorer use the term KB instead of
KiB?](https://devblogs.microsoft.com/oldnewthing/20090611-00/?p=17933).

## Resolution and aspect ratio columns

Adds a **Resolution** column (such as 3840 x 2160) and an **Aspect ratio**
column (such as 16:9) to File Explorer's Details view for pictures and videos.
Folders where at least half the files are pictures or videos get both columns
added once (turn off **Add the columns to picture and video folders** to stop
that). Anywhere else, right-click a column header, pick **More...** and tick them.
Both sort properly: Resolution by pixel count, Aspect ratio by shape.

Values come from the details Windows already keeps for each file and are read
in the background, so big folders stay quick. Files on network shares fill in
a moment later.

## Credits

- Based on [Better file sizes in Explorer details](https://windhawk.net/mods/explorer-details-better-file-sizes)
  by [m417z](https://github.com/m417z). GPL-3.0.
- Resolution and aspect ratio columns from Resolution and aspect ratio columns
  in Explorer by [Alchimistje](https://github.com/Alchimistje). GPL-3.0.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- calculateFolderSizes: disabled
  $name: Show folder sizes
  $description: >-
    Enable folder sizes through the Seamless File Indexer mod, which must be
    installed and running.

    An alternative option is to calculate folder sizes manually. This can be
    slow, and there's an option to enable it only while holding the Shift key.
    In this case, folder sizes will only be shown if the Shift key is held when
    the list is loaded or refreshed. For example, select a folder, hold Shift
    and press Enter to navigate to it. Another example: hold Shift and click
    refresh, back or forward.
  $options:
  - disabled: Disabled
  - everything: Enabled via Seamless File Indexer
  - always: Enabled, calculated manually (can be slow)
  - withShiftKey: Enabled, calculated manually while holding the Shift key
- sortSizesMixFolders: true
  $name: Mix files and folders when sorting by size
  $description: >-
    By default, folders are kept separately from files when sorting
- disableKbOnlySizes: "1"
  $name: File size units
  $description: >-
    Older Windows versions always show sizes in KBs, newer Windows 11 versions
    use MB/GB for large files
  $options:
  - 0: Windows default
  - 1: MB/GB for large files
  - alwaysKb: Always KB
- useIecTerms: false
  $name: Use IEC terms
  $description: >-
    Use the International Electronic Commission terms, such as KiB instead of KB
- mediaColumns:
  - resolution: true
    $name: Resolution column
    $description: "Adds a Resolution column for pictures and videos, such as 3840 x 2160. Right-click a column header and pick More to show it."
  - aspectRatio: true
    $name: Aspect ratio column
    $description: "Adds an Aspect ratio column for pictures and videos, such as 16:9. Right-click a column header and pick More to show it."
  - resolutionFormat: spaced
    $name: Resolution format
    $description: "How sizes look in the Resolution column"
    $options:
    - spaced: "3840 x 2160"
    - compact: "3840x2160"
    - times: "3840 × 2160"
    - megapixels: "Megapixels (8.3 MP)"
  - ratioFormat: ratio
    $name: Aspect ratio format
    $description: "How shapes look in the Aspect ratio column"
    $options:
    - ratio: "Ratio (16:9)"
    - decimal: "Decimal (1.78:1)"
    - named: "Ratio and name (16:9 widescreen)"
  - snap: true
    $name: Snap near ratios
    $description: "Shows a shape that is almost a common ratio as that ratio, so 1366 x 768 reads 16:9 instead of 683:384"
  - snapRange: 1
    $name: Snap range
    $description: "0 to 5 (Suggested: 1). How close, in percent, a shape must be to a common ratio to snap to it"
  - videos: true
    $name: Include videos
    $description: "Fill the columns for videos too"
  - images: true
    $name: Include pictures
    $description: "Fill the columns for pictures"
  - autoColumns: true
    $name: Add the columns to picture and video folders
    $description: "Adds both columns once to a folder when at least half its files are pictures or videos. Removing them by hand sticks."
  - autoLength: true
    $name: Also add Length
    $description: "With the option above, also adds the Windows Length column to folders that have videos"
  - everywhere: false
    $name: Also in other apps
    $description: "Shows the columns in other apps' Open and Save windows too, not only in File Explorer"
  $name: Resolution and aspect ratio
  $description: "Two extra Details view columns for pictures and videos, read from details Windows already keeps"
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>

#include <algorithm>
#include <atomic>
#include <map>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

using namespace std::string_view_literals;

#include <initguid.h>

#include <comutil.h>
#include <ntstatus.h>
#include <propsys.h>
#include <shlobj.h>
#include <shobjidl.h>
#include <shtypes.h>
#include <winrt/base.h>

enum class CalculateFolderSizes {
    disabled,
    everything,
    withShiftKey,
    always,
};

enum class FileSizeUnits {
    windowsDefault,
    mbGbForLargeFiles,
    alwaysKb,
};

struct {
    CalculateFolderSizes calculateFolderSizes;
    bool sortSizesMixFolders;
    FileSizeUnits fileSizeUnits;
    bool useIecTerms;
} g_settings;

bool g_isEverything;
HMODULE g_propsysModule;
std::atomic<int> g_hookRefCount;

thread_local bool g_inCRecursiveFolderOperation_Prepare;
thread_local bool g_inCRecursiveFolderOperation_Do;
thread_local bool g_inCDefCollection_Item_GetValue_Size;

auto hookRefCountScope() {
    g_hookRefCount++;
    return std::unique_ptr<decltype(g_hookRefCount),
                           void (*)(decltype(g_hookRefCount)*)>{
        &g_hookRefCount, [](auto hookRefCount) { (*hookRefCount)--; }};
}


constexpr DWORD kIndexerTimeoutMs = 1000;

enum : unsigned {
    ES_QUERY_OK,
    ES_QUERY_NO_INDEX,
    ES_QUERY_NO_ES_IPC,
    ES_QUERY_NO_PLUGIN_IPC,
    ES_QUERY_TIMEOUT,
    ES_QUERY_REPLY_TIMEOUT,
    ES_QUERY_ZERO_SIZE_REPARSE_POINT,
};

PCWSTR g_gsQueryStatus[] = {
    L"Ok",
    L"Not in the index",
    L"Seamless File Indexer is not running",
    L"Pipe error",
    L"Indexer busy",
    L"Reply timeout",
    L"Zero-size reparse point",
};

bool IsNetworkPath(PCWSTR folderPath) {
    // UNC path, e.g. \\server\share.
    if (folderPath[0] == L'\\' && folderPath[1] == L'\\') {
        return true;
    }

    // Mapped network drive, e.g. Z:\. GetDriveType reads the drive type from
    // the local mount table without hitting the network, so it's cheap.
    if (((folderPath[0] >= L'A' && folderPath[0] <= L'Z') ||
         (folderPath[0] >= L'a' && folderPath[0] <= L'z')) &&
        folderPath[1] == L':' && folderPath[2] == L'\\') {
        WCHAR root[] = {folderPath[0], L':', L'\\', L'\0'};
        if (GetDriveType(root) == DRIVE_REMOTE) {
            return true;
        }
    }

    return false;
}

bool IsReparse(PCWSTR folderPath) {
    WIN32_FILE_ATTRIBUTE_DATA fad = {};
    return GetFileAttributesEx(folderPath, GetFileExInfoStandard, &fad) &&
           (fad.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT);
}

// Code based on:
// https://github.com/transmission/transmission/blob/f2aeb11b0733957d8d77d7038daa3ae88442dd5b/libtransmission/file-win32.cc
std::wstring NativePathToPath(std::wstring_view wide_path) {
    constexpr auto NativeUncPathPrefix = L"\\\\?\\UNC\\"sv;
    if (wide_path.starts_with(NativeUncPathPrefix)) {
        wide_path.remove_prefix(std::size(NativeUncPathPrefix));
        std::wstring result{L"\\\\"};
        result += wide_path;
        return result;
    }

    constexpr auto NativeLocalPathPrefix = L"\\\\?\\"sv;
    if (wide_path.starts_with(NativeLocalPathPrefix)) {
        wide_path.remove_prefix(std::size(NativeLocalPathPrefix));
        return std::wstring{wide_path};
    }

    return std::wstring{wide_path};
}

// Code based on:
// https://github.com/transmission/transmission/blob/f2aeb11b0733957d8d77d7038daa3ae88442dd5b/libtransmission/file-win32.cc
std::wstring ResolvePath(PCWSTR path) {
    std::wstring result;

    if (auto const handle = CreateFile(
            path, FILE_READ_EA,
            FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
            OPEN_EXISTING, FILE_FLAG_BACKUP_SEMANTICS, nullptr);
        handle != INVALID_HANDLE_VALUE) {
        if (auto const wide_ret_size =
                GetFinalPathNameByHandle(handle, nullptr, 0, 0);
            wide_ret_size != 0) {
            std::wstring wide_ret;
            wide_ret.resize(wide_ret_size);
            if (GetFinalPathNameByHandle(handle, std::data(wide_ret),
                                         wide_ret_size,
                                         0) == wide_ret_size - 1) {
                // `wide_ret_size` includes the terminating '\0'; remove it from
                // `wide_ret`.
                wide_ret.resize(std::size(wide_ret) - 1);
                result = NativePathToPath(wide_ret);
            }
        }

        CloseHandle(handle);
    }

    return result;
}

unsigned Everything4Wh_GetFileSize(PCWSTR folderPath, int64_t* size) {
    constexpr WCHAR kPipe[] = L"\\\\.\\pipe\\SeamlessFileIndexer";
    constexpr DWORD kMagic = 0x31494653, kOpSize = 2;

    *size = 0;
    if (!folderPath) return ES_QUERY_NO_INDEX;
    size_t pathChars = wcslen(folderPath);
    if (!pathChars || pathChars >= 32768) return ES_QUERY_NO_INDEX;

    HANDLE pipe = CreateFileW(kPipe, GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING,
                              FILE_FLAG_OVERLAPPED, nullptr);
    if (pipe == INVALID_HANDLE_VALUE && GetLastError() == ERROR_PIPE_BUSY) {
        if (WaitNamedPipeW(kPipe, kIndexerTimeoutMs))
            pipe = CreateFileW(kPipe, GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING,
                               FILE_FLAG_OVERLAPPED, nullptr);
        if (pipe == INVALID_HANDLE_VALUE) return ES_QUERY_TIMEOUT;
    }
    if (pipe == INVALID_HANDLE_VALUE) return ES_QUERY_NO_ES_IPC;

    DWORD mode = PIPE_READMODE_MESSAGE;
    SetNamedPipeHandleState(pipe, &mode, nullptr, nullptr);

    std::vector<BYTE> request(12 + pathChars * sizeof(WCHAR));
    DWORD head[3] = {kMagic, kOpSize, static_cast<DWORD>(pathChars)};
    memcpy(request.data(), head, sizeof(head));
    memcpy(request.data() + sizeof(head), folderPath, pathChars * sizeof(WCHAR));

    BYTE reply[12] = {};
    DWORD got = 0;
    OVERLAPPED ov{};
    ov.hEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    unsigned result = ES_QUERY_NO_PLUGIN_IPC;
    if (ov.hEvent) {
        BOOL ok = TransactNamedPipe(pipe, request.data(), static_cast<DWORD>(request.size()), reply,
                                    sizeof(reply), &got, &ov);
        if (!ok && GetLastError() == ERROR_IO_PENDING) {
            if (WaitForSingleObject(ov.hEvent, kIndexerTimeoutMs) != WAIT_OBJECT_0) {
                CancelIoEx(pipe, &ov);
                GetOverlappedResult(pipe, &ov, &got, TRUE);
                result = ES_QUERY_REPLY_TIMEOUT;
                got = 0;
            } else {
                ok = GetOverlappedResult(pipe, &ov, &got, FALSE);
            }
        }
        if (ok && got == sizeof(reply)) {
            DWORD status;
            ULONGLONG bytes;
            memcpy(&status, reply, sizeof(status));
            memcpy(&bytes, reply + sizeof(status), sizeof(bytes));
            if (status == 0) {
                *size = static_cast<int64_t>(bytes);
                result = !*size && IsReparse(folderPath) ? ES_QUERY_ZERO_SIZE_REPARSE_POINT : ES_QUERY_OK;
            } else {
                result = status == 1 ? ES_QUERY_TIMEOUT : ES_QUERY_NO_INDEX;
            }
        }
        CloseHandle(ov.hEvent);
    }
    CloseHandle(pipe);
    return result;
}

HMODULE GetCurrentModuleHandle() {
    HMODULE module;
    if (!GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           L"", &module)) {
        return nullptr;
    }

    return module;
}

std::vector<BYTE> PIDLToVector(const ITEMIDLIST* pidl) {
    if (!pidl) {
        return {};
    }

    const BYTE* ptr = reinterpret_cast<const BYTE*>(pidl);
    size_t size = ILGetSize(pidl);
    return std::vector<BYTE>(ptr, ptr + size);
}

std::vector<BYTE> GetVectorFromIShellFolder(IShellFolder2* shellFolder) {
    LPITEMIDLIST pidl;
    HRESULT hr = SHGetIDListFromObject(shellFolder, &pidl);
    if (FAILED(hr)) {
        return {};
    }

    std::vector<BYTE> pidlVector = PIDLToVector(pidl);
    CoTaskMemFree(pidl);
    return pidlVector;
}

thread_local std::vector<BYTE> g_cacheShellFolder;
thread_local std::map<std::vector<BYTE>, std::optional<ULONGLONG>>
    g_cacheShellFolderSizes;
thread_local DWORD g_cacheShellFolderLastUsedTickCount;

constexpr GUID KStorage = {0xB725F130,
                           0x47EF,
                           0x101A,
                           {0xA5, 0xF1, 0x02, 0x60, 0x8C, 0x9E, 0xEB, 0xAC}};
constexpr PROPERTYKEY kPKEY_Size = {KStorage, 12};

class SizeCalculator : public INamespaceWalkCB2 {
   public:
    SizeCalculator() : m_totalSize(0) {}
    virtual ~SizeCalculator() {}

    // IUnknown methods
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid,
                                             void** ppvObject) override {
        winrt::guid riidguid{riid};
        if (riidguid == winrt::guid_of<IUnknown>() ||
            riidguid == winrt::guid_of<INamespaceWalkCB>() ||
            riidguid == winrt::guid_of<INamespaceWalkCB2>()) {
            *ppvObject = static_cast<INamespaceWalkCB2*>(this);
            AddRef();
            return S_OK;
        }
        *ppvObject = nullptr;
        return E_NOINTERFACE;
    }

    ULONG STDMETHODCALLTYPE AddRef() override {
        return InterlockedIncrement(&m_refCount);
    }

    ULONG STDMETHODCALLTYPE Release() override {
        ULONG count = InterlockedDecrement(&m_refCount);
        if (count == 0) {
            delete this;
        }
        return count;
    }

    // INamespaceWalkCB methods
    HRESULT STDMETHODCALLTYPE FoundItem(IShellFolder* psf,
                                        LPCITEMIDLIST pidl) override {
        winrt::com_ptr<IShellFolder2> psf2;
        HRESULT hr = psf->QueryInterface(IID_PPV_ARGS(psf2.put()));
        if (FAILED(hr)) {
            Wh_Log(L"Failed: %08X", hr);
            return hr;
        }

        VARIANT varSize;
        hr = psf2->GetDetailsEx(pidl, &kPKEY_Size, &varSize);
        if (SUCCEEDED(hr) && varSize.vt == VT_UI8) {
            m_totalSize += varSize.ullVal;
        }

        return S_OK;
    }

    HRESULT STDMETHODCALLTYPE EnterFolder(IShellFolder* /*psf*/,
                                          LPCITEMIDLIST /*pidl*/) override {
        return S_OK;
    }

    HRESULT STDMETHODCALLTYPE LeaveFolder(IShellFolder* /*psf*/,
                                          LPCITEMIDLIST /*pidl*/) override {
        return S_OK;
    }

    HRESULT STDMETHODCALLTYPE WalkComplete(HRESULT hr) override { return S_OK; }

    HRESULT STDMETHODCALLTYPE
    InitializeProgressDialog(LPWSTR* /*ppszTitle*/,
                             LPWSTR* /*ppszCancel*/) override {
        return E_NOTIMPL;
    }

    // Get the total size.
    ULONGLONG GetTotalSize() const { return m_totalSize; }

   private:
    ULONG m_refCount = 1;
    ULONGLONG m_totalSize;
};

std::optional<ULONGLONG> CalculateFolderSize(IShellFolder2* shellFolder) {
    // Create the namespace walker.
    winrt::com_ptr<INamespaceWalk> namespaceWalk;
    HRESULT hr = CoCreateInstance(CLSID_NamespaceWalker, nullptr, CLSCTX_INPROC,
                                  IID_PPV_ARGS(namespaceWalk.put()));
    if (FAILED(hr)) {
        Wh_Log(L"Failed: %08X", hr);
        return std::nullopt;
    }

    // Create the callback object.
    SizeCalculator* callback = new SizeCalculator();

    // Enumerate child items and sum sizes in the callback.
    hr = namespaceWalk->Walk(
        shellFolder, NSWF_DONT_ACCUMULATE_RESULT | NSWF_DONT_TRAVERSE_LINKS,
        255, callback);
    if (FAILED(hr)) {
        Wh_Log(L"Failed: %08X", hr);
        callback->Release();
        return std::nullopt;
    }

    ULONGLONG totalSize = callback->GetTotalSize();
    callback->Release();

    return totalSize;
}

std::wstring GetFolderPathFromIShellFolder(IShellFolder2* shellFolder) {
    LPITEMIDLIST pidl;
    HRESULT hr = SHGetIDListFromObject(shellFolder, &pidl);
    if (FAILED(hr)) {
        return {};
    }

    std::wstring path;
    path.resize(MAX_PATH);
    while (
        !SHGetPathFromIDListEx(pidl, &path[0], path.size(), GPFIDL_DEFAULT)) {
        // The maximum path length is documented to be "approximately" 32,767.
        if (path.size() >= 32767 + 256) {
            CoTaskMemFree(pidl);
            return {};
        }

        path.resize(path.size() * 2);
    }

    path.resize(wcslen(path.c_str()));
    CoTaskMemFree(pidl);

    // SHGetPathFromIDListEx() for long path returns path with super path prefix
    // "\\\\?\\".
    constexpr auto kSuperPathPrefix = L"\\\\?\\"sv;
    if (path.starts_with(kSuperPathPrefix)) {
        path = path.substr(kSuperPathPrefix.size());
    }

    return path;
}

using CFSFolder__GetSize_t = HRESULT(WINAPI*)(void* pCFSFolder,
                                              const ITEMID_CHILD* itemidChild,
                                              const void* idFolder,
                                              PROPVARIANT* propVariant);
CFSFolder__GetSize_t CFSFolder__GetSize_Original;
HRESULT WINAPI CFSFolder__GetSize_Hook(void* pCFSFolder,
                                       const ITEMID_CHILD* itemidChild,
                                       const void* idFolder,
                                       PROPVARIANT* propVariant) {
    auto hookScope = hookRefCountScope();

    HRESULT ret = CFSFolder__GetSize_Original(pCFSFolder, itemidChild, idFolder,
                                              propVariant);
    if (g_inCRecursiveFolderOperation_Prepare ||
        g_inCRecursiveFolderOperation_Do || ret != S_OK ||
        propVariant->vt != VT_EMPTY) {
        return ret;
    }

    switch (g_settings.calculateFolderSizes) {
        case CalculateFolderSizes::disabled:
            return ret;

        case CalculateFolderSizes::withShiftKey:
            if (GetAsyncKeyState(VK_SHIFT) >= 0) {
                return ret;
            }
            break;

        case CalculateFolderSizes::everything:
        case CalculateFolderSizes::always:
            break;
    }

    Wh_Log(L">");

    winrt::com_ptr<IShellFolder2> shellFolder2;
    HRESULT hr =
        ((IUnknown*)pCFSFolder)
            ->QueryInterface(IID_IShellFolder2, shellFolder2.put_void());
    if (FAILED(hr) || !shellFolder2) {
        Wh_Log(L"Failed: %08X", hr);
        return S_OK;
    }

    auto shellFolder2Vector = GetVectorFromIShellFolder(shellFolder2.get());
    if (shellFolder2Vector.empty() ||
        shellFolder2Vector != g_cacheShellFolder ||
        GetTickCount() - g_cacheShellFolderLastUsedTickCount > 1000) {
        Wh_Log(L"Clearing cache");
        g_cacheShellFolderSizes.clear();
    }

    g_cacheShellFolder = std::move(shellFolder2Vector);

    auto [cacheIt, cacheMissing] = g_cacheShellFolderSizes.try_emplace(
        PIDLToVector(itemidChild), std::nullopt);

    if (cacheMissing) {
        winrt::com_ptr<IShellFolder2> childFolder;
        hr = shellFolder2->BindToObject(itemidChild, nullptr,
                                        IID_PPV_ARGS(childFolder.put()));
        if (FAILED(hr) || !childFolder) {
            Wh_Log(L"Failed: %08X", hr);
        } else if (g_settings.calculateFolderSizes ==
                   CalculateFolderSizes::everything) {
            const auto path = GetFolderPathFromIShellFolder(childFolder.get());
            if (!path.empty()) {
                Wh_Log(L"Getting size for %s", path.c_str());

                int64_t size;
                unsigned result =
                    Everything4Wh_GetFileSize(path.c_str(), &size);

                // Regular reparse points are indexed with size 0, and
                // ES_QUERY_ZERO_SIZE_REPARSE_POINT is returned when querying
                // the link itself. Subfolders of reparse points aren't indexed,
                // so ES_QUERY_NO_INDEX is returned in this case.
                //
                // Avoid resolving network folders (UNC paths and mapped network
                // drives) which are not indexed as it can be slow, and will be
                // done for all folders if the network host isn't indexed.
                if (result == ES_QUERY_ZERO_SIZE_REPARSE_POINT ||
                    (result == ES_QUERY_NO_INDEX &&
                     !IsNetworkPath(path.c_str()))) {
                    Wh_Log(L"Resolving path due to status: %s",
                           g_gsQueryStatus[result]);

                    auto resolved = ResolvePath(path.c_str());
                    if (resolved.empty()) {
                        Wh_Log(L"Failed to resolve path");
                    } else if (resolved == path) {
                        Wh_Log(L"Path is already resolved");

                        // In some cases, reparse points are indexed with the
                        // real size. In these cases, it was observed that the
                        // path resolves to itself. An example is OneDrive, see:
                        // https://github.com/ramensoftware/windhawk-mods/issues/1527
                        if (result == ES_QUERY_ZERO_SIZE_REPARSE_POINT) {
                            size = 0;
                            result = ES_QUERY_OK;
                        }
                    } else {
                        Wh_Log(L"Trying resolved path %s", resolved.c_str());
                        result =
                            Everything4Wh_GetFileSize(resolved.c_str(), &size);
                    }
                }

                if (result == ES_QUERY_OK) {
                    cacheIt->second = size;
                } else {
                    Wh_Log(L"Failed to get size: %s", g_gsQueryStatus[result]);
                }
            } else {
                Wh_Log(L"Failed to get path");
            }
        } else {
            cacheIt->second = CalculateFolderSize(childFolder.get());
        }
    } else {
        Wh_Log(L"Using cached size");
    }

    g_cacheShellFolderLastUsedTickCount = GetTickCount();

    std::optional<ULONGLONG> folderSize = cacheIt->second;
    if (folderSize) {
        propVariant->uhVal.QuadPart = *folderSize;
        propVariant->vt = VT_UI8;
        Wh_Log(L"Done: %I64u", propVariant->uhVal.QuadPart);
    }

    return S_OK;
}

using CRecursiveFolderOperation_Prepare_t = HRESULT(__thiscall*)(void* pThis);
CRecursiveFolderOperation_Prepare_t CRecursiveFolderOperation_Prepare_Original;
HRESULT __thiscall CRecursiveFolderOperation_Prepare_Hook(void* pThis) {
    auto hookScope = hookRefCountScope();

    g_inCRecursiveFolderOperation_Prepare = true;

    HRESULT ret = CRecursiveFolderOperation_Prepare_Original(pThis);

    g_inCRecursiveFolderOperation_Prepare = false;

    return ret;
}

using CRecursiveFolderOperation_Do_t = HRESULT(__thiscall*)(void* pThis);
CRecursiveFolderOperation_Do_t CRecursiveFolderOperation_Do_Original;
HRESULT __thiscall CRecursiveFolderOperation_Do_Hook(void* pThis) {
    auto hookScope = hookRefCountScope();

    g_inCRecursiveFolderOperation_Do = true;

    HRESULT ret = CRecursiveFolderOperation_Do_Original(pThis);

    g_inCRecursiveFolderOperation_Do = false;

    return ret;
}

using CDefCollection_Item_GetValue_t =
    HRESULT(WINAPI*)(void* pThis,
                     const void* itemKey,
                     int valueAccessMode,
                     const PROPERTYKEY* key,
                     PROPVARIANT* propVariant,
                     int* valueState);
CDefCollection_Item_GetValue_t CDefCollection_Item_GetValue_Original;
HRESULT WINAPI CDefCollection_Item_GetValue_Hook(void* pThis,
                                                 const void* itemKey,
                                                 int valueAccessMode,
                                                 const PROPERTYKEY* key,
                                                 PROPVARIANT* propVariant,
                                                 int* valueState) {
    auto hookScope = hookRefCountScope();

    bool prevInItemGetValueSize = g_inCDefCollection_Item_GetValue_Size;
    g_inCDefCollection_Item_GetValue_Size =
        IsEqualPropertyKey(*key, kPKEY_Size);

    HRESULT ret = CDefCollection_Item_GetValue_Original(
        pThis, itemKey, valueAccessMode, key, propVariant, valueState);

    g_inCDefCollection_Item_GetValue_Size = prevInItemGetValueSize;

    return ret;
}

namespace MediaCols {
extern bool g_on;
bool TryGetItemProperty(void* pThis,
                        void* itemStore,
                        const void* itemKey,
                        int gipType,
                        const PROPERTYKEY* key,
                        int* dirty,
                        PROPVARIANT* propVariant,
                        HRESULT* result);
bool TryCompareIDs(void* pThis,
                   LPARAM lParam,
                   const ITEMIDLIST_RELATIVE* pidl1,
                   const ITEMIDLIST_RELATIVE* pidl2,
                   HRESULT* result);
bool TryFormatAlloc(const PROPERTYKEY& key,
                    const PROPVARIANT& value,
                    PWSTR* display,
                    HRESULT* result);
bool TryFormat(const PROPERTYKEY& key,
               const PROPVARIANT& value,
               LPWSTR text,
               DWORD textLength,
               HRESULT* result);
}  // namespace MediaCols

// The GIPTYPE value which makes _GetItemProperty extract the value if it isn't
// cached or the cached value is dirty.
constexpr int kGipTypeExtract = 0;

using CDefCollection__GetItemProperty_t =
    HRESULT(__thiscall*)(void* pThis,
                         void* itemStore,
                         const void* itemKey,
                         int gipType,
                         const PROPERTYKEY* key,
                         int* dirty,
                         PROPVARIANT* propVariant);
CDefCollection__GetItemProperty_t CDefCollection__GetItemProperty_Original;
HRESULT __thiscall CDefCollection__GetItemProperty_Hook(
    void* pThis,
    void* itemStore,
    const void* itemKey,
    int gipType,
    const PROPERTYKEY* key,
    int* dirty,
    PROPVARIANT* propVariant) {
    auto hookScope = hookRefCountScope();

    {
        HRESULT mediaResult;
        if (MediaCols::TryGetItemProperty(pThis, itemStore, itemKey, gipType,
                                          key, dirty, propVariant,
                                          &mediaResult)) {
            return mediaResult;
        }
    }

    HRESULT ret = CDefCollection__GetItemProperty_Original(
        pThis, itemStore, itemKey, gipType, key, dirty, propVariant);

    // When Item_GetValue only looks up the cached size, on a cache miss it
    // takes the size from the item's WIN32_FIND_DATA, which has no size for
    // folders. Extract the size instead, which goes through
    // CFSFolder::_GetSize.
    if (!g_inCDefCollection_Item_GetValue_Size || gipType == kGipTypeExtract ||
        (SUCCEEDED(ret) && !(dirty && *dirty)) ||
        !IsEqualPropertyKey(*key, kPKEY_Size)) {
        return ret;
    }

    Wh_Log(L">");

    PropVariantClear(propVariant);
    ret = CDefCollection__GetItemProperty_Original(
        pThis, itemStore, itemKey, kGipTypeExtract, key, nullptr, propVariant);
    if (SUCCEEDED(ret) && dirty) {
        *dirty = 0;
    }

    return ret;
}

using CFSFolder_MapColumnToSCID_t = HRESULT(WINAPI*)(void* pCFSFolder,
                                                     int column,
                                                     PROPERTYKEY* scid);
CFSFolder_MapColumnToSCID_t CFSFolder_MapColumnToSCID_Original;

using CFSFolder_GetDetailsEx_t = HRESULT(WINAPI*)(void* pCFSFolder,
                                                  const ITEMID_CHILD* itemid,
                                                  const PROPERTYKEY* scid,
                                                  VARIANT* value);
CFSFolder_GetDetailsEx_t CFSFolder_GetDetailsEx_Original;

using CFSFolder_CompareIDs_t =
    HRESULT(WINAPI*)(void* pCFSFolder,
                     int column,
                     const ITEMIDLIST_RELATIVE* itemid1,
                     const ITEMIDLIST_RELATIVE* itemid2);
CFSFolder_CompareIDs_t CFSFolder_CompareIDs_Original;
HRESULT WINAPI CFSFolder_CompareIDs_Hook(void* pCFSFolder,
                                         int column,
                                         const ITEMIDLIST_RELATIVE* itemid1,
                                         const ITEMIDLIST_RELATIVE* itemid2) {
    auto hookScope = hookRefCountScope();

    auto original = [=]() {
        return CFSFolder_CompareIDs_Original(pCFSFolder, column, itemid1,
                                             itemid2);
    };

    {
        HRESULT mediaResult;
        if (MediaCols::TryCompareIDs(pCFSFolder, (LPARAM)(UINT)column, itemid1,
                                     itemid2, &mediaResult)) {
            return mediaResult;
        }
    }

    if (!itemid1 || !itemid2 || !g_settings.sortSizesMixFolders ||
        g_settings.calculateFolderSizes == CalculateFolderSizes::disabled) {
        return original();
    }

    PROPERTYKEY columnSCID;
    if (FAILED(CFSFolder_MapColumnToSCID_Original(pCFSFolder, column,
                                                  &columnSCID)) ||
        !IsEqualPropertyKey(columnSCID, kPKEY_Size)) {
        return original();
    }

    _variant_t value1;
    _variant_t value2;
    bool succeeded =
        SUCCEEDED(CFSFolder_GetDetailsEx_Original(
            pCFSFolder, itemid1, &columnSCID, value1.GetAddress())) &&
        value1.vt == VT_UI8 &&
        SUCCEEDED(CFSFolder_GetDetailsEx_Original(
            pCFSFolder, itemid2, &columnSCID, value2.GetAddress())) &&
        value2.vt == VT_UI8;

    if (!succeeded) {
        return original();
    }

    ULONGLONG size1 = value1.ullVal;
    ULONGLONG size2 = value2.ullVal;

    if (size1 > size2) {
        return 1;
    } else if (size1 < size2) {
        return 0xFFFF;
    } else {
        return 0;
    }
}

using CFSFolder_GetFormatForDisplayFlags_t = HRESULT(
    WINAPI*)(void* pThis, const PROPERTYKEY* key, PROPDESC_FORMAT_FLAGS* pdff);
CFSFolder_GetFormatForDisplayFlags_t
    CFSFolder_GetFormatForDisplayFlags_Original;
HRESULT WINAPI
CFSFolder_GetFormatForDisplayFlags_Hook(void* pThis,
                                        const PROPERTYKEY* key,
                                        PROPDESC_FORMAT_FLAGS* pdff) {
    auto hookScope = hookRefCountScope();

    HRESULT ret = CFSFolder_GetFormatForDisplayFlags_Original(pThis, key, pdff);
    if (FAILED(ret) || !IsEqualPropertyKey(*key, kPKEY_Size)) {
        return ret;
    }

    Wh_Log(L">");

    // Without flags from the folder, the view uses its default flags, which
    // are KB-only in details.
    *pdff = PDFF_DEFAULT;
    return E_NOTIMPL;
}

bool StartsWithCaseInsensitive(std::wstring_view str,
                               std::wstring_view prefix) {
    return str.size() >= prefix.size() &&
           _wcsnicmp(str.data(), prefix.data(), prefix.size()) == 0;
}

// https://github.com/valinet/wh-mods/blob/61319815c7e018e392a08077dc364559548ade02/mods/valinet-unserver.wh.cpp#L95
// https://stackoverflow.com/questions/937044/determine-path-to-registry-key-from-hkey-handle-in-c
std::wstring GetPathFromHKEY(HKEY key) {
    if (!key) {
        return {};
    }

    using NtQueryKey_t = NTSTATUS(NTAPI*)(
        HANDLE KeyHandle, int KeyInformationClass, PVOID KeyInformation,
        ULONG Length, PULONG ResultLength);
    static NtQueryKey_t pNtQueryKey = []() {
        HMODULE hNtdll = GetModuleHandle(L"ntdll.dll");
        if (hNtdll) {
            return (NtQueryKey_t)GetProcAddress(hNtdll, "NtQueryKey");
        }
        return (NtQueryKey_t) nullptr;
    }();

    if (!pNtQueryKey) {
        return {};
    }

    constexpr int kKeyNameInformation = 3;

    ULONG size = 0;
    NTSTATUS result = pNtQueryKey(key, kKeyNameInformation, nullptr, 0, &size);
    if (result != STATUS_BUFFER_TOO_SMALL) {
        return {};
    }

    std::vector<BYTE> buffer(size);
    result = pNtQueryKey(key, kKeyNameInformation, buffer.data(), size, &size);
    if (result != STATUS_SUCCESS || size < sizeof(ULONG)) {
        return {};
    }

    // The buffer contains a KEY_NAME_INFORMATION structure:
    // ULONG NameLength (4 bytes) + WCHAR Name[1].
    ULONG nameLength = *reinterpret_cast<ULONG*>(buffer.data());
    if (size < sizeof(ULONG) + nameLength) {
        return {};
    }

    PCWSTR name = reinterpret_cast<PCWSTR>(buffer.data() + sizeof(ULONG));
    return std::wstring(name, nameLength / sizeof(WCHAR));
}

bool MatchesClassSubkey(HKEY hKey, std::wstring_view classSubKey) {
    std::wstring keyPath = GetPathFromHKEY(hKey);
    std::wstring_view keyPathSuffix = keyPath;

    constexpr std::wstring_view kRegistryMachinePrefix =
        L"\\REGISTRY\\MACHINE\\SOFTWARE\\Classes\\"sv;
    constexpr std::wstring_view kRegistryUserPrefix = L"\\REGISTRY\\USER\\"sv;

    if (StartsWithCaseInsensitive(keyPathSuffix, kRegistryMachinePrefix)) {
        // Remove "\REGISTRY\MACHINE\SOFTWARE\Classes\" prefix.
        keyPathSuffix.remove_prefix(kRegistryMachinePrefix.size());
    } else if (StartsWithCaseInsensitive(keyPathSuffix, kRegistryUserPrefix)) {
        // Remove "\REGISTRY\USER\" prefix.
        keyPathSuffix.remove_prefix(kRegistryUserPrefix.size());

        // Remove "<SID>_Classes\" prefix for non-empty SID.
        size_t firstBackslash = keyPathSuffix.find(L'\\');
        if (firstBackslash == std::wstring_view::npos) {
            return false;
        }

        constexpr std::wstring_view kClassesSuffix = L"_Classes"sv;
        if (firstBackslash > kClassesSuffix.size() &&
            _wcsnicmp(
                keyPathSuffix.data() + firstBackslash - kClassesSuffix.size(),
                kClassesSuffix.data(), kClassesSuffix.size()) == 0) {
            keyPathSuffix.remove_prefix(firstBackslash + 1);
        } else {
            return false;
        }
    } else {
        return false;
    }

    return keyPathSuffix.size() == classSubKey.size() &&
           _wcsnicmp(keyPathSuffix.data(), classSubKey.data(),
                     classSubKey.size()) == 0;
}

using RegQueryValueExW_t = decltype(&RegQueryValueExW);
RegQueryValueExW_t RegQueryValueExW_Original;
LSTATUS WINAPI RegQueryValueExW_Hook(HKEY hKey,
                                     LPCWSTR lpValueName,
                                     LPDWORD lpReserved,
                                     LPDWORD lpType,
                                     LPBYTE lpData,
                                     LPDWORD lpcbData) {
    // Improve support for folder sizes in:
    // * Folder views (in addition to details): Tiles, Content
    // * Details pane (enabled via OldNewExplorer)
    // * Status bar
    //
    // https://github.com/ramensoftware/windhawk-mods/issues/2491#issuecomment-3762519795
    static const struct {
        PCWSTR name;
        std::wstring_view classSubkey;
        DWORD (*getMaxSize)();
        std::optional<std::wstring_view> (*getReplacementData)(
            std::wstring_view existingData);
    } replacements[]{
        {
            L"ContentViewModeForBrowse",
            L"Folder"sv,
            []() -> DWORD {
                return sizeof(
                    LR"(prop:~System.ItemNameDisplay;~System.LayoutPattern.PlaceHolder;~System.LayoutPattern.PlaceHolder;~System.LayoutPattern.PlaceHolder;System.DateModified;System.Size)");
            },
            [](std::wstring_view existingData)
                -> std::optional<std::wstring_view> {
                if (existingData ==
                    LR"(prop:~System.ItemNameDisplay;~System.LayoutPattern.PlaceHolder;~System.LayoutPattern.PlaceHolder;~System.LayoutPattern.PlaceHolder;System.DateModified)"sv) {
                    return LR"(prop:~System.ItemNameDisplay;~System.LayoutPattern.PlaceHolder;~System.LayoutPattern.PlaceHolder;~System.LayoutPattern.PlaceHolder;System.DateModified;System.Size)"sv;
                }
                return std::nullopt;
            },
        },
        {
            L"ContentViewModeForSearch",
            L"Folder"sv,
            []() -> DWORD {
                return sizeof(
                    LR"(prop:~System.ItemNameDisplay;System.DateModified;~System.ItemFolderPathDisplay;System.Size)");
            },
            [](std::wstring_view existingData)
                -> std::optional<std::wstring_view> {
                if (existingData ==
                    LR"(prop:~System.ItemNameDisplay;System.DateModified;~System.ItemFolderPathDisplay)"sv) {
                    return LR"(prop:~System.ItemNameDisplay;System.DateModified;~System.ItemFolderPathDisplay;System.Size)"sv;
                }
                return std::nullopt;
            },
        },
        {
            L"TileInfo",
            L"Folder"sv,
            []() -> DWORD {
                return sizeof(
                    LR"(prop:System.Title;System.HomeGroupSharingStatus;System.Size)");
            },
            [](std::wstring_view existingData)
                -> std::optional<std::wstring_view> {
                if (existingData == LR"(prop:System.Title)"sv) {
                    return LR"(prop:System.Title;System.Size)"sv;
                }
                if (existingData ==
                    LR"(prop:System.Title;System.HomeGroupSharingStatus)"sv) {
                    return LR"(prop:System.Title;System.HomeGroupSharingStatus;System.Size)"sv;
                }
                return std::nullopt;
            },
        },
        {
            L"PreviewDetails",
            L"Directory"sv,
            []() -> DWORD {
                return sizeof(
                    LR"(prop:System.DateModified;System.Size;System.DateCreated;*System.SharedWith;*System.StorageProviderState;*System.OfflineAvailability;*System.OfflineStatus)");
            },
            [](std::wstring_view existingData)
                -> std::optional<std::wstring_view> {
                if (existingData ==
                    LR"(prop:System.DateModified;*System.SharedWith;*System.StorageProviderState;*System.OfflineAvailability;*System.OfflineStatus)"sv) {
                    return LR"(prop:System.DateModified;System.Size;System.DateCreated;*System.SharedWith;*System.StorageProviderState;*System.OfflineAvailability;*System.OfflineStatus)"sv;
                }
                return std::nullopt;
            },
        },
        {
            L"StatusBar",
            L"Directory"sv,
            []() -> DWORD {
                return sizeof(
                    LR"(prop:~System.StatusBarViewItemCount;~System.Size;~System.StatusBarSelectedItemCount;~System.StatusBarItemAvailability;System.StatusBarStorageProviderError;System.StatusIcons;System.Sync.ItemState;~System.Sync.GlobalActivityMessage;~System.Sync.LastSyncedMessage)");
            },
            [](std::wstring_view existingData)
                -> std::optional<std::wstring_view> {
                if (existingData.empty()) {
                    return LR"(prop:~System.StatusBarViewItemCount;~System.Size;~System.StatusBarSelectedItemCount;~System.StatusBarItemAvailability;System.StatusBarStorageProviderError;System.StatusIcons;System.Sync.ItemState;~System.Sync.GlobalActivityMessage;~System.Sync.LastSyncedMessage)"sv;
                }
                return std::nullopt;
            },
        },
    };

    // Save the original buffer size before calling the original function, as
    // lpcbData is overwritten with the actual data size on output.
    DWORD dataBufferSize = (lpData && lpcbData) ? *lpcbData : 0;

    LSTATUS ret = RegQueryValueExW_Original(hKey, lpValueName, lpReserved,
                                            lpType, lpData, lpcbData);
    if (ret != ERROR_SUCCESS && ret != ERROR_MORE_DATA &&
        ret != ERROR_FILE_NOT_FOUND) {
        return ret;
    }

    if (!lpValueName) {
        return ret;
    }

    const auto replacementIt =
        std::find_if(std::begin(replacements), std::end(replacements),
                     [lpValueName](const auto& replacement) {
                         return _wcsicmp(lpValueName, replacement.name) == 0;
                     });
    if (replacementIt == std::end(replacements)) {
        return ret;
    }

    const auto& replacement = *replacementIt;

    if (ret == ERROR_FILE_NOT_FOUND && !replacement.getReplacementData(L"")) {
        return ret;
    }

    if (!MatchesClassSubkey(hKey, replacement.classSubkey)) {
        return ret;
    }

    if (ret == ERROR_FILE_NOT_FOUND) {
        auto replacementData = replacement.getReplacementData(L"");
        if (!replacementData) {
            return ret;
        }

        Wh_Log(L"%s value is absent, providing replacement", replacement.name);

        DWORD requiredSize = (replacementData->size() + 1) * sizeof(WCHAR);

        if (lpType) {
            *lpType = REG_SZ;
        }

        if (!lpData || !lpcbData) {
            if (lpData && !lpcbData) {
                // Shouldn't happen per documentation.
                return ret;
            }
            if (lpcbData) {
                *lpcbData = requiredSize;
            }
            return ERROR_SUCCESS;
        }

        if (dataBufferSize < requiredSize) {
            Wh_Log(L"Not enough space for %s, available=%u", replacement.name,
                   dataBufferSize);
            *lpcbData = requiredSize;
            return ERROR_MORE_DATA;
        }

        Wh_Log(L"Returning value for %s: %.*s", replacement.name,
               static_cast<int>(replacementData->size()),
               replacementData->data());

        memcpy(lpData, replacementData->data(),
               replacementData->size() * sizeof(WCHAR));
        reinterpret_cast<PWSTR>(lpData)[replacementData->size()] = L'\0';
        *lpcbData = requiredSize;

        return ERROR_SUCCESS;
    }

    Wh_Log(L"%s value is queried, providing replacement", replacement.name);

    if (ret == ERROR_MORE_DATA || !lpData || !lpcbData) {
        if (lpcbData) {
            *lpcbData = std::max(*lpcbData, replacement.getMaxSize());
        }
        return ret;
    }

    // Check if the retrieved value matches the expected value.
    PCWSTR retrievedValue = reinterpret_cast<PCWSTR>(lpData);
    if (*lpcbData < sizeof(WCHAR) ||
        retrievedValue[*lpcbData / sizeof(WCHAR) - 1] != L'\0') {
        Wh_Log(L"Retrieved value is not null-terminated for %s",
               replacement.name);
        return ret;
    }

    auto replacementData = replacement.getReplacementData(retrievedValue);
    if (!replacementData) {
        Wh_Log(L"Not replacing %s value: %s", replacement.name, retrievedValue);
        return ret;
    }

    // Check if there's enough space to append the value.
    DWORD requiredSize = (replacementData->size() + 1) * sizeof(WCHAR);
    if (dataBufferSize < requiredSize) {
        Wh_Log(L"Not enough space to append, available=%u", dataBufferSize);
        *lpcbData = requiredSize;
        return ERROR_MORE_DATA;
    }

    // Replace the value.
    Wh_Log(L"Replacing %s value: %s -> %.*s", replacement.name, retrievedValue,
           static_cast<int>(replacementData->size()), replacementData->data());
    memcpy(lpData, replacementData->data(),
           replacementData->size() * sizeof(WCHAR));
    reinterpret_cast<PWSTR>(lpData)[replacementData->size()] = L'\0';
    *lpcbData = requiredSize;

    return ret;
}

using SHOpenFolderAndSelectItems_t = decltype(&SHOpenFolderAndSelectItems);
SHOpenFolderAndSelectItems_t SHOpenFolderAndSelectItems_Original;
HRESULT WINAPI SHOpenFolderAndSelectItems_Hook(LPCITEMIDLIST pidlFolder,
                                               UINT cidl,
                                               LPCITEMIDLIST* apidl,
                                               DWORD dwFlags) {
    Wh_Log(L">");

    // If the current thread is the UI thread, run the function in a new thread
    // to prevent a deadlock. See:
    // https://voidtools.com/forum/viewtopic.php?p=71433#p71433

    bool isUiThread = false;

    EnumThreadWindows(
        GetCurrentThreadId(),
        [](HWND hWnd, LPARAM lParam) WINAPI -> BOOL {
            constexpr WCHAR kClassNamePrefix[] =
                L"EVERYTHING_TASKBAR_NOTIFICATION";
            constexpr size_t kClassNameLen = ARRAYSIZE(kClassNamePrefix) - 1;

            bool& isUiThread = *(bool*)lParam;

            WCHAR szClassName[64];
            if (GetClassName(hWnd, szClassName, ARRAYSIZE(szClassName)) == 0) {
                return TRUE;
            }

            if (_wcsnicmp(kClassNamePrefix, szClassName, kClassNameLen) == 0) {
                isUiThread = true;
                return FALSE;
            }

            return TRUE;
        },
        (LPARAM)&isUiThread);

    if (!isUiThread) {
        return SHOpenFolderAndSelectItems_Original(pidlFolder, cidl, apidl,
                                                   dwFlags);
    }

    struct ThreadParam {
        LPITEMIDLIST pidlFolder;
        std::vector<LPITEMIDLIST> apidl;
        DWORD dwFlags;
    };

    auto threadParam = std::make_unique<ThreadParam>();

    threadParam->pidlFolder = ILClone(pidlFolder);

    if (cidl) {
        threadParam->apidl.reserve(cidl);
        for (UINT i = 0; i < cidl; i++) {
            threadParam->apidl.push_back(ILClone(apidl[i]));
        }
    }

    threadParam->dwFlags = dwFlags;

    HANDLE thread = CreateThread(
        nullptr, 0,
        [](LPVOID lpParam) WINAPI -> DWORD {
            Wh_Log(L">");

            std::unique_ptr<ThreadParam> threadParam{(ThreadParam*)lpParam};

            CoInitializeEx(nullptr, COINIT_MULTITHREADED);

            SHOpenFolderAndSelectItems_Original(
                threadParam->pidlFolder, threadParam->apidl.size(),
                (LPCITEMIDLIST*)threadParam->apidl.data(),
                threadParam->dwFlags);

            ILFree(threadParam->pidlFolder);
            for (auto pidl : threadParam->apidl) {
                ILFree(pidl);
            }

            CoUninitialize();
            return 0;
        },
        threadParam.release(), 0, nullptr);
    if (thread) {
        CloseHandle(thread);
    }

    return S_OK;
}

HMODULE GetModuleFromAddress(void* address) {
    HMODULE module;
    if (!GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (PCWSTR)address, &module)) {
        return nullptr;
    }

    return module;
}

std::wstring GetModulePath(HMODULE module) {
    if (!module) {
        return L"<unknown>";
    }

    std::wstring path(MAX_PATH, L'\0');
    while (true) {
        DWORD len = GetModuleFileName(module, path.data(), path.size());
        if (len == 0) {
            return L"<unknown>";
        }

        // A result equal to the buffer size means the path was truncated.
        if (len == path.size()) {
            path.resize(len * 2);
            continue;
        }

        path.resize(len);
        return path;
    }
}

// Whether the path is under the Windows directory.
bool IsSystemModulePath(PCWSTR path) {
    WCHAR windowsDir[MAX_PATH];
    UINT len = GetSystemWindowsDirectory(windowsDir, ARRAYSIZE(windowsDir));
    if (len == 0 || len >= ARRAYSIZE(windowsDir)) {
        return false;
    }

    return _wcsnicmp(path, windowsDir, len) == 0 && path[len] == L'\\';
}

// Another hook on top of ours makes its hook function the direct caller, so a
// few frames further up the stack are checked as well. A hook isn't in a system
// module, so the search stops at the first frame in one.
[[clang::noinline]] bool IsHookCallerFromModule(void* retAddress,
                                                PCWSTR moduleName) {
    HMODULE expectedModule = GetModuleHandle(moduleName);
    if (!expectedModule) {
        return false;
    }

    HMODULE callerModule = GetModuleFromAddress(retAddress);
    if (callerModule == expectedModule) {
        return true;
    }

    std::wstring callerPath = GetModulePath(callerModule);
    if (IsSystemModulePath(callerPath.c_str())) {
        Wh_Log(L"Skipping caller %p in module %s, expected %s", retAddress,
               callerPath.c_str(), moduleName);
        return false;
    }

    Wh_Log(L"Tracing caller %p in module %s, expected %s", retAddress,
           callerPath.c_str(), moduleName);

    // The backtrace skips the frames of this function, the hook, and the
    // caller.
    void* frames[4];
    WORD count = CaptureStackBackTrace(3, ARRAYSIZE(frames), frames, nullptr);
    for (WORD i = 0; i < count; i++) {
        HMODULE module = GetModuleFromAddress(frames[i]);
        std::wstring modulePath = GetModulePath(module);
        Wh_Log(L"Frame %u: %p in module %s", i + 1, frames[i],
               modulePath.c_str());
        if (module == expectedModule) {
            return true;
        }

        if (IsSystemModulePath(modulePath.c_str())) {
            return false;
        }
    }

    return false;
}

using PSFormatForDisplayAlloc_t = decltype(&PSFormatForDisplayAlloc);
PSFormatForDisplayAlloc_t PSFormatForDisplayAlloc_Original;
HRESULT WINAPI PSFormatForDisplayAlloc_Hook(const PROPERTYKEY& key,
                                            const PROPVARIANT& propvar,
                                            PROPDESC_FORMAT_FLAGS pdff,
                                            PWSTR* ppszDisplay) {
    auto original = [=]() {
        return PSFormatForDisplayAlloc_Original(key, propvar, pdff,
                                                ppszDisplay);
    };

    {
        HRESULT mediaResult;
        if (MediaCols::TryFormatAlloc(key, propvar, ppszDisplay,
                                      &mediaResult)) {
            return mediaResult;
        }
    }

    if (g_settings.fileSizeUnits != FileSizeUnits::mbGbForLargeFiles) {
        return original();
    }

    PROPDESC_FORMAT_FLAGS pdffNew = pdff & ~PDFF_ALWAYSKB;
    if (pdffNew == pdff) {
        return original();
    }

    if (!IsHookCallerFromModule(__builtin_return_address(0),
                                L"explorerframe.dll")) {
        return original();
    }

    Wh_Log(L">");

    return PSFormatForDisplayAlloc_Original(key, propvar, pdffNew, ppszDisplay);
}

using PSFormatForDisplay_t = decltype(&PSFormatForDisplay);
PSFormatForDisplay_t PSFormatForDisplay_Original;
HRESULT WINAPI PSFormatForDisplay_Hook(const PROPERTYKEY& propkey,
                                       const PROPVARIANT& propvar,
                                       PROPDESC_FORMAT_FLAGS pdfFlags,
                                       LPWSTR pwszText,
                                       DWORD cchText) {
    auto original = [=]() {
        return PSFormatForDisplay_Original(propkey, propvar, pdfFlags, pwszText,
                                           cchText);
    };

    {
        HRESULT mediaResult;
        if (MediaCols::TryFormat(propkey, propvar, pwszText, cchText,
                                 &mediaResult)) {
            return mediaResult;
        }
    }

    if (g_settings.fileSizeUnits != FileSizeUnits::mbGbForLargeFiles) {
        return original();
    }

    PROPDESC_FORMAT_FLAGS pdfFlagsNew = pdfFlags & ~PDFF_ALWAYSKB;
    if (pdfFlagsNew == pdfFlags) {
        return original();
    }

    if (!IsHookCallerFromModule(__builtin_return_address(0), L"shell32.dll")) {
        return original();
    }

    Wh_Log(L">");

    return PSFormatForDisplay_Original(propkey, propvar, pdfFlagsNew, pwszText,
                                       cchText);
}

using PSStrFormatByteSizeW_t = void*(WINAPI*)(ULONGLONG size,
                                              LPWSTR pwszText,
                                              DWORD cchText);
PSStrFormatByteSizeW_t PSStrFormatByteSizeW_Original;
void* WINAPI PSStrFormatByteSizeW_Hook(ULONGLONG size,
                                       LPWSTR pwszText,
                                       DWORD cchText) {
    Wh_Log(L">");

    void* ret = PSStrFormatByteSizeW_Original(size, pwszText, cchText);

    if (!pwszText || cchText == 0) {
        return ret;
    }

    int len = wcslen(pwszText);
    if (len < 2 || pwszText[len - 1] != 'B') {
        return ret;
    }

    WCHAR sizeUnit = pwszText[len - 2];
    if (sizeUnit != 'K' && sizeUnit != 'M' && sizeUnit != 'G' &&
        sizeUnit != 'T' && sizeUnit != 'P' && sizeUnit != 'E') {
        return ret;
    }

    if (cchText >= (size_t)len + 2) {
        pwszText[len - 1] = 'i';
        pwszText[len] = 'B';
        pwszText[len + 1] = '\0';

        Wh_Log(L"Appended 'i' to size unit, new string: %s", pwszText);
    } else {
        Wh_Log(L"Not enough space to append 'i'");
    }

    return ret;
}

using PSStrFormatKBSizeW_t = void*(WINAPI*)(ULONGLONG size,
                                            LPWSTR pwszText,
                                            DWORD cchText);
PSStrFormatKBSizeW_t PSStrFormatKBSizeW_Original;
void* WINAPI PSStrFormatKBSizeW_Hook(ULONGLONG size,
                                     LPWSTR pwszText,
                                     DWORD cchText) {
    Wh_Log(L">");

    void* ret = PSStrFormatKBSizeW_Original(size, pwszText, cchText);

    if (!pwszText || cchText == 0) {
        return ret;
    }

    int len = wcslen(pwszText);
    if (len < 2 || pwszText[len - 2] != 'K' || pwszText[len - 1] != 'B') {
        return ret;
    }

    if (cchText >= (size_t)len + 2) {
        pwszText[len - 1] = 'i';
        pwszText[len] = 'B';
        pwszText[len + 1] = '\0';

        Wh_Log(L"Appended 'i' to size unit, new string: %s", pwszText);
    } else {
        Wh_Log(L"Not enough space to append 'i'");
    }

    return ret;
}

using LoadStringW_t = decltype(&LoadStringW);
LoadStringW_t LoadStringW_Original;
int WINAPI LoadStringW_Hook(HINSTANCE hInstance,
                            UINT uID,
                            LPWSTR lpBuffer,
                            int cchBufferMax) {
    int ret = LoadStringW_Original(hInstance, uID, lpBuffer, cchBufferMax);
    if (!ret || hInstance != g_propsysModule || cchBufferMax == 0) {
        return ret;
    }

    // Check if the string matches the regex: "%s( |\u00A0)?[KMGTPE]B".
    PWSTR p = lpBuffer;
    if (*p++ != '%' || *p++ != 's') {
        return ret;
    }

    // Skip space or non-breaking space.
    if (*p == ' ' || *p == L'\u00A0') {
        p++;
    }

    if (*p != 'K' && *p != 'M' && *p != 'G' && *p != 'T' && *p != 'P' &&
        *p != 'E') {
        return ret;
    }
    p++;

    if (*p++ != 'B' || *p != '\0') {
        return ret;
    }

    Wh_Log(L"> Overriding string %u: %s", uID, lpBuffer);

    size_t stringLen = p - lpBuffer;

    if ((size_t)cchBufferMax >= stringLen + 2) {
        p[-1] = 'i';
        p[0] = 'B';
        p[1] = '\0';
        stringLen++;

        Wh_Log(L"Appended 'i' to size unit, new string: %s", lpBuffer);
    } else {
        Wh_Log(L"Not enough space to append 'i'");
    }

    return stringLen;
}

// ---- Resolution and aspect ratio columns.
// Ported from "Resolution and aspect ratio columns in Explorer" 1.0.0 by
// Alchimistje (https://github.com/Alchimistje), GPL-3.0, which builds on
// "Size on disk column" by stoilms and "Better file sizes" by m417z.
// Values come only from metadata Windows already holds (the property system),
// read in the background; files are never decoded.

#include <cmath>
#include <cstdint>
#include <unordered_map>
#include <unordered_set>

#include <propvarutil.h>
#include <shlwapi.h>
#include <strsafe.h>

namespace MediaCols {

bool g_on;

enum class ResStyle { Spaced, Compact, Times, Megapixels };
enum class RatioStyle { Ratio, Decimal, Named };

// Read once in Wh_ModInit; the mod reloads when settings change, so these
// never change while hooks or reads run.
struct {
    bool resolution;
    bool aspectRatio;
    ResStyle resStyle;
    RatioStyle ratioStyle;
    bool snap;
    double tolerance;
    bool videos;
    bool images;
    bool autoColumns;
    bool autoLength;
    bool everywhere;
} s;

auto HookRefCountScope() {
    return ::hookRefCountScope();
}

////////////////////////////////////////////////////////////////////////////////
// Formatting

struct NamedRatio {
    double value;
    const wchar_t* landscape;
    const wchar_t* portrait;
    const wchar_t* name;
};

constexpr NamedRatio kNamedRatios[] = {
    {1.0, L"1:1", L"1:1", L"square"},
    {5.0 / 4.0, L"5:4", L"4:5", L"classic"},
    {4.0 / 3.0, L"4:3", L"3:4", L"standard"},
    {3.0 / 2.0, L"3:2", L"2:3", L"photo"},
    {16.0 / 10.0, L"16:10", L"10:16", L"widescreen"},
    {16.0 / 9.0, L"16:9", L"9:16", L"widescreen"},
    {1.85, L"1.85:1", L"1:1.85", L"cinema"},
    {256.0 / 135.0, L"17:9", L"9:17", L"DCI cinema"},
    {2.0, L"2:1", L"1:2", L"univisium"},
};

std::wstring WithName(std::wstring text, const wchar_t* name, bool portrait) {
    if (s.ratioStyle != RatioStyle::Named || !name) {
        return text;
    }
    const wchar_t* label = name;
    if (portrait && wcscmp(name, L"square") != 0) {
        label = wcscmp(name, L"widescreen") == 0 ? L"vertical" : L"portrait";
    }
    return text + L" " + label;
}

std::wstring FormatDecimalRatio(double ratio, bool portrait) {
    long hundredths = std::lround(ratio * 100.0);
    std::wstring frac = std::to_wstring(hundredths % 100);
    if (frac.size() < 2) {
        frac.insert(0, 1, L'0');
    }
    std::wstring number = std::to_wstring(hundredths / 100) + L"." + frac;
    return portrait ? L"1:" + number : number + L":1";
}

uint32_t Gcd(uint32_t a, uint32_t b) {
    while (b) {
        uint32_t t = a % b;
        a = b;
        b = t;
    }
    return a;
}

// exact: width and height are the real pixel counts (or their reduced
// fraction), not a rounded ratio, so an exact "a:b" can be shown.
std::wstring FormatAspectRatio(uint32_t width, uint32_t height, bool exact) {
    if (width == 0 || height == 0) {
        return {};
    }

    bool portrait = height > width;
    double ratio = portrait ? (double)height / width : (double)width / height;

    if (s.ratioStyle == RatioStyle::Decimal) {
        return FormatDecimalRatio(ratio, portrait);
    }

    if (s.snap) {
        for (const auto& r : kNamedRatios) {
            if (std::fabs(ratio / r.value - 1.0) <= s.tolerance) {
                return WithName(portrait ? r.portrait : r.landscape, r.name,
                                portrait);
            }
        }
        // Everything from 2.33 to 2.40 (scope, "21:9" ultrawide) is 2.39:1.
        if (ratio >= 2.33 * (1.0 - s.tolerance) &&
            ratio <= 2.40 * (1.0 + s.tolerance)) {
            return WithName(portrait ? L"1:2.39" : L"2.39:1", L"ultrawide",
                            portrait);
        }
        return FormatDecimalRatio(ratio, portrait);
    }

    // Snapping off: the exact ratio when it is short, else a decimal.
    if (exact) {
        uint32_t g = Gcd(width, height);
        uint32_t a = width / g;
        uint32_t b = height / g;
        if (a <= 100 && b <= 100) {
            std::wstring text = std::to_wstring(a) + L":" + std::to_wstring(b);
            for (const auto& r : kNamedRatios) {
                if (text == r.landscape || text == r.portrait) {
                    return WithName(text, r.name, portrait);
                }
            }
            return text;
        }
    }
    return FormatDecimalRatio(ratio, portrait);
}

std::wstring FormatMegapixels(uint64_t pixels) {
    WCHAR buffer[32];
    double mp = pixels / 1000000.0;
    StringCchPrintfW(buffer, ARRAYSIZE(buffer), mp >= 1.0 ? L"%.1f MP" : L"%.2f MP",
                     mp);
    return buffer;
}

std::wstring FormatResolution(uint32_t width, uint32_t height) {
    if (width == 0 || height == 0) {
        return {};
    }
    switch (s.resStyle) {
        case ResStyle::Compact:
            return std::to_wstring(width) + L"x" + std::to_wstring(height);
        case ResStyle::Times:
            return std::to_wstring(width) + L" \u00D7 " +
                   std::to_wstring(height);
        case ResStyle::Megapixels:
            return FormatMegapixels((uint64_t)width * height);
        case ResStyle::Spaced:
        default:
            return std::to_wstring(width) + L" x " + std::to_wstring(height);
    }
}

// Column values go to Explorer as numbers that sort correctly and become text
// only for display.
// Resolution: pixel count in the high 32 bits, then width, then height (16
// bits each): sorts by pixel count, then width. Sizes above 65535 stay empty.
// Aspect ratio: width / height in millionths in the high 32 bits, then the
// reduced fraction (16 bits each, 0 when it does not fit), so the exact ratio
// can still be shown.
constexpr uint64_t kRatioScale = 1000000;

bool EncodeResolution(uint32_t width, uint32_t height, uint64_t* value) {
    if (width == 0 || height == 0 || width > 0xFFFF || height > 0xFFFF) {
        return false;
    }
    *value = ((uint64_t)width * height << 32) | ((uint64_t)width << 16) |
             height;
    return true;
}

bool EncodeAspectRatio(uint32_t width, uint32_t height, uint64_t* value) {
    if (width == 0 || height == 0) {
        return false;
    }
    uint64_t micro = (uint64_t)std::llround((double)width / height * kRatioScale);
    if (micro == 0) {
        return false;
    }
    if (micro > 0xFFFFFFFF) {
        micro = 0xFFFFFFFF;
    }
    uint32_t g = Gcd(width, height);
    uint32_t a = width / g;
    uint32_t b = height / g;
    uint64_t fraction = (a <= 0xFFFF && b <= 0xFFFF) ? ((uint64_t)a << 16) | b : 0;
    *value = (micro << 32) | fraction;
    return true;
}

std::wstring FormatEncodedResolution(uint64_t value) {
    return FormatResolution((uint32_t)(value >> 16) & 0xFFFF,
                            (uint32_t)value & 0xFFFF);
}

std::wstring FormatEncodedAspectRatio(uint64_t value) {
    uint32_t micro = (uint32_t)(value >> 32);
    uint32_t a = (uint32_t)(value >> 16) & 0xFFFF;
    uint32_t b = (uint32_t)value & 0xFFFF;
    if (a && b) {
        return FormatAspectRatio(a, b, true);
    }
    if (micro == 0) {
        return {};
    }
    return FormatAspectRatio(micro, (uint32_t)kRatioScale, false);
}

////////////////////////////////////////////////////////////////////////////////
// Columns and keys

// The columns use two properties Windows registers but hides (no label, not
// offered as columns): VT_UI8 numbers only Windows' activity history uses.
// Because they are registered, Explorer has its own descriptions for them, so
// saved columns persist without the mod providing COM objects.
// FMTID {C5043536-932E-219E-5FB9-1C2807D7B03E}
constexpr GUID kFmtActivityHistory = {
    0xC5043536,
    0x932E,
    0x219E,
    {0x5F, 0xB9, 0x1C, 0x28, 0x07, 0xD7, 0xB0, 0x3E}};
// System.ActivityHistory.Importance
constexpr PROPERTYKEY kPKEY_Resolution = {kFmtActivityHistory, 637};
// System.ActivityHistory.ActiveDuration
constexpr PROPERTYKEY kPKEY_AspectRatio = {kFmtActivityHistory, 609};

constexpr PROPERTYKEY kPKEY_VideoWidth = {
    {0x64440491, 0x4C8B, 0x11D1, {0x8B, 0x70, 0x08, 0x00, 0x36, 0xB1, 0x1A, 0x03}},
    3};
constexpr PROPERTYKEY kPKEY_VideoHeight = {
    {0x64440491, 0x4C8B, 0x11D1, {0x8B, 0x70, 0x08, 0x00, 0x36, 0xB1, 0x1A, 0x03}},
    4};
constexpr PROPERTYKEY kPKEY_ImageWidth = {
    {0x6444048F, 0x4C8B, 0x11D1, {0x8B, 0x70, 0x08, 0x00, 0x36, 0xB1, 0x1A, 0x03}},
    3};
constexpr PROPERTYKEY kPKEY_ImageHeight = {
    {0x6444048F, 0x4C8B, 0x11D1, {0x8B, 0x70, 0x08, 0x00, 0x36, 0xB1, 0x1A, 0x03}},
    4};

enum class Column { None, Resolution, AspectRatio };

// The enabled columns, in the order they are appended.
Column g_cols[2];
UINT g_colCount;

Column ColumnFromKey(const PROPERTYKEY& key) {
    if (s.resolution && IsEqualPropertyKey(key, kPKEY_Resolution)) {
        return Column::Resolution;
    }
    if (s.aspectRatio && IsEqualPropertyKey(key, kPKEY_AspectRatio)) {
        return Column::AspectRatio;
    }
    return Column::None;
}

PCWSTR ColumnTitle(Column column) {
    return column == Column::Resolution ? L"Resolution" : L"Aspect ratio";
}

const PROPERTYKEY& KeyFromColumn(Column column) {
    return column == Column::Resolution ? kPKEY_Resolution : kPKEY_AspectRatio;
}

// Set while we fetch width/height, so our own hooks pass everything through.
thread_local bool g_inOurLookup;

struct ReentrancyGuard {
    bool previous;
    ReentrancyGuard() : previous(g_inOurLookup) { g_inOurLookup = true; }
    ~ReentrancyGuard() { g_inOurLookup = previous; }
};

struct Dims {
    uint32_t width = 0;
    uint32_t height = 0;
    bool valid() const { return width > 0 && height > 0; }
};

std::wstring FormatColumn(Column column, Dims dims) {
    if (!dims.valid()) {
        return {};
    }
    if (column == Column::Resolution) {
        return FormatResolution(dims.width, dims.height);
    }
    return FormatAspectRatio(dims.width, dims.height, true);
}

std::wstring FormatValue(Column column, const PROPVARIANT& value) {
    if (value.vt == VT_UI8) {
        return column == Column::Resolution
                   ? FormatEncodedResolution(value.uhVal.QuadPart)
                   : FormatEncodedAspectRatio(value.uhVal.QuadPart);
    }
    if (value.vt == VT_LPWSTR && value.pwszVal) {
        return value.pwszVal;
    }
    if (value.vt == VT_BSTR && value.bstrVal) {
        return value.bstrVal;
    }
    return {};
}

double SortValue(Column column, Dims dims) {
    if (!dims.valid()) {
        return -1.0;
    }
    if (column == Column::Resolution) {
        return (double)dims.width * dims.height + dims.width / 1.0e6;
    }
    return (double)dims.width / dims.height;
}

////////////////////////////////////////////////////////////////////////////////
// CFSFolder column hooks (shares the Originals of the folder size code)

// Our columns are appended right after the last column the folder reports.
Column AppendedColumn(void* pThis, UINT column) {
    PROPERTYKEY key;
    if (SUCCEEDED(::CFSFolder_MapColumnToSCID_Original(pThis, (int)column,
                                                       &key))) {
        return Column::None;
    }
    for (UINT k = 1; k <= g_colCount; k++) {
        if (column >= k && SUCCEEDED(::CFSFolder_MapColumnToSCID_Original(
                               pThis, (int)(column - k), &key))) {
            return g_cols[k - 1];
        }
    }
    return Column::None;
}

HRESULT WINAPI CFSFolder_MapColumnToSCID_Hook(void* pThis,
                                              int column,
                                              PROPERTYKEY* key) {
    auto scope = HookRefCountScope();

    HRESULT hr = ::CFSFolder_MapColumnToSCID_Original(pThis, column, key);
    if (SUCCEEDED(hr) || !key || g_inOurLookup || !g_on) {
        return hr;
    }

    Column c = AppendedColumn(pThis, (UINT)column);
    if (c == Column::None) {
        return hr;
    }

    *key = KeyFromColumn(c);
    return S_OK;
}

Column ColumnFromIndex(void* pThis, UINT column) {
    PROPERTYKEY key;
    if (SUCCEEDED(::CFSFolder_MapColumnToSCID_Original(pThis, (int)column,
                                                       &key))) {
        return ColumnFromKey(key);
    }
    return AppendedColumn(pThis, column);
}

uint32_t GetUInt32ViaDetailsEx(void* pThis,
                               PCUITEMID_CHILD pidl,
                               const PROPERTYKEY& key) {
    VARIANT v;
    VariantInit(&v);
    uint32_t result = 0;
    if (SUCCEEDED(::CFSFolder_GetDetailsEx_Original(
            pThis, (const ITEMID_CHILD*)pidl, &key, &v))) {
        if (v.vt != VT_EMPTY &&
            SUCCEEDED(VariantChangeType(&v, &v, 0, VT_UI4))) {
            result = v.ulVal;
        }
    }
    VariantClear(&v);
    return result;
}

Dims GetDimsViaDetailsEx(void* pThis, PCUITEMID_CHILD pidl) {
    ReentrancyGuard guard;
    Dims dims;
    if (s.videos) {
        dims.width = GetUInt32ViaDetailsEx(pThis, pidl, kPKEY_VideoWidth);
        if (dims.width) {
            dims.height = GetUInt32ViaDetailsEx(pThis, pidl, kPKEY_VideoHeight);
        }
        if (dims.valid()) {
            return dims;
        }
    }
    dims = {};
    if (s.images) {
        dims.width = GetUInt32ViaDetailsEx(pThis, pidl, kPKEY_ImageWidth);
        if (dims.width) {
            dims.height = GetUInt32ViaDetailsEx(pThis, pidl, kPKEY_ImageHeight);
        }
    }
    return dims.valid() ? dims : Dims{};
}

////////////////////////////////////////////////////////////////////////////////
// Dimension cache, keyed by full path, reused while the size and modified time
// Explorer has for the item (from its pidl, no I/O) still match.

struct ItemIdentity {
    std::wstring path;
    ULONGLONG size;
    ULONGLONG mtime;
};

struct CacheEntry {
    ULONGLONG size;
    ULONGLONG mtime;
    Dims dims;
    uint64_t seq;
};

constexpr size_t kMaxCacheEntries = 30000;

std::mutex g_cacheMutex;
std::unordered_map<std::wstring, CacheEntry> g_cache;
uint64_t g_cacheSeq;
std::atomic<ULONGLONG> g_lastCompareTick;

std::optional<ItemIdentity> GetItemIdentity(void* pThis, PCUITEMID_CHILD pidl) {
    IShellFolder* shellFolder = nullptr;
    if (FAILED(static_cast<IUnknown*>(pThis)->QueryInterface(
            IID_PPV_ARGS(&shellFolder))) ||
        !shellFolder) {
        return std::nullopt;
    }

    std::optional<ItemIdentity> result;
    WIN32_FIND_DATAW findData;
    STRRET strret;
    if (SUCCEEDED(SHGetDataFromIDListW(shellFolder, pidl, SHGDFIL_FINDDATA,
                                       &findData, sizeof(findData))) &&
        SUCCEEDED(shellFolder->GetDisplayNameOf(pidl, SHGDN_FORPARSING,
                                                &strret))) {
        PWSTR path = nullptr;
        if (SUCCEEDED(StrRetToStrW(&strret, pidl, &path)) && path) {
            result = ItemIdentity{
                path,
                ((ULONGLONG)findData.nFileSizeHigh << 32) |
                    findData.nFileSizeLow,
                ((ULONGLONG)findData.ftLastWriteTime.dwHighDateTime << 32) |
                    findData.ftLastWriteTime.dwLowDateTime,
            };
            CoTaskMemFree(path);
        }
    }
    shellFolder->Release();
    return result;
}

std::optional<Dims> LookupCache(const ItemIdentity& id,
                                uint64_t maxSeq = UINT64_MAX) {
    std::lock_guard lock(g_cacheMutex);
    auto it = g_cache.find(id.path);
    if (it != g_cache.end() && it->second.size == id.size &&
        it->second.mtime == id.mtime && it->second.seq <= maxSeq) {
        return it->second.dims;
    }
    return std::nullopt;
}

uint64_t CurrentCacheSeq() {
    std::lock_guard lock(g_cacheMutex);
    return g_cacheSeq;
}

void StoreCache(const ItemIdentity& id, Dims dims) {
    try {
        std::lock_guard lock(g_cacheMutex);
        if (g_cache.size() >= kMaxCacheEntries &&
            g_cache.find(id.path) == g_cache.end()) {
            if (GetTickCount64() - g_lastCompareTick < 5000) {
                return;
            }
            g_cache.clear();
        }
        g_cache.insert_or_assign(
            id.path, CacheEntry{id.size, id.mtime, dims, ++g_cacheSeq});
    } catch (...) {
    }
}

bool IsNetworkPath(const std::wstring& path) {
    if (path.starts_with(L"\\\\")) {
        return true;
    }
    if (path.size() >= 2 && path[1] == L':') {
        WCHAR root[] = {path[0], L':', L'\\', L'\0'};
        return GetDriveTypeW(root) == DRIVE_REMOTE;
    }
    return false;
}

////////////////////////////////////////////////////////////////////////////////
// Background reads on a small private thread pool. On a cache miss the UI
// thread gets an empty value at once and Explorer is told to redraw the item.

constexpr DWORD kMaxReadThreads = 4;
constexpr size_t kMaxPendingReads = 5000;

std::atomic<bool> g_stopping;
PTP_POOL g_readPool;
PTP_CLEANUP_GROUP g_readCleanupGroup;
TP_CALLBACK_ENVIRON g_readEnvironment;

std::mutex g_pendingMutex;
std::unordered_set<std::wstring> g_pendingPaths;

Dims ReadDimsFromPath(const std::wstring& path) {
    Dims dims;
    IShellItem2* item = nullptr;
    if (FAILED(SHCreateItemFromParsingName(path.c_str(), nullptr,
                                           IID_PPV_ARGS(&item))) ||
        !item) {
        return dims;
    }

    IPropertyStore* store = nullptr;
    if (SUCCEEDED(item->GetPropertyStore(GPS_DEFAULT, IID_PPV_ARGS(&store))) &&
        store) {
        auto get = [&](const PROPERTYKEY& key) -> uint32_t {
            PROPVARIANT pv;
            PropVariantInit(&pv);
            uint32_t result = 0;
            ULONG value = 0;
            if (SUCCEEDED(store->GetValue(key, &pv)) && pv.vt != VT_EMPTY &&
                SUCCEEDED(PropVariantToUInt32(pv, &value))) {
                result = value;
            }
            PropVariantClear(&pv);
            return result;
        };

        if (s.videos) {
            dims.width = get(kPKEY_VideoWidth);
            if (dims.width) {
                dims.height = get(kPKEY_VideoHeight);
            }
        }
        if (!dims.valid()) {
            dims = {};
            if (s.images) {
                dims.width = get(kPKEY_ImageWidth);
                if (dims.width) {
                    dims.height = get(kPKEY_ImageHeight);
                }
            }
        }
        store->Release();
    }
    item->Release();
    return dims.valid() ? dims : Dims{};
}

void CALLBACK ReadJob(PTP_CALLBACK_INSTANCE, void* parameter) {
    std::unique_ptr<ItemIdentity> id(static_cast<ItemIdentity*>(parameter));

    try {
        if (!g_stopping) {
            HRESULT co = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
            bool background = SetThreadPriority(GetCurrentThread(),
                                                THREAD_MODE_BACKGROUND_BEGIN);

            Dims dims = ReadDimsFromPath(id->path);

            if (background) {
                SetThreadPriority(GetCurrentThread(),
                                  THREAD_MODE_BACKGROUND_END);
            }
            if (SUCCEEDED(co)) {
                CoUninitialize();
            }

            if (!g_stopping) {
                StoreCache(*id, dims);
                if (dims.valid()) {
                    SHChangeNotify(SHCNE_UPDATEITEM,
                                   SHCNF_PATHW | SHCNF_FLUSHNOWAIT,
                                   id->path.c_str(), nullptr);
                }
            }
        }
    } catch (...) {
    }

    std::lock_guard lock(g_pendingMutex);
    g_pendingPaths.erase(id->path);
}

void QueueRead(const ItemIdentity& id) {
    if (g_stopping || !g_readPool) {
        return;
    }

    try {
        {
            std::lock_guard lock(g_pendingMutex);
            if (g_pendingPaths.size() >= kMaxPendingReads ||
                !g_pendingPaths.insert(id.path).second) {
                return;
            }
        }

        auto* parameter = new ItemIdentity(id);
        if (!TrySubmitThreadpoolCallback(ReadJob, parameter,
                                         &g_readEnvironment)) {
            std::lock_guard lock(g_pendingMutex);
            g_pendingPaths.erase(parameter->path);
            delete parameter;
        }
    } catch (...) {
    }
}

// Network shares: sorting never reads files there, so as soon as our column is
// shown or sorted in a network folder, every picture and video in it is queued
// for a background read.
constexpr ULONGLONG kPrefetchIntervalMs = 5 * 60 * 1000;

std::mutex g_prefetchMutex;
std::unordered_map<std::wstring, ULONGLONG> g_prefetchedFolders;

bool IsMediaFileName(PCWSTR name) {
    PCWSTR ext = PathFindExtensionW(name);
    if (!ext || !*ext) {
        return false;
    }
    PERCEIVED type = PERCEIVED_TYPE_UNSPECIFIED;
    PERCEIVEDFLAG flags = 0;
    if (FAILED(AssocGetPerceivedType(ext, &type, &flags, nullptr))) {
        return false;
    }
    return (type == PERCEIVED_TYPE_IMAGE && s.images) ||
           (type == PERCEIVED_TYPE_VIDEO && s.videos);
}

void CALLBACK PrefetchJob(PTP_CALLBACK_INSTANCE, void* parameter) {
    std::unique_ptr<std::wstring> folder(static_cast<std::wstring*>(parameter));

    try {
        std::wstring pattern = *folder + L"\\*";
        WIN32_FIND_DATAW findData;
        HANDLE find = FindFirstFileExW(pattern.c_str(), FindExInfoBasic,
                                       &findData, FindExSearchNameMatch,
                                       nullptr, FIND_FIRST_EX_LARGE_FETCH);
        if (find == INVALID_HANDLE_VALUE) {
            return;
        }

        do {
            if (g_stopping) {
                break;
            }
            if ((findData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) ||
                !IsMediaFileName(findData.cFileName)) {
                continue;
            }
            ItemIdentity id{
                *folder + L"\\" + findData.cFileName,
                ((ULONGLONG)findData.nFileSizeHigh << 32) |
                    findData.nFileSizeLow,
                ((ULONGLONG)findData.ftLastWriteTime.dwHighDateTime << 32) |
                    findData.ftLastWriteTime.dwLowDateTime,
            };
            if (!LookupCache(id)) {
                QueueRead(id);
            }
        } while (FindNextFileW(find, &findData));
        FindClose(find);
    } catch (...) {
    }
}

void QueueFolderPrefetch(const std::wstring& itemPath) {
    if (g_stopping || !g_readPool) {
        return;
    }

    try {
        size_t slash = itemPath.find_last_of(L'\\');
        if (slash == std::wstring::npos || slash == 0) {
            return;
        }
        std::wstring folder = itemPath.substr(0, slash);

        {
            std::lock_guard lock(g_prefetchMutex);
            ULONGLONG now = GetTickCount64();
            auto it = g_prefetchedFolders.find(folder);
            if (it != g_prefetchedFolders.end() &&
                now - it->second < kPrefetchIntervalMs) {
                return;
            }
            if (g_prefetchedFolders.size() > 1000) {
                g_prefetchedFolders.clear();
            }
            g_prefetchedFolders[folder] = now;
        }

        auto* parameter = new std::wstring(std::move(folder));
        if (!TrySubmitThreadpoolCallback(PrefetchJob, parameter,
                                         &g_readEnvironment)) {
            delete parameter;
        }
    } catch (...) {
    }
}

bool StartReadPool() {
    g_readPool = CreateThreadpool(nullptr);
    g_readCleanupGroup = CreateThreadpoolCleanupGroup();
    if (!g_readPool || !g_readCleanupGroup) {
        if (g_readCleanupGroup) {
            CloseThreadpoolCleanupGroup(g_readCleanupGroup);
            g_readCleanupGroup = nullptr;
        }
        if (g_readPool) {
            CloseThreadpool(g_readPool);
            g_readPool = nullptr;
        }
        return false;
    }
    SetThreadpoolThreadMaximum(g_readPool, kMaxReadThreads);
    InitializeThreadpoolEnvironment(&g_readEnvironment);
    SetThreadpoolCallbackPool(&g_readEnvironment, g_readPool);
    SetThreadpoolCallbackCleanupGroup(&g_readEnvironment, g_readCleanupGroup,
                                      nullptr);
    return true;
}

void StopReadPool() {
    if (!g_readPool) {
        return;
    }
    CloseThreadpoolCleanupGroupMembers(g_readCleanupGroup, FALSE, nullptr);
    CloseThreadpoolCleanupGroup(g_readCleanupGroup);
    g_readCleanupGroup = nullptr;
    DestroyThreadpoolEnvironment(&g_readEnvironment);
    CloseThreadpool(g_readPool);
    g_readPool = nullptr;
}

enum class ReadMode {
    Async,           // Never read on this thread; queue it.
    AsyncOnNetwork,  // Read now on local drives, queue on network shares.
};

Dims GetDims(void* pThis,
             PCUITEMID_CHILD pidl,
             ReadMode mode,
             std::optional<uint64_t> sortSeq = std::nullopt) {
    std::optional<ItemIdentity> id;
    try {
        id = GetItemIdentity(pThis, pidl);
    } catch (...) {
    }

    if (!id) {
        return {};
    }

    bool network = IsNetworkPath(id->path);

    if (auto cached =
            LookupCache(*id, network && sortSeq ? *sortSeq : UINT64_MAX)) {
        return *cached;
    }

    if (mode == ReadMode::Async || network) {
        QueueRead(*id);
        if (network) {
            QueueFolderPrefetch(id->path);
        }
        return {};
    }

    Dims dims = GetDimsViaDetailsEx(pThis, pidl);
    StoreCache(*id, dims);
    return dims;
}

HRESULT WINAPI CFSFolder_GetDetailsEx_Hook(void* pThis,
                                           const ITEMID_CHILD* itemid,
                                           const PROPERTYKEY* key,
                                           VARIANT* value) {
    auto scope = HookRefCountScope();

    Column column;
    if (!g_on || !itemid || !key || !value || g_inOurLookup ||
        (column = ColumnFromKey(*key)) == Column::None) {
        return ::CFSFolder_GetDetailsEx_Original(pThis, itemid, key, value);
    }

    VariantInit(value);
    Dims dims = GetDims(pThis, (PCUITEMID_CHILD)itemid, ReadMode::AsyncOnNetwork);
    uint64_t encoded;
    bool ok = column == Column::Resolution
                  ? EncodeResolution(dims.width, dims.height, &encoded)
                  : EncodeAspectRatio(dims.width, dims.height, &encoded);
    if (ok) {
        value->vt = VT_UI8;
        value->ullVal = encoded;
    }
    return S_OK;
}

HRESULT SetStrRet(STRRET* strret, PCWSTR text) {
    strret->uType = STRRET_WSTR;
    return SHStrDupW(text, &strret->pOleStr);
}

using CFSFolder_GetDetailsOf_t = HRESULT(WINAPI*)(void* pThis,
                                                  PCUITEMID_CHILD pidl,
                                                  UINT column,
                                                  SHELLDETAILS* details);
CFSFolder_GetDetailsOf_t CFSFolder_GetDetailsOf_Original;
HRESULT WINAPI CFSFolder_GetDetailsOf_Hook(void* pThis,
                                           PCUITEMID_CHILD pidl,
                                           UINT column,
                                           SHELLDETAILS* details) {
    auto scope = HookRefCountScope();

    Column c;
    if (!g_on || !details || g_inOurLookup ||
        (c = ColumnFromIndex(pThis, column)) == Column::None) {
        return CFSFolder_GetDetailsOf_Original(pThis, pidl, column, details);
    }

    details->fmt = LVCFMT_LEFT;
    if (c == Column::Resolution) {
        details->cxChar = s.resStyle == ResStyle::Megapixels ? 9 : 14;
    } else {
        details->cxChar = s.ratioStyle == RatioStyle::Named ? 18 : 10;
    }

    if (!pidl) {
        return SetStrRet(&details->str, ColumnTitle(c));
    }

    return SetStrRet(&details->str,
                     FormatColumn(c, GetDims(pThis, pidl, ReadMode::Async)).c_str());
}

using CFSFolder_GetDefaultColumnState_t = HRESULT(WINAPI*)(void* pThis,
                                                           UINT column,
                                                           SHCOLSTATEF* flags);
CFSFolder_GetDefaultColumnState_t CFSFolder_GetDefaultColumnState_Original;
HRESULT WINAPI CFSFolder_GetDefaultColumnState_Hook(void* pThis,
                                                    UINT column,
                                                    SHCOLSTATEF* flags) {
    auto scope = HookRefCountScope();

    if (!g_on || !flags || g_inOurLookup ||
        ColumnFromIndex(pThis, column) == Column::None) {
        return CFSFolder_GetDefaultColumnState_Original(pThis, column, flags);
    }

    // SLOW asks the view to fetch values on a background thread.
    *flags = SHCOLSTATE_TYPE_INT | SHCOLSTATE_SLOW;
    return S_OK;
}

// Called first by the CompareIDs hook above. True means it handled the call.
bool TryCompareIDs(void* pThis,
                   LPARAM lParam,
                   const ITEMIDLIST_RELATIVE* pidl1,
                   const ITEMIDLIST_RELATIVE* pidl2,
                   HRESULT* result) {
    if (!g_on || !pidl1 || !pidl2 || g_inOurLookup ||
        (lParam & (SHCIDS_ALLFIELDS | SHCIDS_CANONICALONLY))) {
        return false;
    }

    auto scope = HookRefCountScope();

    Column c = ColumnFromIndex(pThis, (UINT)(lParam & SHCIDS_COLUMNMASK));
    if (c == Column::None) {
        return false;
    }

    // Only direct children.
    if (!ILIsEmpty(ILNext((PCUIDLIST_RELATIVE)pidl1)) ||
        !ILIsEmpty(ILNext((PCUIDLIST_RELATIVE)pidl2))) {
        return false;
    }

    // A sort is a burst of comparisons on one thread. A gap of more than
    // 250 ms starts a new sort and snapshots the cache position, so values
    // arriving mid-sort never change an item's value.
    thread_local ULONGLONG lastCompareTick;
    thread_local uint64_t sortSeq;
    ULONGLONG now = GetTickCount64();
    if (now - lastCompareTick > 250) {
        sortSeq = CurrentCacheSeq();
    }
    lastCompareTick = now;
    g_lastCompareTick = now;

    double v1 = SortValue(c, GetDims(pThis, (PCUITEMID_CHILD)pidl1,
                                     ReadMode::AsyncOnNetwork, sortSeq));
    double v2 = SortValue(c, GetDims(pThis, (PCUITEMID_CHILD)pidl2,
                                     ReadMode::AsyncOnNetwork, sortSeq));
    lastCompareTick = GetTickCount64();
    if (v1 != v2) {
        *result = MAKE_HRESULT(SEVERITY_SUCCESS, 0, v1 < v2 ? (USHORT)-1 : 1);
        return true;
    }

    // Tie-break by name, which is column 0 in CFSFolder.
    *result = ::CFSFolder_CompareIDs_Original(
        pThis, (int)(lParam & ~(LPARAM)SHCIDS_COLUMNMASK), pidl1, pidl2);
    return true;
}

////////////////////////////////////////////////////////////////////////////////
// CDefCollection::_GetItemProperty: the item-store path the Windows 11 view
// uses. Called first by the host hook above.

uint32_t GetUInt32ViaItemStore(void* pThis,
                               void* itemStore,
                               const void* itemKey,
                               int gipType,
                               const PROPERTYKEY& key) {
    PROPVARIANT pv;
    PropVariantInit(&pv);
    int isDirty = 0;
    uint32_t result = 0;
    if (SUCCEEDED(::CDefCollection__GetItemProperty_Original(
            pThis, itemStore, itemKey, gipType, &key, &isDirty, &pv))) {
        ULONG value = 0;
        if (pv.vt != VT_EMPTY && SUCCEEDED(PropVariantToUInt32(pv, &value))) {
            result = value;
        }
    }
    PropVariantClear(&pv);
    return result;
}

constexpr PROPERTYKEY kPKEY_ParsingPath = {
    {0x28636AA6, 0x953D, 0x11D2, {0xB5, 0xD6, 0x00, 0xC0, 0x4F, 0xD9, 0x18, 0xD0}},
    30};
constexpr PROPERTYKEY kPKEY_ItemSize = {
    {0xB725F130, 0x47EF, 0x101A, {0xA5, 0xF1, 0x02, 0x60, 0x8C, 0x9E, 0xEB, 0xAC}},
    12};
constexpr PROPERTYKEY kPKEY_DateModified = {
    {0xB725F130, 0x47EF, 0x101A, {0xA5, 0xF1, 0x02, 0x60, 0x8C, 0x9E, 0xEB, 0xAC}},
    14};

std::optional<ItemIdentity> GetIdentityViaItemStore(void* pThis,
                                                    void* itemStore,
                                                    const void* itemKey) {
    auto get = [&](const PROPERTYKEY& key, PROPVARIANT* pv) {
        PropVariantInit(pv);
        int isDirty = 0;
        return SUCCEEDED(::CDefCollection__GetItemProperty_Original(
            pThis, itemStore, itemKey, ::kGipTypeExtract, &key, &isDirty, pv));
    };

    std::optional<ItemIdentity> result;
    PROPVARIANT path, size, mtime;
    bool gotPath = get(kPKEY_ParsingPath, &path);
    bool gotSize = get(kPKEY_ItemSize, &size);
    bool gotMtime = get(kPKEY_DateModified, &mtime);
    bool ok = gotPath && gotSize && gotMtime;
    ULONGLONG sizeValue = 0;
    if (ok && path.vt == VT_LPWSTR && path.pwszVal && *path.pwszVal &&
        mtime.vt == VT_FILETIME &&
        SUCCEEDED(PropVariantToUInt64(size, &sizeValue))) {
        try {
            result = ItemIdentity{
                path.pwszVal,
                sizeValue,
                ((ULONGLONG)mtime.filetime.dwHighDateTime << 32) |
                    mtime.filetime.dwLowDateTime,
            };
        } catch (...) {
        }
    }
    PropVariantClear(&path);
    PropVariantClear(&size);
    PropVariantClear(&mtime);
    return result;
}

Dims ReadDimsViaItemStore(void* pThis, void* itemStore, const void* itemKey) {
    auto get = [&](const PROPERTYKEY& k) {
        return GetUInt32ViaItemStore(pThis, itemStore, itemKey,
                                     ::kGipTypeExtract, k);
    };

    Dims dims;
    if (s.videos) {
        dims.width = get(kPKEY_VideoWidth);
        if (dims.width) {
            dims.height = get(kPKEY_VideoHeight);
        }
    }
    if (!dims.valid()) {
        dims = {};
        if (s.images) {
            dims.width = get(kPKEY_ImageWidth);
            if (dims.width) {
                dims.height = get(kPKEY_ImageHeight);
            }
        }
    }
    return dims.valid() ? dims : Dims{};
}

void SetColumnValue(Column column, Dims dims, PROPVARIANT* value) {
    PropVariantInit(value);
    uint64_t encoded;
    bool ok = column == Column::Resolution
                  ? EncodeResolution(dims.width, dims.height, &encoded)
                  : EncodeAspectRatio(dims.width, dims.height, &encoded);
    if (ok) {
        InitPropVariantFromUInt64(encoded, value);
    }
}

bool TryGetItemProperty(void* pThis,
                        void* itemStore,
                        const void* itemKey,
                        int gipType,
                        const PROPERTYKEY* key,
                        int* dirty,
                        PROPVARIANT* propVariant,
                        HRESULT* result) {
    Column column;
    if (!g_on || !key || !propVariant || g_inOurLookup ||
        (column = ColumnFromKey(*key)) == Column::None) {
        return false;
    }

    auto scope = HookRefCountScope();
    ReentrancyGuard guard;

    std::optional<ItemIdentity> id;
    std::optional<Dims> dims;
    try {
        id = GetIdentityViaItemStore(pThis, itemStore, itemKey);
        if (id) {
            dims = LookupCache(*id);
        }
    } catch (...) {
    }

    bool network = id && IsNetworkPath(id->path);
    bool guiThread = IsGUIThread(FALSE);
    bool canRead = gipType == ::kGipTypeExtract && !(network && guiThread);

    if (!dims) {
        if (!canRead) {
            // Only a cache lookup was asked for, or reading here could block
            // the UI: Explorer treats it as not loaded yet and schedules a
            // load, and we load it in the background too.
            if (id) {
                QueueRead(*id);
                if (network) {
                    QueueFolderPrefetch(id->path);
                }
            }
            return false;
        }
        dims = ReadDimsViaItemStore(pThis, itemStore, itemKey);
        if (id) {
            StoreCache(*id, *dims);
        }
    }

    SetColumnValue(column, *dims, propVariant);
    if (dirty) {
        *dirty = 0;
    }
    *result = S_OK;
    return true;
}

////////////////////////////////////////////////////////////////////////////////
// propsys.dll. The system descriptions of our keys would show the raw numbers.

bool TryFormatAlloc(const PROPERTYKEY& key,
                    const PROPVARIANT& value,
                    PWSTR* display,
                    HRESULT* result) {
    Column column;
    if (!g_on || !display || (column = ColumnFromKey(key)) == Column::None) {
        return false;
    }
    *result = SHStrDupW(FormatValue(column, value).c_str(), display);
    return true;
}

bool TryFormat(const PROPERTYKEY& key,
               const PROPVARIANT& value,
               LPWSTR text,
               DWORD textLength,
               HRESULT* result) {
    Column column;
    if (!g_on || !text || textLength == 0 ||
        (column = ColumnFromKey(key)) == Column::None) {
        return false;
    }
    *result = StringCchCopyW(text, textLength, FormatValue(column, value).c_str());
    return true;
}

// Our two keys have no label and aren't marked viewable, and Explorer drops
// saved columns for such properties when it restores a folder's view. For our
// keys only, these hooks report the column title and the viewable flags.
void* g_descriptionVtable;

Column ColumnFromDescription(IPropertyDescription* description) {
    PROPERTYKEY key;
    if (!description ||
        *reinterpret_cast<void**>(description) != g_descriptionVtable ||
        FAILED(description->GetPropertyKey(&key))) {
        return Column::None;
    }
    return ColumnFromKey(key);
}

using DescGetDisplayName_t = HRESULT(STDMETHODCALLTYPE*)(IPropertyDescription*,
                                                         LPWSTR*);
DescGetDisplayName_t DescGetDisplayName_Original;
HRESULT STDMETHODCALLTYPE DescGetDisplayName_Hook(IPropertyDescription* pThis,
                                                  LPWSTR* name) {
    auto scope = HookRefCountScope();

    Column column = ColumnFromDescription(pThis);
    if (column == Column::None || !name) {
        return DescGetDisplayName_Original(pThis, name);
    }
    return SHStrDupW(ColumnTitle(column), name);
}

using DescGetTypeFlags_t = HRESULT(STDMETHODCALLTYPE*)(IPropertyDescription*,
                                                       PROPDESC_TYPE_FLAGS,
                                                       PROPDESC_TYPE_FLAGS*);
DescGetTypeFlags_t DescGetTypeFlags_Original;
HRESULT STDMETHODCALLTYPE DescGetTypeFlags_Hook(IPropertyDescription* pThis,
                                                PROPDESC_TYPE_FLAGS mask,
                                                PROPDESC_TYPE_FLAGS* flags) {
    auto scope = HookRefCountScope();

    HRESULT hr = DescGetTypeFlags_Original(pThis, mask, flags);
    if (SUCCEEDED(hr) && flags && ColumnFromDescription(pThis) != Column::None) {
        *flags = (PROPDESC_TYPE_FLAGS)(
            *flags | ((PDTF_ISVIEWABLE | PDTF_CANGROUPBY | PDTF_CANSTACKBY) &
                      mask));
    }
    return hr;
}

using DescFormatForDisplay_t =
    HRESULT(STDMETHODCALLTYPE*)(IPropertyDescription*,
                                REFPROPVARIANT,
                                PROPDESC_FORMAT_FLAGS,
                                LPWSTR*);
DescFormatForDisplay_t DescFormatForDisplay_Original;
HRESULT STDMETHODCALLTYPE
DescFormatForDisplay_Hook(IPropertyDescription* pThis,
                          REFPROPVARIANT value,
                          PROPDESC_FORMAT_FLAGS flags,
                          LPWSTR* display) {
    auto scope = HookRefCountScope();

    Column column = ColumnFromDescription(pThis);
    if (column == Column::None || !display) {
        return DescFormatForDisplay_Original(pThis, value, flags, display);
    }
    return SHStrDupW(FormatValue(column, value).c_str(), display);
}

bool HookPropertyDescriptions() {
    void* vtables[2] = {};
    void* displayNameTargets[2] = {};
    void* typeFlagsTargets[2] = {};
    void* formatTargets[2] = {};
    const PROPERTYKEY* keys[] = {&kPKEY_Resolution, &kPKEY_AspectRatio};
    for (int i = 0; i < 2; i++) {
        IPropertyDescription* description = nullptr;
        if (FAILED(PSGetPropertyDescription(*keys[i],
                                            IID_PPV_ARGS(&description))) ||
            !description) {
            Wh_Log(L"No system description for column %d", i);
            return false;
        }
        void** vtable = *reinterpret_cast<void***>(description);
        vtables[i] = vtable;
        // IUnknown (3), GetPropertyKey, GetCanonicalName, GetPropertyType,
        // GetDisplayName (6), GetEditInvitation, GetTypeFlags (8), ...,
        // CoerceToCanonicalValue (21), FormatForDisplay (22).
        displayNameTargets[i] = vtable[6];
        typeFlagsTargets[i] = vtable[8];
        formatTargets[i] = vtable[22];
        description->Release();
    }

    HMODULE propsys = GetModuleHandleW(L"propsys.dll");
    auto inPropsys = [&](void* address) {
        HMODULE module = nullptr;
        return GetModuleHandleExW(
                   GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                       GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                   (LPCWSTR)address, &module) &&
               module == propsys;
    };
    if (vtables[0] != vtables[1] ||
        displayNameTargets[0] != displayNameTargets[1] ||
        typeFlagsTargets[0] != typeFlagsTargets[1] ||
        formatTargets[0] != formatTargets[1] ||
        !inPropsys(displayNameTargets[0]) || !inPropsys(typeFlagsTargets[0]) ||
        !inPropsys(formatTargets[0])) {
        Wh_Log(L"Unexpected property description implementation");
        return false;
    }
    g_descriptionVtable = vtables[0];

    return WindhawkUtils::SetFunctionHook(
               (DescGetDisplayName_t)displayNameTargets[0],
               DescGetDisplayName_Hook, &DescGetDisplayName_Original) &&
           WindhawkUtils::SetFunctionHook(
               (DescGetTypeFlags_t)typeFlagsTargets[0], DescGetTypeFlags_Hook,
               &DescGetTypeFlags_Original) &&
           WindhawkUtils::SetFunctionHook(
               (DescFormatForDisplay_t)formatTargets[0],
               DescFormatForDisplay_Hook, &DescFormatForDisplay_Original);
}

////////////////////////////////////////////////////////////////////////////////
// Automatic columns for picture and video folders (off by default). Shortly
// after a folder view opens, if at least half of its files are pictures or
// videos, the columns are added to its saved view once, as if ticked under
// More... Removing them by hand sticks.

constexpr UINT kCwmGetIShellBrowser = WM_USER + 7;
constexpr UINT_PTR kAutoTimerId = 0x4D434F4C;  // "MCOL"
constexpr UINT kAutoDelaysMs[] = {250, 500, 1000, 2000, 4000, 8000};
constexpr ULONG kAutoMaxItems = 5000;

struct AutoViewState {
    int attempt = 0;
    int lastCount = -1;
};
std::mutex g_autoMutex;
std::unordered_map<HWND, AutoViewState> g_autoViews;

// Windows' own Length column (System.Media.Duration).
constexpr PROPERTYKEY kPKEY_MediaDuration = {
    {0x64440490, 0x4C8B, 0x11D1, {0x8B, 0x70, 0x08, 0x00, 0x36, 0xB1, 0x1A, 0x03}},
    3};

constexpr int kAutoAddedMedia = 1;
constexpr int kAutoAddedLength = 2;

enum class MediaKind : uint8_t { None, Image, Video };

std::mutex g_extMutex;
std::unordered_map<std::wstring, MediaKind> g_mediaExtCache;

MediaKind GetMediaKindCached(PCWSTR name) {
    PCWSTR ext = PathFindExtensionW(name);
    if (!ext || !*ext) {
        return MediaKind::None;
    }
    std::wstring key(ext);
    CharLowerBuffW(key.data(), (DWORD)key.size());
    {
        std::lock_guard lock(g_extMutex);
        auto it = g_mediaExtCache.find(key);
        if (it != g_mediaExtCache.end()) {
            return it->second;
        }
    }
    MediaKind kind = MediaKind::None;
    PERCEIVED type = PERCEIVED_TYPE_UNSPECIFIED;
    PERCEIVEDFLAG flags = 0;
    if (SUCCEEDED(AssocGetPerceivedType(key.c_str(), &type, &flags, nullptr))) {
        if (type == PERCEIVED_TYPE_VIDEO && s.videos) {
            kind = MediaKind::Video;
        } else if (type == PERCEIVED_TYPE_IMAGE && s.images) {
            kind = MediaKind::Image;
        }
    }
    std::lock_guard lock(g_extMutex);
    if (g_mediaExtCache.size() < 1000) {
        g_mediaExtCache[key] = kind;
    }
    return kind;
}

std::wstring AutoStorageName(const std::wstring& folderPath) {
    // FNV-1a over the lower-case path.
    uint64_t hash = 0xcbf29ce484222325ull;
    for (WCHAR c : folderPath) {
        WCHAR lower = (WCHAR)(ULONG_PTR)CharLowerW((LPWSTR)(ULONG_PTR)c);
        hash ^= lower;
        hash *= 0x100000001b3ull;
    }
    WCHAR name[32];
    StringCchPrintfW(name, ARRAYSIZE(name), L"columns-%016llx", hash);
    return name;
}

IShellBrowser* GetBrowserForView(HWND viewWindow) {
    for (HWND h = GetParent(viewWindow); h; h = GetParent(h)) {
        WCHAR className[64];
        if (!GetClassNameW(h, className, ARRAYSIZE(className))) {
            continue;
        }
        if (wcscmp(className, L"ShellTabWindowClass") == 0 ||
            wcscmp(className, L"CabinetWClass") == 0) {
            return reinterpret_cast<IShellBrowser*>(
                SendMessageW(h, kCwmGetIShellBrowser, 0, 0));
        }
    }
    return nullptr;
}

bool GetVisibleColumns(IColumnManager* columns,
                       std::vector<PROPERTYKEY>* visible) {
    UINT count = 0;
    if (FAILED(columns->GetColumnCount(CM_ENUM_VISIBLE, &count)) ||
        count == 0 || count > 1000) {
        return false;
    }
    visible->resize(count);
    if (FAILED(columns->GetColumns(CM_ENUM_VISIBLE, visible->data(), count))) {
        visible->clear();
        return false;
    }
    return true;
}

enum class AutoResult { Retry, Done };

template <typename T>
struct ComRelease {
    void operator()(T* p) const { p->Release(); }
};
template <typename T>
using ComPtrU = std::unique_ptr<T, ComRelease<T>>;

AutoResult CheckViewForAutoColumns(HWND viewWindow, AutoViewState& state) {
    IShellBrowser* browser = GetBrowserForView(viewWindow);
    if (!browser) {
        return AutoResult::Done;
    }

    IShellView* rawView = nullptr;
    if (FAILED(browser->QueryActiveShellView(&rawView)) || !rawView) {
        return AutoResult::Retry;
    }
    ComPtrU<IShellView> view(rawView);

    HWND activeWindow = nullptr;
    if (FAILED(view->GetWindow(&activeWindow)) || activeWindow != viewWindow) {
        return AutoResult::Done;
    }

    IFolderView2* rawFolderView = nullptr;
    if (FAILED(view->QueryInterface(IID_PPV_ARGS(&rawFolderView)))) {
        return AutoResult::Done;
    }
    ComPtrU<IFolderView2> folderView(rawFolderView);

    int count = 0;
    if (FAILED(folderView->ItemCount(SVGIO_ALLVIEW, &count))) {
        return AutoResult::Done;
    }
    bool stable = count == state.lastCount;
    state.lastCount = count;
    if (count == 0) {
        return AutoResult::Retry;
    }

    IPersistFolder2* rawPersist = nullptr;
    if (FAILED(folderView->GetFolder(IID_PPV_ARGS(&rawPersist)))) {
        return AutoResult::Done;
    }
    PIDLIST_ABSOLUTE folderPidl = nullptr;
    HRESULT hr = rawPersist->GetCurFolder(&folderPidl);
    rawPersist->Release();
    if (FAILED(hr) || !folderPidl) {
        return AutoResult::Done;
    }
    WCHAR folderPath[MAX_PATH * 4] = {};
    BOOL isFileSystem = SHGetPathFromIDListEx(folderPidl, folderPath,
                                              ARRAYSIZE(folderPath), GPFIDL_DEFAULT);
    CoTaskMemFree(folderPidl);
    if (!isFileSystem || !*folderPath) {
        return AutoResult::Done;
    }

    IColumnManager* rawColumns = nullptr;
    if (FAILED(view->QueryInterface(IID_PPV_ARGS(&rawColumns)))) {
        return AutoResult::Done;
    }
    ComPtrU<IColumnManager> columns(rawColumns);

    std::vector<PROPERTYKEY> visible;
    if (!GetVisibleColumns(columns.get(), &visible)) {
        return AutoResult::Retry;
    }
    bool hasMediaColumn = false;
    bool hasLength = false;
    for (const PROPERTYKEY& key : visible) {
        hasMediaColumn |= ColumnFromKey(key) != Column::None;
        hasLength |= IsEqualPropertyKey(key, kPKEY_MediaDuration);
    }

    std::wstring storageName = AutoStorageName(folderPath);
    int added = Wh_GetIntValue(storageName.c_str(), 0);
    bool mayAddMedia = !hasMediaColumn && !(added & kAutoAddedMedia);
    bool mayAddLength =
        s.autoLength && s.videos && !hasLength && !(added & kAutoAddedLength);
    if (!mayAddMedia && !mayAddLength) {
        return AutoResult::Done;
    }

    IShellFolder* rawFolder = nullptr;
    if (FAILED(folderView->GetFolder(IID_PPV_ARGS(&rawFolder)))) {
        return AutoResult::Done;
    }
    ComPtrU<IShellFolder> folder(rawFolder);

    IEnumIDList* rawEnum = nullptr;
    if (FAILED(folderView->Items(SVGIO_ALLVIEW, IID_PPV_ARGS(&rawEnum))) ||
        !rawEnum) {
        return AutoResult::Done;
    }
    ComPtrU<IEnumIDList> items(rawEnum);

    ULONG files = 0;
    ULONG media = 0;
    ULONG videos = 0;
    ULONG seen = 0;
    PITEMID_CHILD child = nullptr;
    while (seen < kAutoMaxItems && items->Next(1, &child, nullptr) == S_OK) {
        seen++;
        SFGAOF attributes = SFGAO_FOLDER | SFGAO_STREAM;
        PCUITEMID_CHILD childConst = child;
        if (SUCCEEDED(folder->GetAttributesOf(1, &childConst, &attributes)) &&
            (attributes & SFGAO_FOLDER) && !(attributes & SFGAO_STREAM)) {
            CoTaskMemFree(child);
            continue;
        }
        files++;
        STRRET strret;
        WCHAR name[MAX_PATH];
        if (SUCCEEDED(folder->GetDisplayNameOf(
                child, SHGDN_INFOLDER | SHGDN_FORPARSING, &strret)) &&
            SUCCEEDED(StrRetToBufW(&strret, child, name, ARRAYSIZE(name)))) {
            MediaKind kind = GetMediaKindCached(name);
            if (kind != MediaKind::None) {
                media++;
            }
            if (kind == MediaKind::Video) {
                videos++;
            }
        }
        CoTaskMemFree(child);
    }

    bool isMediaFolder = media > 0 && media * 2 >= files;
    if (!isMediaFolder) {
        return stable ? AutoResult::Done : AutoResult::Retry;
    }

    bool addLength = mayAddLength && videos > 0;
    if (!mayAddMedia && !addLength) {
        return stable ? AutoResult::Done : AutoResult::Retry;
    }

    std::vector<PROPERTYKEY> newColumns = visible;
    int newAdded = added;
    if (mayAddMedia) {
        for (UINT i = 0; i < g_colCount; i++) {
            newColumns.push_back(KeyFromColumn(g_cols[i]));
        }
        newAdded |= kAutoAddedMedia;
    }
    if (addLength) {
        newColumns.push_back(kPKEY_MediaDuration);
        newAdded |= kAutoAddedLength;
    }
    // SetColumns resets the widths of existing columns, so keep them.
    std::vector<std::pair<PROPERTYKEY, UINT>> keptWidths;
    for (const PROPERTYKEY& key : visible) {
        CM_COLUMNINFO info = {sizeof(info), CM_MASK_WIDTH};
        if (SUCCEEDED(columns->GetColumnInfo(key, &info)) && info.uWidth) {
            keptWidths.push_back({key, info.uWidth});
        }
    }
    hr = columns->SetColumns(newColumns.data(), (UINT)newColumns.size());
    if (SUCCEEDED(hr)) {
        for (const auto& [key, width] : keptWidths) {
            CM_COLUMNINFO info = {sizeof(info), CM_MASK_WIDTH};
            info.uWidth = width;
            columns->SetColumnInfo(key, &info);
        }
    }
    Wh_Log(L"Auto columns: %s (%lu of %lu files are media, %lu videos), "
           L"media=%d length=%d -> 0x%08X",
           folderPath, media, files, videos, mayAddMedia, addLength, hr);
    if (SUCCEEDED(hr)) {
        Wh_SetIntValue(storageName.c_str(), newAdded);
    }
    return mayAddLength && !addLength && !stable ? AutoResult::Retry
                                                 : AutoResult::Done;
}

void CALLBACK AutoColumnsTimerProc(HWND hwnd, UINT, UINT_PTR id, DWORD) {
    auto scope = HookRefCountScope();

    KillTimer(hwnd, id);
    if (g_stopping || !s.autoColumns) {
        std::lock_guard lock(g_autoMutex);
        g_autoViews.erase(hwnd);
        return;
    }

    AutoViewState state;
    {
        std::lock_guard lock(g_autoMutex);
        auto it = g_autoViews.find(hwnd);
        if (it == g_autoViews.end()) {
            return;
        }
        state = it->second;
    }

    AutoResult result = AutoResult::Done;
    try {
        result = CheckViewForAutoColumns(hwnd, state);
    } catch (...) {
    }

    state.attempt++;
    std::lock_guard lock(g_autoMutex);
    if (!g_stopping && result == AutoResult::Retry &&
        state.attempt < (int)ARRAYSIZE(kAutoDelaysMs) &&
        SetTimer(hwnd, kAutoTimerId, kAutoDelaysMs[state.attempt],
                 AutoColumnsTimerProc)) {
        g_autoViews[hwnd] = state;
    } else {
        g_autoViews.erase(hwnd);
    }
}

bool IsDefViewWindow(HWND hwnd, LPCWSTR className) {
    if (className && !IS_INTRESOURCE(className)) {
        return _wcsicmp(className, L"SHELLDLL_DefView") == 0;
    }
    WCHAR name[32];
    return GetClassNameW(hwnd, name, ARRAYSIZE(name)) &&
           _wcsicmp(name, L"SHELLDLL_DefView") == 0;
}

void WatchNewView(HWND hwnd) {
    std::lock_guard lock(g_autoMutex);
    if (g_stopping) {
        return;
    }
    if (g_autoViews.size() > 256) {
        std::erase_if(g_autoViews,
                      [](const auto& entry) { return !IsWindow(entry.first); });
    }
    if (SetTimer(hwnd, kAutoTimerId, kAutoDelaysMs[0], AutoColumnsTimerProc)) {
        g_autoViews[hwnd] = AutoViewState{};
    }
}

using CreateWindowExW_t = decltype(&CreateWindowExW);
CreateWindowExW_t CreateWindowExW_Original;
HWND WINAPI CreateWindowExW_Hook(DWORD exStyle,
                                 LPCWSTR className,
                                 LPCWSTR windowName,
                                 DWORD style,
                                 int x,
                                 int y,
                                 int width,
                                 int height,
                                 HWND parent,
                                 HMENU menu,
                                 HINSTANCE instance,
                                 LPVOID param) {
    auto scope = HookRefCountScope();

    HWND hwnd = CreateWindowExW_Original(exStyle, className, windowName, style,
                                         x, y, width, height, parent, menu,
                                         instance, param);
    if (hwnd && parent && s.autoColumns && !g_stopping &&
        IsDefViewWindow(hwnd, className)) {
        try {
            WatchNewView(hwnd);
        } catch (...) {
        }
    }
    return hwnd;
}

// Runs proc on the thread that owns hwnd (window timers can only be killed
// there). From "Taskbar Labels Customization" by m417z.
using RunFromWindowThreadProc_t = void(WINAPI*)(PVOID parameter);

bool RunFromWindowThread(HWND hWnd,
                         RunFromWindowThreadProc_t proc,
                         PVOID procParam) {
    static const UINT runFromWindowThreadRegisteredMsg =
        RegisterWindowMessage(L"Windhawk_RunFromWindowThread_" WH_MOD_ID);

    struct RUN_FROM_WINDOW_THREAD_PARAM {
        RunFromWindowThreadProc_t proc;
        PVOID procParam;
    };

    DWORD dwThreadId = GetWindowThreadProcessId(hWnd, nullptr);
    if (dwThreadId == 0) {
        return false;
    }

    if (dwThreadId == GetCurrentThreadId()) {
        proc(procParam);
        return true;
    }

    HHOOK hook = SetWindowsHookEx(
        WH_CALLWNDPROC,
        [](int nCode, WPARAM wParam, LPARAM lParam) -> LRESULT {
            if (nCode == HC_ACTION) {
                const CWPSTRUCT* cwp = (const CWPSTRUCT*)lParam;
                if (cwp->message == runFromWindowThreadRegisteredMsg) {
                    RUN_FROM_WINDOW_THREAD_PARAM* param =
                        (RUN_FROM_WINDOW_THREAD_PARAM*)cwp->lParam;
                    param->proc(param->procParam);
                }
            }

            return CallNextHookEx(nullptr, nCode, wParam, lParam);
        },
        nullptr, dwThreadId);
    if (!hook) {
        return false;
    }

    RUN_FROM_WINDOW_THREAD_PARAM param;
    param.proc = proc;
    param.procParam = procParam;
    SendMessage(hWnd, runFromWindowThreadRegisteredMsg, 0, (LPARAM)&param);

    UnhookWindowsHookEx(hook);

    return true;
}

void StopAutoColumns() {
    std::vector<HWND> windows;
    {
        std::lock_guard lock(g_autoMutex);
        for (const auto& entry : g_autoViews) {
            windows.push_back(entry.first);
        }
        g_autoViews.clear();
    }
    for (HWND hwnd : windows) {
        if (IsWindow(hwnd)) {
            RunFromWindowThread(
                hwnd, [](PVOID param) { KillTimer((HWND)param, kAutoTimerId); },
                hwnd);
        }
    }
}

////////////////////////////////////////////////////////////////////////////////
// Setup

bool IsExplorerProcess() {
    WCHAR path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length == ARRAYSIZE(path)) {
        return false;
    }
    PCWSTR name = wcsrchr(path, L'\\');
    name = name ? name + 1 : path;
    return _wcsicmp(name, L"explorer.exe") == 0;
}

void LoadSettings() {
    s.resolution = Wh_GetIntSetting(L"mediaColumns.resolution") != 0;
    s.aspectRatio = Wh_GetIntSetting(L"mediaColumns.aspectRatio") != 0;

    PCWSTR resStyle = Wh_GetStringSetting(L"mediaColumns.resolutionFormat");
    s.resStyle = ResStyle::Spaced;
    if (wcscmp(resStyle, L"compact") == 0) {
        s.resStyle = ResStyle::Compact;
    } else if (wcscmp(resStyle, L"times") == 0) {
        s.resStyle = ResStyle::Times;
    } else if (wcscmp(resStyle, L"megapixels") == 0) {
        s.resStyle = ResStyle::Megapixels;
    }
    Wh_FreeStringSetting(resStyle);

    PCWSTR ratioStyle = Wh_GetStringSetting(L"mediaColumns.ratioFormat");
    s.ratioStyle = RatioStyle::Ratio;
    if (wcscmp(ratioStyle, L"decimal") == 0) {
        s.ratioStyle = RatioStyle::Decimal;
    } else if (wcscmp(ratioStyle, L"named") == 0) {
        s.ratioStyle = RatioStyle::Named;
    }
    Wh_FreeStringSetting(ratioStyle);

    s.snap = Wh_GetIntSetting(L"mediaColumns.snap") != 0;
    int snapRange = Wh_GetIntSetting(L"mediaColumns.snapRange");
    if (snapRange < 0) {
        snapRange = 0;
    } else if (snapRange > 5) {
        snapRange = 5;
    }
    s.tolerance = snapRange / 100.0;

    s.videos = Wh_GetIntSetting(L"mediaColumns.videos") != 0;
    s.images = Wh_GetIntSetting(L"mediaColumns.images") != 0;
    s.autoColumns = Wh_GetIntSetting(L"mediaColumns.autoColumns") != 0;
    s.autoLength = Wh_GetIntSetting(L"mediaColumns.autoLength") != 0;
    s.everywhere = Wh_GetIntSetting(L"mediaColumns.everywhere") != 0;

    g_colCount = 0;
    if (s.resolution) {
        g_cols[g_colCount++] = Column::Resolution;
    }
    if (s.aspectRatio) {
        g_cols[g_colCount++] = Column::AspectRatio;
    }

    g_on = g_colCount > 0 && (s.videos || s.images) &&
           (s.everywhere || IsExplorerProcess());
}

// After the windows.storage.dll hooks: the description hooks, the optional
// folder watcher and the read pool.
void InitExtra() {
    if (!g_on) {
        return;
    }

    if (!HookPropertyDescriptions()) {
        Wh_Log(L"Column titles could not be hooked");
    }

    if (s.autoColumns &&
        !WindhawkUtils::SetFunctionHook(CreateWindowExW, CreateWindowExW_Hook,
                                        &CreateWindowExW_Original)) {
        Wh_Log(L"Failed hooking CreateWindowExW");
    }

    // Without the pool, values that would be read in the background stay
    // empty; nothing is read on the UI thread instead.
    if (!StartReadPool()) {
        Wh_Log(L"Failed to create the read thread pool");
    }
}

void BeginStop() {
    g_stopping = true;
    if (g_on) {
        StopAutoColumns();
    }
}

void FinishStop() {
    StopReadPool();
}

}  // namespace MediaCols

bool HookWindowsStorageSymbols() {
    HMODULE windowsStorageModule = LoadLibraryEx(
        L"windows.storage.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!windowsStorageModule) {
        Wh_Log(L"Failed to load windows.storage.dll");
        return false;
    }

    // windows.storage.dll
    WindhawkUtils::SYMBOL_HOOK folderSizesHooks[] = {
        {
            {
#ifdef _WIN64
                LR"(protected: static long __cdecl CFSFolder::_GetSize(class CFSFolder *,struct _ITEMID_CHILD const __unaligned *,struct IDFOLDER const __unaligned *,struct tagPROPVARIANT *))",
#else
                LR"(protected: static long __stdcall CFSFolder::_GetSize(class CFSFolder *,struct _ITEMID_CHILD const *,struct IDFOLDER const *,struct tagPROPVARIANT *))",
#endif
            },
            &CFSFolder__GetSize_Original,
            CFSFolder__GetSize_Hook,
        },
        {
            {
#ifdef _WIN64
                LR"(public: long __cdecl CRecursiveFolderOperation::Prepare(void))",
#else
                LR"(public: long __thiscall CRecursiveFolderOperation::Prepare(void))",
#endif
            },
            &CRecursiveFolderOperation_Prepare_Original,
            CRecursiveFolderOperation_Prepare_Hook,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CRecursiveFolderOperation::Do(void))",
#else
                LR"(public: virtual long __thiscall CRecursiveFolderOperation::Do(void))",
#endif
            },
            &CRecursiveFolderOperation_Do_Original,
            CRecursiveFolderOperation_Do_Hook,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CDefCollection::Item_GetValue(struct tagITEMKEY const *,enum VALUE_ACCESS_MODE,struct _tagpropertykey const &,struct tagPROPVARIANT *,enum VALUE_STATE *))",
#else
                LR"(public: virtual long __stdcall CDefCollection::Item_GetValue(struct tagITEMKEY const *,enum VALUE_ACCESS_MODE,struct _tagpropertykey const &,struct tagPROPVARIANT *,enum VALUE_STATE *))",
#endif
            },
            &CDefCollection_Item_GetValue_Original,
            CDefCollection_Item_GetValue_Hook,
            true,
        },
        {
            {
#ifdef _WIN64
                LR"(private: long __cdecl CDefCollection::_GetItemProperty(struct IItemStore *,struct tagITEMKEY const *,enum GIPTYPE,struct _tagpropertykey const &,int *,struct tagPROPVARIANT *))",
#else
                LR"(private: long __thiscall CDefCollection::_GetItemProperty(struct IItemStore *,struct tagITEMKEY const *,enum GIPTYPE,struct _tagpropertykey const &,int *,struct tagPROPVARIANT *))",
#endif
            },
            &CDefCollection__GetItemProperty_Original,
            CDefCollection__GetItemProperty_Hook,
            true,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::MapColumnToSCID(unsigned int,struct _tagpropertykey *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::MapColumnToSCID(unsigned int,struct _tagpropertykey *))",
#endif
            },
            &CFSFolder_MapColumnToSCID_Original,
            MediaCols::g_on ? MediaCols::CFSFolder_MapColumnToSCID_Hook
                            : nullptr,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::GetDetailsEx(struct _ITEMID_CHILD const __unaligned *,struct _tagpropertykey const *,struct tagVARIANT *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::GetDetailsEx(struct _ITEMID_CHILD const *,struct _tagpropertykey const *,struct tagVARIANT *))",
#endif
            },
            &CFSFolder_GetDetailsEx_Original,
            MediaCols::g_on ? MediaCols::CFSFolder_GetDetailsEx_Hook : nullptr,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::CompareIDs(__int64,struct _ITEMIDLIST_RELATIVE const __unaligned *,struct _ITEMIDLIST_RELATIVE const __unaligned *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::CompareIDs(long,struct _ITEMIDLIST_RELATIVE const *,struct _ITEMIDLIST_RELATIVE const *))",
#endif
            },
            &CFSFolder_CompareIDs_Original,
            CFSFolder_CompareIDs_Hook,
        },
    };

    // windows.storage.dll
    WindhawkUtils::SYMBOL_HOOK alwaysKbHooks[] = {
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::GetFormatForDisplayFlags(struct _tagpropertykey const &,enum PROPDESC_FORMAT_FLAGS *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::GetFormatForDisplayFlags(struct _tagpropertykey const &,enum PROPDESC_FORMAT_FLAGS *))",
#endif
            },
            &CFSFolder_GetFormatForDisplayFlags_Original,
            CFSFolder_GetFormatForDisplayFlags_Hook,
            true,
        },
    };

    // windows.storage.dll, resolution and aspect ratio columns.
    WindhawkUtils::SYMBOL_HOOK mediaOwnHooks[] = {
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::GetDetailsOf(struct _ITEMID_CHILD const __unaligned *,unsigned int,struct _SHELLDETAILS *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::GetDetailsOf(struct _ITEMID_CHILD const *,unsigned int,struct _SHELLDETAILS *))",
#endif
            },
            &MediaCols::CFSFolder_GetDetailsOf_Original,
            MediaCols::CFSFolder_GetDetailsOf_Hook,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::GetDefaultColumnState(unsigned int,unsigned long *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::GetDefaultColumnState(unsigned int,unsigned long *))",
#endif
            },
            &MediaCols::CFSFolder_GetDefaultColumnState_Original,
            MediaCols::CFSFolder_GetDefaultColumnState_Hook,
        },
    };

    // The same symbols as in folderSizesHooks, for when folder sizes are off.
    WindhawkUtils::SYMBOL_HOOK mediaSharedHooks[] = {
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::MapColumnToSCID(unsigned int,struct _tagpropertykey *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::MapColumnToSCID(unsigned int,struct _tagpropertykey *))",
#endif
            },
            &CFSFolder_MapColumnToSCID_Original,
            MediaCols::CFSFolder_MapColumnToSCID_Hook,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::GetDetailsEx(struct _ITEMID_CHILD const __unaligned *,struct _tagpropertykey const *,struct tagVARIANT *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::GetDetailsEx(struct _ITEMID_CHILD const *,struct _tagpropertykey const *,struct tagVARIANT *))",
#endif
            },
            &CFSFolder_GetDetailsEx_Original,
            MediaCols::CFSFolder_GetDetailsEx_Hook,
        },
        {
            {
#ifdef _WIN64
                LR"(public: virtual long __cdecl CFSFolder::CompareIDs(__int64,struct _ITEMIDLIST_RELATIVE const __unaligned *,struct _ITEMIDLIST_RELATIVE const __unaligned *))",
#else
                LR"(public: virtual long __stdcall CFSFolder::CompareIDs(long,struct _ITEMIDLIST_RELATIVE const *,struct _ITEMIDLIST_RELATIVE const *))",
#endif
            },
            &CFSFolder_CompareIDs_Original,
            CFSFolder_CompareIDs_Hook,
            true,
        },
        {
            {
#ifdef _WIN64
                LR"(private: long __cdecl CDefCollection::_GetItemProperty(struct IItemStore *,struct tagITEMKEY const *,enum GIPTYPE,struct _tagpropertykey const &,int *,struct tagPROPVARIANT *))",
#else
                LR"(private: long __thiscall CDefCollection::_GetItemProperty(struct IItemStore *,struct tagITEMKEY const *,enum GIPTYPE,struct _tagpropertykey const &,int *,struct tagPROPVARIANT *))",
#endif
            },
            &CDefCollection__GetItemProperty_Original,
            CDefCollection__GetItemProperty_Hook,
            true,
        },
    };

    // Alias for the extract_mod_symbols.py script.
    using COMBINED_SH = WindhawkUtils::SYMBOL_HOOK;
    COMBINED_SH allHooks[  //
        ARRAYSIZE(folderSizesHooks) + ARRAYSIZE(alwaysKbHooks) +
        ARRAYSIZE(mediaOwnHooks) + ARRAYSIZE(mediaSharedHooks)];
    int index = 0;

    if (g_settings.calculateFolderSizes != CalculateFolderSizes::disabled) {
        for (auto& hook : folderSizesHooks) {
            allHooks[index++] = std::move(hook);
        }
    }

    if (g_settings.fileSizeUnits == FileSizeUnits::alwaysKb) {
        for (auto& hook : alwaysKbHooks) {
            allHooks[index++] = std::move(hook);
        }
    }

    if (MediaCols::g_on) {
        for (auto& hook : mediaOwnHooks) {
            allHooks[index++] = std::move(hook);
        }
        if (g_settings.calculateFolderSizes == CalculateFolderSizes::disabled) {
            for (auto& hook : mediaSharedHooks) {
                allHooks[index++] = std::move(hook);
            }
        }
    }

    return HookSymbols(windowsStorageModule, allHooks, index);
}

// A workaround for https://github.com/mstorsjo/llvm-mingw/issues/459.
// Separate mod implementation:
// https://gist.github.com/m417z/f0cdf071868a6f31210e84dd0d444055.
// The workaround is no longer needed for Windhawk v1.6 and newer.
#if __has_include(<cxxabi.h>)
#include <cxxabi.h>
#endif
#include <locale.h>
namespace ProcessShutdownMessageBoxFix {

using _errno_t = decltype(&_errno);

WCHAR errorMsg[1025];
void** g_ppSetlocale;
HMODULE g_msvcrtModule;
_errno_t g_msvcrtErrno;
bool g_msvcrtSetLocaleIsPatched;

void** FindImportPtr(HMODULE hFindInModule,
                     PCSTR pModuleName,
                     PCSTR pImportName) {
    IMAGE_DOS_HEADER* pDosHeader;
    IMAGE_NT_HEADERS* pNtHeader;
    ULONG_PTR ImageBase;
    IMAGE_IMPORT_DESCRIPTOR* pImportDescriptor;
    ULONG_PTR* pOriginalFirstThunk;
    ULONG_PTR* pFirstThunk;
    ULONG_PTR ImageImportByName;

    // Init
    pDosHeader = (IMAGE_DOS_HEADER*)hFindInModule;
    pNtHeader = (IMAGE_NT_HEADERS*)((char*)pDosHeader + pDosHeader->e_lfanew);

    if (!pNtHeader->OptionalHeader.DataDirectory[1].VirtualAddress) {
        return nullptr;
    }

    ImageBase = (ULONG_PTR)hFindInModule;
    pImportDescriptor =
        (IMAGE_IMPORT_DESCRIPTOR*)(ImageBase +
                                   pNtHeader->OptionalHeader.DataDirectory[1]
                                       .VirtualAddress);

    // Search!
    while (pImportDescriptor->OriginalFirstThunk) {
        if (lstrcmpiA((char*)(ImageBase + pImportDescriptor->Name),
                      pModuleName) == 0) {
            pOriginalFirstThunk =
                (ULONG_PTR*)(ImageBase + pImportDescriptor->OriginalFirstThunk);
            ImageImportByName = *pOriginalFirstThunk;

            pFirstThunk =
                (ULONG_PTR*)(ImageBase + pImportDescriptor->FirstThunk);

            while (ImageImportByName) {
                if (!(ImageImportByName & IMAGE_ORDINAL_FLAG)) {
                    if ((ULONG_PTR)pImportName & ~0xFFFF) {
                        ImageImportByName += sizeof(WORD);

                        if (lstrcmpA((char*)(ImageBase + ImageImportByName),
                                     pImportName) == 0) {
                            return (void**)pFirstThunk;
                        }
                    }
                } else {
                    if (((ULONG_PTR)pImportName & ~0xFFFF) == 0) {
                        if ((ImageImportByName & 0xFFFF) ==
                            (ULONG_PTR)pImportName) {
                            return (void**)pFirstThunk;
                        }
                    }
                }

                pOriginalFirstThunk++;
                ImageImportByName = *pOriginalFirstThunk;

                pFirstThunk++;
            }
        }

        pImportDescriptor++;
    }

    return nullptr;
}

using SetLocale_t = char*(__cdecl*)(int category, const char* locale);
SetLocale_t SetLocale_Original;
char* __cdecl SetLocale_Wrapper(int category, const char* locale) {
    // A workaround for https://github.com/mstorsjo/llvm-mingw/issues/459.
    errno_t* err = g_msvcrtErrno();
    HMODULE module;
    if (GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                              GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                          (PCWSTR)err, &module) &&
        module == g_msvcrtModule) {
        // Getting a process-wide errno from the module section instead of the
        // thread errno from the heap means we have no PTD (Per-thread data) and
        // setlocale will fail, likely with a message box and abort. Return NULL
        // instead to let the caller handle it gracefully.
        // Wh_Log(L"Returning NULL for setlocale");
        return nullptr;
    }

    return SetLocale_Original(category, locale);
}

bool Init(HMODULE module) {
    // Make sure the functions are in the import table.
    void* p;
    InterlockedExchangePointer(&p, (void*)__cxxabiv1::__cxa_throw);
    InterlockedExchangePointer(&p, (void*)setlocale);

    void** ppCxaThrow = FindImportPtr(module, "libc++.dll", "__cxa_throw");
    if (!ppCxaThrow) {
        return false;
    }

    void** ppSetlocale = FindImportPtr(module, "msvcrt.dll", "setlocale");
    if (!ppSetlocale) {
        wsprintf(errorMsg, L"No setlocale");
        return false;
    }

    HMODULE libcppModule;
    if (!GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (PCWSTR)*ppCxaThrow, &libcppModule)) {
        wsprintf(errorMsg, L"No libcpp module");
        return false;
    }

    if (!GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (PCWSTR)*ppSetlocale, &g_msvcrtModule)) {
        wsprintf(errorMsg, L"No msvcrt module");
        return false;
    }

    g_ppSetlocale = FindImportPtr(libcppModule, "msvcrt.dll", "setlocale");
    if (!g_ppSetlocale) {
        wsprintf(errorMsg, L"No setlocale for libc++.dll");
        return false;
    }

    HMODULE msvcrtModuleForLibcpp;
    if (!GetModuleHandleEx(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (PCWSTR)*g_ppSetlocale, &msvcrtModuleForLibcpp)) {
        wsprintf(errorMsg, L"No msvcrt module for libc++.dll");
        return false;
    }

    if (msvcrtModuleForLibcpp != g_msvcrtModule) {
        wsprintf(errorMsg, L"Bad msvcrt module, already patched? %p!=%p",
                 msvcrtModuleForLibcpp, g_msvcrtModule);
        return false;
    }

    g_msvcrtErrno = (_errno_t)GetProcAddress(msvcrtModuleForLibcpp, "_errno");
    if (!g_msvcrtErrno) {
        wsprintf(errorMsg, L"No _errno");
        return false;
    }

    DWORD dwOldProtect;
    if (!VirtualProtect(g_ppSetlocale, sizeof(*g_ppSetlocale), PAGE_READWRITE,
                        &dwOldProtect)) {
        wsprintf(errorMsg, L"VirtualProtect failed");
        return false;
    }

    SetLocale_Original = (SetLocale_t)*g_ppSetlocale;
    *g_ppSetlocale = (void*)SetLocale_Wrapper;
    VirtualProtect(g_ppSetlocale, sizeof(*g_ppSetlocale), dwOldProtect,
                   &dwOldProtect);

    g_msvcrtSetLocaleIsPatched = true;
    return true;
}

void LogErrorIfAny() {
    if (*errorMsg) {
        Wh_Log(L"%s", errorMsg);
    }
}

void Uninit() {
    if (!g_msvcrtSetLocaleIsPatched) {
        return;
    }

    DWORD dwOldProtect;
    VirtualProtect(g_ppSetlocale, sizeof(*g_ppSetlocale), PAGE_READWRITE,
                   &dwOldProtect);
    *g_ppSetlocale = (void*)SetLocale_Original;
    VirtualProtect(g_ppSetlocale, sizeof(*g_ppSetlocale), dwOldProtect,
                   &dwOldProtect);
}

}  // namespace ProcessShutdownMessageBoxFix

BOOL WINAPI DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved) {
    switch (fdwReason) {
        case DLL_PROCESS_ATTACH:
            ProcessShutdownMessageBoxFix::Init(hinstDLL);
            break;

        case DLL_THREAD_ATTACH:
        case DLL_THREAD_DETACH:
            break;

        case DLL_PROCESS_DETACH:
            // Do not do cleanup if process termination scenario.
            if (lpReserved) {
                break;
            }

            ProcessShutdownMessageBoxFix::Uninit();
            break;
    }

    return TRUE;
}

void LoadSettings() {
    PCWSTR calculateFolderSizes = Wh_GetStringSetting(L"calculateFolderSizes");
    g_settings.calculateFolderSizes = CalculateFolderSizes::disabled;
    if (wcscmp(calculateFolderSizes, L"everything") == 0) {
        g_settings.calculateFolderSizes = CalculateFolderSizes::everything;
    } else if (wcscmp(calculateFolderSizes, L"withShiftKey") == 0) {
        g_settings.calculateFolderSizes = CalculateFolderSizes::withShiftKey;
    } else if (wcscmp(calculateFolderSizes, L"always") == 0) {
        g_settings.calculateFolderSizes = CalculateFolderSizes::always;
    }
    Wh_FreeStringSetting(calculateFolderSizes);

    g_settings.sortSizesMixFolders = Wh_GetIntSetting(L"sortSizesMixFolders");

    PCWSTR fileSizeUnits = Wh_GetStringSetting(L"disableKbOnlySizes");
    g_settings.fileSizeUnits = FileSizeUnits::windowsDefault;
    if (wcscmp(fileSizeUnits, L"1") == 0) {
        g_settings.fileSizeUnits = FileSizeUnits::mbGbForLargeFiles;
    } else if (wcscmp(fileSizeUnits, L"alwaysKb") == 0) {
        g_settings.fileSizeUnits = FileSizeUnits::alwaysKb;
    }
    Wh_FreeStringSetting(fileSizeUnits);

    g_settings.useIecTerms = Wh_GetIntSetting(L"useIecTerms");

    MediaCols::LoadSettings();
}

BOOL Wh_ModInit() {
    Wh_Log(L">");

    ProcessShutdownMessageBoxFix::LogErrorIfAny();

    LoadSettings();

    if (g_settings.calculateFolderSizes != CalculateFolderSizes::disabled ||
        g_settings.fileSizeUnits == FileSizeUnits::alwaysKb ||
        MediaCols::g_on) {
        if (!HookWindowsStorageSymbols()) {
            Wh_Log(L"Failed hooking Windows Storage symbols");
            return false;
        }
    }

    if (g_settings.calculateFolderSizes != CalculateFolderSizes::disabled) {
        HMODULE kernelBaseModule = GetModuleHandle(L"kernelbase.dll");
        if (kernelBaseModule) {
            auto pRegQueryValueExW = (RegQueryValueExW_t)GetProcAddress(
                kernelBaseModule, "RegQueryValueExW");
            if (pRegQueryValueExW) {
                WindhawkUtils::SetFunctionHook(pRegQueryValueExW,
                                               RegQueryValueExW_Hook,
                                               &RegQueryValueExW_Original);
            }
        }
    }

    if (g_settings.calculateFolderSizes == CalculateFolderSizes::everything) {
        bool isEverything = false;
        WCHAR moduleFilePath[MAX_PATH];
        switch (GetModuleFileName(nullptr, moduleFilePath,
                                  ARRAYSIZE(moduleFilePath))) {
            case 0:
            case ARRAYSIZE(moduleFilePath):
                Wh_Log(L"GetModuleFileName failed");
                break;

            default:
                if (PCWSTR moduleFileName = wcsrchr(moduleFilePath, L'\\')) {
                    moduleFileName++;
                    if (_wcsicmp(moduleFileName, L"Everything.exe") == 0 ||
                        _wcsicmp(moduleFileName, L"Everything64.exe") == 0) {
                        isEverything = true;
                    }
                } else {
                    Wh_Log(L"GetModuleFileName returned an unsupported path");
                }
                break;
        }

        if (isEverything) {
            g_isEverything = true;

            WindhawkUtils::SetFunctionHook(
                SHOpenFolderAndSelectItems, SHOpenFolderAndSelectItems_Hook,
                &SHOpenFolderAndSelectItems_Original);
        }
    }

    if (g_settings.fileSizeUnits == FileSizeUnits::mbGbForLargeFiles ||
        MediaCols::g_on) {
        WindhawkUtils::SetFunctionHook(PSFormatForDisplayAlloc,
                                       PSFormatForDisplayAlloc_Hook,
                                       &PSFormatForDisplayAlloc_Original);

        // Used by older file dialogs, for example Regedit's export dialog.
        WindhawkUtils::SetFunctionHook(PSFormatForDisplay,
                                       PSFormatForDisplay_Hook,
                                       &PSFormatForDisplay_Original);
    }

    if (g_settings.useIecTerms) {
        HMODULE propsysModule = GetModuleHandle(L"propsys.dll");
        if (!propsysModule) {
            Wh_Log(L"Failed getting propsys.dll");
            return FALSE;
        }

        g_propsysModule = propsysModule;

        auto pPSStrFormatByteSizeW =
            (PSStrFormatByteSizeW_t)GetProcAddress(propsysModule, (PCSTR)421);
        WindhawkUtils::SetFunctionHook(pPSStrFormatByteSizeW,
                                       PSStrFormatByteSizeW_Hook,
                                       &PSStrFormatByteSizeW_Original);

        auto pPSStrFormatKBSizeW =
            (PSStrFormatKBSizeW_t)GetProcAddress(propsysModule, (PCSTR)422);
        WindhawkUtils::SetFunctionHook(pPSStrFormatKBSizeW,
                                       PSStrFormatKBSizeW_Hook,
                                       &PSStrFormatKBSizeW_Original);

        HMODULE kernelBaseModule = GetModuleHandle(L"kernelbase.dll");
        HMODULE kernel32Module = GetModuleHandle(L"kernel32.dll");

        auto setKernelFunctionHook = [kernelBaseModule, kernel32Module](
                                         PCSTR targetName, void* hookFunction,
                                         void** originalFunction) {
            void* targetFunction =
                (void*)GetProcAddress(kernelBaseModule, targetName);
            if (!targetFunction) {
                targetFunction =
                    (void*)GetProcAddress(kernel32Module, targetName);
                if (!targetFunction) {
                    return FALSE;
                }
            }

            return Wh_SetFunctionHook(targetFunction, hookFunction,
                                      originalFunction);
        };

        setKernelFunctionHook("LoadStringW", (void*)LoadStringW_Hook,
                              (void**)&LoadStringW_Original);
    }

    MediaCols::InitExtra();

    return TRUE;
}

void Wh_ModBeforeUninit() {
    Wh_Log(L">");

    MediaCols::BeginStop();
}

void Wh_ModUninit() {
    Wh_Log(L">");

    MediaCols::BeginStop();

    while (g_hookRefCount > 0) {
        Sleep(200);
    }

    MediaCols::FinishStop();

}

BOOL Wh_ModSettingsChanged(BOOL* bReload) {
    Wh_Log(L">");
    *bReload = TRUE;
    return TRUE;
}
