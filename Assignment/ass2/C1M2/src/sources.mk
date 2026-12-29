#******************************************************************************
# @file sources.mk
# @brief Khai bao danh sach file nguon (.c) va duong dan thu vien (.h)
#        tuong ung voi tung nen tang (PLATFORM = HOST hoac MSP432).
#******************************************************************************

ifeq ($(PLATFORM),MSP432)
    SOURCES = main.c \
              memory.c \
              interrupts_msp432p401r_gcc.c \
              startup_msp432p401r_gcc.c \
              system_msp432p401r.c

    INCLUDES = -I../include/CMSIS \
               -I../include/common \
               -I../include/msp432
else
    SOURCES = main.c \
              memory.c

    INCLUDES = -I../include/common
endif