#pragma once
#ifdef FIGURELIBRARYDINAMIC_EXPORTS
#define FIGURELIBRARY_API __declspec(dllexport)
#else
#define FIGURELIBRARY_API __declspec(dllimport)
#endif