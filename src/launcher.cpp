#define UNICODE
#define _UNICODE
#include <windows.h>
#include <shellapi.h>
#include <string>

int WINAPI wWinMain(HINSTANCE, HINSTANCE, PWSTR, int) {
    wchar_t module[MAX_PATH] = {};
    DWORD length = GetModuleFileNameW(nullptr, module, MAX_PATH);
    if (length == 0 || length >= MAX_PATH) {
        MessageBoxW(nullptr, L"Could not locate the game folder.", L"OUTBREAK: DEAD CITY", MB_ICONERROR);
        return 1;
    }

    std::wstring folder(module, length);
    const size_t slash = folder.find_last_of(L"\\/");
    if (slash == std::wstring::npos) {
        MessageBoxW(nullptr, L"Could not locate index.html beside the launcher.", L"OUTBREAK: DEAD CITY", MB_ICONERROR);
        return 1;
    }

    folder.resize(slash);
    const std::wstring html = folder + L"\\index.html";
    const DWORD attributes = GetFileAttributesW(html.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES || (attributes & FILE_ATTRIBUTE_DIRECTORY)) {
        MessageBoxW(nullptr,
            L"The game file index.html is missing.\n\nExtract the complete portable ZIP and keep index.html beside OUTBREAK-DEAD-CITY.exe.",
            L"OUTBREAK: DEAD CITY", MB_ICONERROR);
        return 2;
    }

    const HINSTANCE result = ShellExecuteW(nullptr, L"open", html.c_str(), nullptr, folder.c_str(), SW_SHOWNORMAL);
    if (reinterpret_cast<INT_PTR>(result) <= 32) {
        MessageBoxW(nullptr,
            L"Windows could not open index.html.\n\nInstall or choose a modern browser with WebGL support, then open index.html manually.",
            L"OUTBREAK: DEAD CITY", MB_ICONERROR);
        return 3;
    }
    return 0;
}