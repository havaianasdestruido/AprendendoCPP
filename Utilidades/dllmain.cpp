
#include "pch.h"
#include <iostream>
#include <cstdio>

extern "C" __declspec(dllexport)
int leiauser(const char* formato, void* destino, size_t tamanho)
{
    if (formato == nullptr || destino == nullptr)
        return EOF;

    if (tamanho == 0)
        return EOF;

    // Lê uma string com limite de tamanho.
    if (strcmp(formato, "%s") == 0)
    {
        char* buffer = static_cast<char*>(destino);
        return scanf_s("%s", buffer, static_cast<unsigned>(tamanho));
    }

    if (strcmp(formato, "%d") == 0)
        return scanf_s("%d", static_cast<int*>(destino));

    if (strcmp(formato, "%f") == 0)
        return scanf_s("%f", static_cast<float*>(destino));

    if (strcmp(formato, "%lf") == 0)
        return scanf_s("%lf", static_cast<double*>(destino));

    return EOF;
}

extern "C" __declspec(dllexport)
int teste() { return 42; }

BOOL APIENTRY DllMain(
    HMODULE hModule,
    DWORD ul_reason_for_call,
    LPVOID lpReserved)
{
    switch (ul_reason_for_call)
    {
    case DLL_PROCESS_ATTACH:
    case DLL_THREAD_ATTACH:
    case DLL_THREAD_DETACH:
    case DLL_PROCESS_DETACH:
        break;
    }

    return TRUE;
}
