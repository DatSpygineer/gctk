#pragma once

#include <cstdint>
#include <cstdlib>
#include <cstddef>

#include "gctk/stdalias.hpp"
#include "gctk/memory.hpp"

#ifdef gctk_shared_EXPORTS
#   ifdef _WIN32
#       define GCTK_SHARED_API __declspec(dllexport)
#   else
#       define GCTK_SHARED_API __attribute__((visibility("default")))
#   endif
#else
#   ifdef _WIN32
#       define GCTK_SHARED_API __declspec(dllimport)
#   else
#       define GCTK_SHARED_API
#   endif
#endif

#ifdef gctk_client_EXPORTS
#   ifdef _WIN32
#       define GCTK_CLIENT_API __declspec(dllexport)
#   else
#       define GCTK_CLIENT_API __attribute__((visibility("default")))
#   endif
#else
#   ifdef _WIN32
#       define GCTK_CLIENT_API __declspec(dllimport)
#   else
#       define GCTK_CLIENT_API
#   endif
#endif

#ifdef gctk_server_EXPORTS
#   ifdef _WIN32
#       define GCTK_SERVER_API __declspec(dllexport)
#   else
#       define GCTK_SERVER_API __attribute__((visibility("default")))
#   endif
#else
#   ifdef _WIN32
#       define GCTK_SERVER_API __declspec(dllimport)
#   else
#       define GCTK_SERVER_API
#   endif
#endif
