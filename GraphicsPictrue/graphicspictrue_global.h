#pragma once

#include <QtCore/qglobal.h>

#ifndef BUILD_STATIC
# if defined(GRAPHICSPICTRUE_LIB)
#  define GRAPHICSPICTRUE_EXPORT Q_DECL_EXPORT
# else
#  define GRAPHICSPICTRUE_EXPORT Q_DECL_IMPORT
# endif
#else
# define GRAPHICSPICTRUE_EXPORT
#endif
