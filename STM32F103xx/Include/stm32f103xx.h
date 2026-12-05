/**************************************************************************//**
 * @file     stm32f103xx.h
 * @brief    CMSIS-Core(M) Device Header File for Device STM32F103xx
 *
 * @version  V1.0.0
 * @date     18. July 2023
 ******************************************************************************/
/*
 * Copyright (c) 2009-2023 Arm Limited. All rights reserved.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the License); you may
 * not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an AS IS BASIS, WITHOUT
 * WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef STM32F103XX_H
#define STM32F103XX_H

#ifdef __cplusplus
extern "C" {
#endif


/* ========================================================================= */
/* ============           Interrupt Number Definition           ============ */
/* ========================================================================= */

typedef enum IRQn
{
/* ================     Cortex-M Core Exception Numbers     ================ */

  Reset_IRQn             = -15,  /*  1 Reset Vector
                                       invoked on Power up and warm reset */
  NonMaskableInt_IRQn    = -14,  /*  2 Non maskable Interrupt
                                       cannot be stopped or preempted */
  HardFault_IRQn         = -13,  /*  3 Hard Fault
                                       all classes of Fault */
  MemoryManagement_IRQn  = -12,  /*  4 Memory Management
                                       MPU mismatch, including Access Violation and No Match */
  BusFault_IRQn          = -11,  /*  5 Bus Fault
                                       Pre-Fetch-, Memory Access, other address/memory Fault */
  UsageFault_IRQn        = -10,  /*  6 Usage Fault
                                       i.e. Undef Instruction, Illegal State Transition */
  SecureFault_IRQn       =  -9,  /*  7 Secure Fault Interrupt */
  SVCall_IRQn            =  -5,  /* 11 System Service Call via SVC instruction */
  DebugMonitor_IRQn      =  -4,  /* 12 Debug Monitor */
  PendSV_IRQn            =  -2,  /* 14 Pendable request for system service */
  SysTick_IRQn           =  -1,  /* 15 System Tick Timer */

/* ================        STM32F103xx Interrupt Numbers       ================ */
  WWDG_IRQn              =   0,  /* Window watchdog interrupt */
  PVD_IRQn               =   1,  /* PVD through EXTI Line detection interrupt */
  TAMPER_IRQn            =   2,  /* Tamper interrupt */
  RTC_IRQn               =   3,  /* RTC global interrupt */
  FLASH_IRQn             =   4,  /* Flash global interrupt */
  RCC_IRQn               =   5,  /* RCC global interrupt */
  EXTI0_IRQn             =   6,  /* EXTI Line0 interrupt */
  EXTI1_IRQn             =   7,  /* EXTI Line1 interrupt */
  EXTI2_IRQn             =   8,  /* EXTI Line2 interrupt */
  EXTI3_IRQn             =   9,  /* EXTI Line3 interrupt */
  EXTI4_IRQn             =  10,  /* EXTI Line4 interrupt */
  DMA1_Channel1_IRQn     =  11,  /* DMA1 Channel1 global interrupt */
  DMA1_Channel2_IRQn     =  12,  /* DMA1 Channel2 global interrupt */
  DMA1_Channel3_IRQn     =  13,  /* DMA1 Channel3 global interrupt */
  DMA1_Channel4_IRQn     =  14,  /* DMA1 Channel4 global interrupt */
  DMA1_Channel5_IRQn     =  15,  /* DMA1 Channel5 global interrupt */
  DMA1_Channel6_IRQn     =  16,  /* DMA1 Channel6 global interrupt */
  DMA1_Channel7_IRQn     =  17,  /* DMA1 Channel7 global interrupt */
  ADC1_2_IRQn            =  18,  /* ADC1 and ADC2 global interrupt */
  USB_HP_CAN_TX_IRQn     =  19,  /* USB High Priority or CAN TX interrupts */
  USB_LP_CAN_RX0_IRQn    =  20,  /* USB Low Priority or CAN RX0 interrupts */
  CAN_RX1_IRQn           =  21,  /* CAN RX1 interrupt */
  CAN_SCE_IRQn           =  22,  /* CAN SCE interrupt */
  EXTI9_5_IRQn           =  23,  /* EXTI Line[9:5] interrupts */
  TIM1_BRK_IRQn          =  24,  /* TIM1 Break interrupt */
  TIM1_UP_IRQn           =  25,  /* TIM1 Update interrupt */
  TIM1_TRG_COM_IRQn      =  26,  /* TIM1 Trigger and Commutation interrupts */
  TIM1_CC_IRQn           =  27,  /* TIM1 Capture Compare interrupt */
  TIM2_IRQn              =  28,  /* TIM2 global interrupt */
  TIM3_IRQn              =  29,  /* TIM3 global interrupt */
  TIM4_IRQn              =  30,  /* TIM4 global interrupt */
  I2C1_EV_IRQn           =  31,  /* I2C1 event interrupt */
  I2C1_ER_IRQn           =  32,  /* I2C1 error interrupt */
  I2C2_EV_IRQn           =  33,  /* I2C2 event interrupt */
  I2C2_ER_IRQn           =  34,  /* I2C2 error interrupt */
  SPI1_IRQn              =  35,  /* SPI1 global interrupt */
  SPI2_IRQn              =  36,  /* SPI2 global interrupt */
  USART1_IRQn            =  37,  /* USART1 global interrupt */
  USART2_IRQn            =  38,  /* USART2 global interrupt */
  USART3_IRQn            =  39,  /* USART3 global interrupt */
  EXTI15_10_IRQn         =  40,  /* EXTI Line[15:10] interrupts */
  RTCAlarm_IRQn          =  41,  /* RTC alarm through EXTI line interrupt */
  USBWakeup_IRQn         =  42,  /* USB wakeup from suspend through EXTI line interrupt */
} IRQn_Type;


/* ========================================================================= */
/* ============      Processor and Core Peripheral Section      ============ */
/* ========================================================================= */

/* ================ Start of section using anonymous unions ================ */
#if   defined (__CC_ARM)
  #pragma push
  #pragma anon_unions
#elif defined (__ICCARM__)
  #pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
  #pragma clang diagnostic push
  #pragma clang diagnostic ignored "-Wc11-extensions"
  #pragma clang diagnostic ignored "-Wreserved-id-macro"
#elif defined (__GNUC__)
  /* anonymous unions are enabled by default */
#elif defined (__TMS470__)
  /* anonymous unions are enabled by default */
#elif defined (__TASKING__)
  #pragma warning 586
#elif defined (__CSMC__)
  /* anonymous unions are enabled by default */
#else
  #warning Not supported compiler type
#endif


/* --------  Configuration of Core Peripherals  ----------------------------------- */

#define __CM3_REV               0x0201U  /* Core Revision r2p1 */
#define __Vendor_SysTickConfig  0U       /* Set to 1 if different SysTick Config is used */
#define __NVIC_PRIO_BITS        4U       /* Number of Bits used for Priority Levels */
#define __VTOR_PRESENT          1U       /* Set to 1 if VTOR is present */
#define __MPU_PRESENT           1U       /* Set to 1 if MPU is present */
#define __FPU_PRESENT           0U       /* Set to 1 if FPU is present */
#define __FPU_DP                0U       /* Set to 1 if FPU is double precision FPU (default is single precision FPU) */
#define __DSP_PRESENT           0U       /* Set to 1 if DSP extension are present */
#define __SAUREGION_PRESENT     0U       /* Set to 1 if SAU regions are present */
#define __PMU_PRESENT           0U       /* Set to 1 if PMU is present */
#define __PMU_NUM_EVENTCNT      0U       /* Set number of PMU Event Counters */
#define __ICACHE_PRESENT        0U       /* Set to 1 if I-Cache is present */
#define __DCACHE_PRESENT        0U       /* Set to 1 if D-Cache is present */
#define __DTCM_PRESENT          0U       /* Set to 1 if DTCM is present */


#include <core_cm3.h>                           /* Processor and core peripherals */
#include "system_stm32f103xx.h"                    /* System Header */



/* ========================================================================= */
/* ============       Device Specific Peripheral Section        ============ */
/* ========================================================================= */

/*---------------------------------------------------------------------------
Flash memory registers
----------------------------------------------------------------------------*/
typedef struct {
  __IOM uint32_t    ACR;      // Flash access control register
  __OM  uint32_t    KEYR;     // FPEC key register
  __OM  uint32_t    OPTKEYR;  // Flash OPTKEY register
  __IOM uint32_t    SR;       // Flash status register
  __IOM uint32_t    CR;       // Flash control register
  __IM  uint32_t    _unused;
  __OM  uint32_t    AR;       // Flash address register
  __IOM uint32_t    OBR;      // Option byte register
  __IM  uint32_t    WRPR;     // Write protection register
} FLASH_TypeDef;

#define FLASH_ACR_Default     (uint32_t)(0x00000030UL)
#define FLASH_SR_Default      (uint32_t)(0x00000000UL)
#define FLASH_CR_Default      (uint32_t)(0x00000080UL)
#define FLASH_AR_Default      (uint32_t)(0x00000000UL)
#define FLASH_OBR_Default     (uint32_t)(0x03FFFFFCUL)
#define FLASH_WRPR_Default    (uint32_t)(0xFFFFFFFFUL)

// Flash access control register
#define FLASH_ACR_PRFTBS      (uint32_t)(1<<5)          // Prefetch buffer status
#define FLASH_ACR_PRFTBE      (uint32_t)(1<<4)          // Prefetch buffer enable
#define FLASH_ACR_HLFCYA      (uint32_t)(1<<3)          // Flash half cycle access enable
#define FLASH_ACR_LATENCY     (uint32_t)(7)             // These bits represent the ratio of the SYSCLK (system clock) period to the Flash access time.

typedef enum {
  FLASH_ACR_LATENCY_Zero    = 0,    // Zero wait state, if 0 < SYSCLK≤ 24 MHz
  FLASH_ACR_LATENCY_One     = 1,    // One wait state, if 24 MHz < SYSCLK ≤ 48 MHz
  FLASH_ACR_LATENCY_Two     = 2,    // Two wait states, if 48 MHz < SYSCLK ≤72 MHz
} FLASH_ACR_LATENCY_Enum;

// FPEC key register
#define FLASH_KEYR_KEY1       (uint32_t)(0x45670123UL)  // Unlocking KEY1
#define FLASH_KEYR_KEY2       (uint32_t)(0xCDEF89ABUL)  // Unlocking KEY2

// Flash status register
#define FLASH_SR_EOP          (uint32_t)(1<<5)          // End of operation
#define FLASH_SR_WRPRTERR     (uint32_t)(1<<4)          // Write protection error
#define FLASH_SR_PGERR        (uint32_t)(1<<2)          // Programming error
#define FLASH_SR_BSY          (uint32_t)(1<<0)          // Busy

// Flash control register
#define FLASH_CR_EOPIE        (uint32_t)(1<<12)         // End of operation interrupt enable
#define FLASH_CR_ERRIE        (uint32_t)(1<<10)         // Error interrupt enable
#define FLASH_CR_OPTWRE       (uint32_t)(1<<9)          // Option bytes write enable
#define FLASH_CR_LOCK         (uint32_t)(1<<7)          // Lock
#define FLASH_CR_STRT         (uint32_t)(1<<6)          // Start
#define FLASH_CR_OPTER        (uint32_t)(1<<5)          // Option byte erase
#define FLASH_CR_OPTPG        (uint32_t)(1<<4)          // Option byte programming
#define FLASH_CR_MER          (uint32_t)(1<<2)          // Mass erase
#define FLASH_CR_PER          (uint32_t)(1<<1)          // Page erase
#define FLASH_CR_PG           (uint32_t)(1<<0)          // Programming

// Option byte register
#define FLASH_OBR_DATA1       (uint32_t)(0xFF<<18)      // Data 1
#define FLASH_OBR_DATA0       (uint32_t)(0xFF<<10)      // Data 0
#define FLASH_OBR_nRST_STDBY  (uint32_t)(1<<4)
#define FLASH_OBR_nRST_STOP   (uint32_t)(1<<3)        
#define FLASH_OBR_WDG_SW      (uint32_t)(1<<2)
#define FLASH_OBR_RDPRT       (uint32_t)(1<<1)          // Read protection
#define FLASH_OBR_OPTERR      (uint32_t)(1<<0)          // Option byte error

/*---------------------------------------------------------------------------
Flash memory registers
----------------------------------------------------------------------------*/
typedef struct {
   __IOM  uint32_t  CR;       // Clock control register (RCC_CR)
   __IOM  uint32_t  CFGR;     // Clock configuration register (RCC_CFGR)
   __IOM  uint32_t  CIR;      // Clock interrupt register (RCC_CIR)
   __IOM  uint32_t  APB2RSTR; // APB2 peripheral reset register (RCC_APB2RSTR)
   __IOM  uint32_t  APB1RSTR; // APB1 peripheral reset register (RCC_APB1RSTR)
   __IOM  uint32_t  AHBENR;   // AHB peripheral clock enable register (RCC_AHBENR)
   __IOM  uint32_t  APB2ENR;  // APB2 peripheral clock enable register (RCC_APB2ENR)
   __IOM  uint32_t  APB1ENR;  // APB1 peripheral clock enable register (RCC_APB1ENR)
   __IOM  uint32_t  BDCR;     // Backup domain control register (RCC_BDCR)
   __IOM  uint32_t  CSR;      // Control/status register (RCC_CSR)
} RCC_TypeDef;

// Clock control register (RCC_CR)
#define RCC_CR_PLLRDY           (uint32_t)(1<<25)   // PLL clock ready flag
#define RCC_CR_PLLON            (uint32_t)(1<<24)   // PLL enable
#define RCC_CR_CSSON            (uint32_t)(1<<19)   // Clock security system enable
#define RCC_CR_HSEBYP           (uint32_t)(1<<18)   // External high-speed clock bypass
#define RCC_CR_HSERDY           (uint32_t)(1<<17)   // External high-speed clock ready flag
#define RCC_CR_HSEON            (uint32_t)(1<<16)   // HSE clock enable
#define RCC_CR_HSICAL           (uint32_t)(0xFF<<8) // Internal high-speed clock calibration
#define RCC_CR_HSITRIM          (uint32_t)(0x1F<<3) // Internal high-speed clock trimming
#define RCC_CR_HSIRDY           (uint32_t)(1<<1)    // Internal high-speed clock ready flag
#define RCC_CR_HSION            (uint32_t)(1<<0)    // Internal high-speed clock enable

// Clock configuration register (RCC_CFGR)
#define RCC_CFGR_MCO            (uint32_t)(7<<24)       // Microcontroller clock output
#define RCC_CFGR_USBPRE         (uint32_t)(1<<22)       // USB prescaler
#define RCC_CFGR_PLLMUL         (uint32_t)(0xF<<18)     // PLL multiplication factor
#define RCC_CFGR_PLLXTPRE       (uint32_t)(1<<17)       // HSE divider for PLL entry
#define RCC_CFGR_PLLSRC         (uint32_t)(1<<16)       // PLL entry clock source
#define RCC_CFGR_ADCPRE         (uint32_t)(3<<14)       // ADC prescaler
#define RCC_CFGR_PPRE2          (uint32_t)(7<<11)       // APB high-speed prescaler (APB2)
#define RCC_CFGR_PPRE1          (uint32_t)(7<<8)        // APB low-speed prescaler (APB1)
#define RCC_CFGR_HPRE           (uint32_t)(0xF<<4)      // AHB prescaler
#define RCC_CFGR_SWS            (uint32_t)(3<<2)        // System clock switch status
#define RCC_CFGR_SW             (uint32_t)(3<<0)        // System clock switch

enum {
  RCC_CFGR_MCO_NoClock = 0,     // No clock
  RCC_CFGR_MCO_SYSCLK = 4<<24,  // System clock (SYSCLK) selected
  RCC_CFGR_MCO_HSI = 5<<24,     // HSI clock selected
  RCC_CFGR_MCO_HSE = 6<<24,     // HSE clock selected
  RCC_CFGR_MCO_PLL_2 = 7<<24,   // PLL clock divided by 2 selected
};

enum {
  RCC_CFGR_USBPRE_PLL_1p5 = 0,  // PLL clock is divided by 1.5
  RCC_CFGR_USBPRE_PLL = 1<<22,  // PLL clock is not divided 
};

enum {
  RCC_CFGR_PLLMUL_x2 = 0,       // PLL input clock x 2
  RCC_CFGR_PLLMUL_x3 = 1<<18,   // PLL input clock x 3
  RCC_CFGR_PLLMUL_x4 = 2<<18,   // PLL input clock x 4
  RCC_CFGR_PLLMUL_x5 = 3<<18,   // PLL input clock x 5
  RCC_CFGR_PLLMUL_x6 = 4<<18,   // PLL input clock x 6
  RCC_CFGR_PLLMUL_x7 = 5<<18,   // PLL input clock x 7
  RCC_CFGR_PLLMUL_x8 = 6<<18,   // PLL input clock x 8
  RCC_CFGR_PLLMUL_x9 = 7<<18,   // PLL input clock x 9
  RCC_CFGR_PLLMUL_x10 = 8<<18,  // PLL input clock x 10
  RCC_CFGR_PLLMUL_x11 = 9<<18,  // PLL input clock x 11
  RCC_CFGR_PLLMUL_x12 = 10<<18, // PLL input clock x 12
  RCC_CFGR_PLLMUL_x13 = 11<<18, // PLL input clock x 13
  RCC_CFGR_PLLMUL_x14 = 12<<18, // PLL input clock x 14
  RCC_CFGR_PLLMUL_x15 = 13<<18, // PLL input clock x 15
  RCC_CFGR_PLLMUL_x16 = 14<<18, // PLL input clock x 16
  RCC_CFGR_PLLMUL_x16_= 15<<18, // PLL input clock x 16
};

enum {
  RCC_CFGR_PLLXTPRE_HSE = 0,        // HSE clock not divided
  RCC_CFGR_PLLXTPRE_HSE_2 = 1<<17,  // HSE clock divided by 2
};

enum {
  RCC_CFGR_PLLSRC_HSI_2 = 0,        // HSI oscillator clock / 2 selected as PLL input clock
  RCC_CFGR_PLLSRC_HSE = 1<<16,      // HSE oscillator clock selected as PLL input clock
};

enum {
  RCC_CFGR_ADCPRE_PCLK2_2 = 0,      // PCLK2 divided by 2
  RCC_CFGR_ADCPRE_PCLK2_4 = 1<<14,  // PCLK2 divided by 4
  RCC_CFGR_ADCPRE_PCLK2_6 = 2<<14,  // PCLK2 divided by 6
  RCC_CFGR_ADCPRE_PCLK2_8 = 3<<14,  // PCLK2 divided by 8
};

enum {
  RCC_CFGR_PPRE2_HCLK = 0,          // HCLK not divided
  RCC_CFGR_PPRE2_HCLK_2 = 4<<11,    // HCLK divided by 2
  RCC_CFGR_PPRE2_HCLK_4 = 5<<11,    // HCLK divided by 4
  RCC_CFGR_PPRE2_HCLK_8 = 6<<11,    // HCLK divided by 8
  RCC_CFGR_PPRE2_HCLK_16 = 7<<11,   // HCLK divided by 16
};

enum {
  RCC_CFGR_PPRE1_HCLK = 0,          // HCLK not divided
  RCC_CFGR_PPRE1_HCLK_2 = 4<<8,     // HCLK divided by 2
  RCC_CFGR_PPRE1_HCLK_4 = 5<<8,     // HCLK divided by 4
  RCC_CFGR_PPRE1_HCLK_8 = 6<<8,     // HCLK divided by 8
  RCC_CFGR_PPRE1_HCLK_16 = 7<<8,    // HCLK divided by 16
};

enum {
  RCC_CFGR_HPRE_SYSCLK = 0,         // SYSCLK not divided
  RCC_CFGR_HPRE_SYSCLK_2 = 8<<4,    // SYSCLK divided by 2
  RCC_CFGR_HPRE_SYSCLK_4 = 9<<4,    // SYSCLK divided by 4
  RCC_CFGR_HPRE_SYSCLK_8 = 10<<4,   // SYSCLK divided by 8
  RCC_CFGR_HPRE_SYSCLK_16 = 11<<4,  // SYSCLK divided by 16
  RCC_CFGR_HPRE_SYSCLK_64 = 12<<4,  // SYSCLK divided by 64
  RCC_CFGR_HPRE_SYSCLK_128 = 13<<4, // SYSCLK divided by 128
  RCC_CFGR_HPRE_SYSCLK_256 = 14<<4, // SYSCLK divided by 256
  RCC_CFGR_HPRE_SYSCLK_512 = 15<<4, // SYSCLK divided by 512
};

enum {
  RCC_CFGR_SWS_HSI = 0,             // HSI oscillator used as system clock
  RCC_CFGR_SWS_HSE = 1<<2,          // HSE oscillator used as system clock
  RCC_CFGR_SWS_PLL = 2<<2,          // PLL used as system clock
};

enum {
  RCC_CFGR_SW_HSI = 0,              // HSI selected as system clock
  RCC_CFGR_SW_HSE = 1,              // HSE selected as system clock
  RCC_CFGR_SW_PLL = 2,              // PLL selected as system clock
}; 

// Clock interrupt register (RCC_CIR)
#define RCC_CIR_CSSC        (uint32_t)(1<<23) // Clock security system interrupt clear
#define RCC_CIR_PLLRDYC     (uint32_t)(1<<20) // PLL ready interrupt clear
#define RCC_CIR_HSERDYC     (uint32_t)(1<<19) // HSE ready interrupt clear
#define RCC_CIR_HSIRDYC     (uint32_t)(1<<18) // HSI ready interrupt clear
#define RCC_CIR_LSERDYC     (uint32_t)(1<<17) // LSE ready interrupt clear
#define RCC_CIR_LSIRDYC     (uint32_t)(1<<16) // LSI ready interrupt clear
#define RCC_CIR_PLLRDYIE    (uint32_t)(1<<12) // PLL ready interrupt enable
#define RCC_CIR_HSERDYIE    (uint32_t)(1<<11) // HSE ready interrupt enable
#define RCC_CIR_HSIRDYIE    (uint32_t)(1<<10) // HSI ready interrupt enable
#define RCC_CIR_LSERDYIE    (uint32_t)(1<<9)  // LSE ready interrupt enable
#define RCC_CIR_LSIRDYIE    (uint32_t)(1<<8)  // LSI ready interrupt enable
#define RCC_CIR_CSSF        (uint32_t)(1<<7)  // Clock security system interrupt flag
#define RCC_CIR_PLLRDYF     (uint32_t)(1<<4)  // PLL ready interrupt flag
#define RCC_CIR_HSERDYF     (uint32_t)(1<<3)  // HSE ready interrupt flag
#define RCC_CIR_HSIRDYF     (uint32_t)(1<<2)  // HSI ready interrupt flag
#define RCC_CIR_LSERDYF     (uint32_t)(1<<1)  // LSE ready interrupt flag
#define RCC_CIR_LSIRDYF     (uint32_t)(1<<0)  // LSI ready interrupt flag

// APB2 peripheral reset register (RCC_APB2RSTR)
#define RCC_APB2RSTR_USART1RST  (uint32_t)(1<<14) // USART1 reset
#define RCC_APB2RSTR_SPI1RST    (uint32_t)(1<<12) // SPI1 reset
#define RCC_APB2RSTR_TIM1RST    (uint32_t)(1<<11) // TIM1 timer reset
#define RCC_APB2RSTR_ADC2RST    (uint32_t)(1<<10) // ADC 2 interface reset
#define RCC_APB2RSTR_ADC1RST    (uint32_t)(1<<9)  // ADC 1 interface reset
#define RCC_APB2RSTR_IOPERST    (uint32_t)(1<<6)  // IO port E reset
#define RCC_APB2RSTR_IOPDRST    (uint32_t)(1<<5)  // IO port D reset
#define RCC_APB2RSTR_IOPCRST    (uint32_t)(1<<4)  // IO port C reset
#define RCC_APB2RSTR_IOPBRST    (uint32_t)(1<<3)  // IO port B reset
#define RCC_APB2RSTR_IOPARST    (uint32_t)(1<<2)  // IO port A reset
#define RCC_APB2RSTR_AFIORTT    (uint32_t)(1<<0)  // Alternate function IO reset

// APB1 peripheral reset register (RCC_APB1RSTR)
#define RCC_APB1RSTR_PWRRST     (uint32_t)(1<<28) // Power interface reset
#define RCC_APB1RSTR_BKPRST     (uint32_t)(1<<27) // Backup interface reset
#define RCC_APB1RSTR_CANRST     (uint32_t)(1<<25) // CAN reset
#define RCC_APB1RSTR_USBRST     (uint32_t)(1<<23) // USB reset
#define RCC_APB1RSTR_I2C2RST    (uint32_t)(1<<22) // I2C2 reset
#define RCC_APB1RSTR_I2C1RST    (uint32_t)(1<<21) // I2C1 reset
#define RCC_APB1RSTR_USART3RST  (uint32_t)(1<<18) // USART3 reset
#define RCC_APB1RSTR_USART2RST  (uint32_t)(1<<17) // USART2 reset
#define RCC_APB1RSTR_SPI2RST    (uint32_t)(1<<14) // SPI2 reset
#define RCC_APB1RSTR_WWDGRST    (uint32_t)(1<<11) // Window watchdog reset
#define RCC_APB1RSTR_TIM4RST    (uint32_t)(1<<2)  // TIM4 timer reset
#define RCC_APB1RSTR_TIM3RST    (uint32_t)(1<<1)  // TIM3 timer reset
#define RCC_APB1RSTR_TIM2RST    (uint32_t)(1<<0)  // TIM2 timer reset

// AHB peripheral clock enable register (RCC_AHBENR)
#define RCC_AHBENR_CRCEN        (uint32_t)(1<<6)  // CRC clock enable
#define RCC_AHBENR_FLITFEN      (uint32_t)(1<<4)  // FLITF clock enable
#define RCC_AHBENR_DMAEN        (uint32_t)(1<<0)  // DMA clock enable

// APB2 peripheral clock enable register (RCC_APB2ENR)
#define RCC_APB2ENR_USART1EN    (uint32_t)(1<<14) // USART1 clock enable
#define RCC_APB2ENR_SPI1EN      (uint32_t)(1<<12) // SPI1 clock enable
#define RCC_APB2ENR_TIM1EN      (uint32_t)(1<<11) // TIM1 timer clock enable
#define RCC_APB2ENR_ADC2EN      (uint32_t)(1<<10) // ADC 2 interface clock enable
#define RCC_APB2ENR_ADC1EN      (uint32_t)(1<<9)  // ADC 1 interface clock enable
#define RCC_APB2ENR_IOPEEN      (uint32_t)(1<<6)  // IO port E clock enable
#define RCC_APB2ENR_IOPDEN      (uint32_t)(1<<5)  // IO port D clock enable
#define RCC_APB2ENR_IOPCEN      (uint32_t)(1<<4)  // IO port C clock enable
#define RCC_APB2ENR_IOPBEN      (uint32_t)(1<<3)  // IO port B clock enable
#define RCC_APB2ENR_IOPAEN      (uint32_t)(1<<2)  // IO port A clock enable
#define RCC_APB2ENR_AFIOEN      (uint32_t)(1<<0)  // Alternate function IO clock enable

// APB1 peripheral clock enable register (RCC_APB1ENR)
#define RCC_APB1ENR_PWREN        (uint32_t)(1<<28) // Power interface clock enable
#define RCC_APB1ENR_BKPEN        (uint32_t)(1<<27) // Backup interface clock enable
#define RCC_APB1ENR_CANEN        (uint32_t)(1<<25) // CAN clock enable
#define RCC_APB1ENR_USBEN        (uint32_t)(1<<23) // USB clock enable
#define RCC_APB1ENR_I2C2EN       (uint32_t)(1<<22) // I2C2 clock enable
#define RCC_APB1ENR_I2C1EN       (uint32_t)(1<<21) // I2C1 clock enable
#define RCC_APB1ENR_USART3EN     (uint32_t)(1<<18) // USART3 clock enable
#define RCC_APB1ENR_USART2EN     (uint32_t)(1<<17) // USART2 clock enable
#define RCC_APB1ENR_SPI2EN       (uint32_t)(1<<14) // SPI2 clock enable
#define RCC_APB1ENR_WWDGEN       (uint32_t)(1<<11) // Window watchdog clock enable
#define RCC_APB1ENR_TIM4EN       (uint32_t)(1<<2)  // TIM4 timer clock enable
#define RCC_APB1ENR_TIM3EN       (uint32_t)(1<<1)  // TIM3 timer clock enable
#define RCC_APB1ENR_TIM2EN       (uint32_t)(1<<0)  // TIM2 timer clock enable

// Backup domain control register (RCC_BDCR)
#define RCC_BDCR_BDRST          (uint32_t)(1<<16)  // Backup domain software reset
#define RCC_BDCR_RTCEN          (uint32_t)(1<<15)  // RTC clock enable
#define RCC_BDCR_RTCSEL         (uint32_t)(3<<8)   // RTC clock source selection
#define RCC_BDCR_LSEBYP         (uint32_t)(1<<2)   // External low-speed oscillator bypass
#define RCC_BDCR_LSERDY         (uint32_t)(1<<1)   // External low-speed oscillator ready
#define RCC_BDCR_LSEON          (uint32_t)(1<<0)   // External low-speed oscillator enable

enum {
  RCC_BDCR_RTCSEL_NoClock = 0,    // No clock
  RCC_BDCR_RTCSEL_LSE = 1<<8,     // LSE oscillator clock used as RTC clock
  RCC_BDCR_RTCSEL_LSI = 2<<8,     // LSI oscillator clock used as RTC clock
  RCC_BDCR_RTCSEL_HSE_128 = 3<<8, // HSE oscillator clock divided by 128 used as RTC clock
};

// Control/status register (RCC_CSR)
#define RCC_CSR_LPWRRSTF        (uint32_t)(1<<31)   // Low-power reset flag
#define RCC_CSR_WWDGRSTF        (uint32_t)(1<<30)   // Window watchdog reset flag
#define RCC_CSR_IWDGRSTF        (uint32_t)(1<<29)   // Independent watchdog reset flag
#define RCC_CSR_SFTRSTF         (uint32_t)(1<<28)   // Software reset flag
#define RCC_CSR_PORRSTF         (uint32_t)(1<<27)   // POR/PDR reset flag
#define RCC_CSR_PINRSTF         (uint32_t)(1<<26)   // PIN reset flag
#define RCC_CSR_RMVF            (uint32_t)(1<<24)   // Remove reset flag
#define RCC_CSR_LSIRDY          (uint32_t)(1<<1)    // Internal low-speed oscillator ready
#define RCC_CSR_LSION           (uint32_t)(1<<0)    // Internal low-speed oscillator enable

/*---------------------------------------------------------------------------
General-purpose and alternate-function I/Os
(GPIOs and AFIOs)
----------------------------------------------------------------------------*/
typedef struct {
  __IOM uint32_t  CRL;  // Port configuration register low (GPIOx_CRL)
  __IOM uint32_t  CRH;  // Port configuration register high (GPIOx_CRH)
  __IM  uint32_t  IDR;  // Port output data register (GPIOx_ODR)
  __IOM uint32_t  ODR;  // Port output data register (GPIOx_ODR)
  __OM  uint32_t  BSRR; // Port bit set/reset register (GPIOx_BSRR)
  __OM  uint32_t  BRR;  // Port bit reset register (GPIOx_BRR)
  __IOM uint32_t  LCKR; // Port configuration lock register (GPIOx_LCKR)
} GPIO_TypeDef;

#define GPIO_SPEED_10MHz  1
#define GPIO_SPEED_2MHz   2
#define GPIO_SPEED_50MHz  3

#define GPIO_CRx(n)                      (0xF << ((n & 7) * 4))
#define _GPIO_OUTPUT(port, mode, speed)   ((mode | speed) << (((int)(port) & 7)*4))
#define _GPIO_INPUT(port, mode)           (mode << (((int)(port) & 7)*4))

#define GPIO_PP(n, speed)   _GPIO_OUTPUT(n, 0, speed)
#define GPIO_OD(n, speed)   _GPIO_OUTPUT(n, 4, speed)
#define GPIO_AFPP(n, speed) _GPIO_OUTPUT(n, 8, speed)
#define GPIO_AFOD(n, speed) _GPIO_OUTPUT(n, 12, speed)
#define GPIO_IA(n)          _GPIO_INPUT(n, 0)
#define GPIO_IF(n)          _GPIO_INPUT(n, 4)
#define GPIO_IPx(n)         _GPIO_INPUT(n, 8)

#define GPIO_IDR(n)       (1 << (n & 0x0F))
#define GPIO_ODR(n)       (1 << (n & 0x0F))
#define GPIO_BSRR_BS(n)   (1 << (n & 0x0F))
#define GPIO_BSRR_BR(n)   (1 << (0x10 + (n & 0x0F)))
#define GPIO_BRR(n)       (1 << (n & 0x0F))
#define GPIO_LCKR_LCK(n)  (1 << (n & 0x0F))
#define GPIO_LCKR_LCKK    0x00010000UL

typedef struct {
  __IOM uint32_t  EVCR;       // Event control register (AFIO_EVCR)
  __IOM uint32_t  MAPR;       // AF remap and debug I/O configuration register (AFIO_MAPR)
  __IOM uint32_t  EXTICR1;    // External interrupt configuration register 1 (AFIO_EXTICR1)
  __IOM uint32_t  EXTICR2;    // External interrupt configuration register 2 (AFIO_EXTICR2)
  __IOM uint32_t  EXTICR3;    // External interrupt configuration register 3 (AFIO_EXTICR3)
  __IOM uint32_t  EXTICR4;    // External interrupt configuration register 4 (AFIO_EXTICR4)
  __OM  uint32_t  _unised;    // reserse
  __IOM uint32_t  MAPR2;      // AF remap and debug I/O configuration register2 (AFIO_MAPR2)
} AFIO_TypeDef;

// Event control register (AFIO_EVCR)
#define AFIO_EVCR_EVOE      (uint32_t)(1<<7)  // Event output enable
#define AFIO_EVCR_PORT      (uint32_t)(7<<4)  // Port selection
#define AFIO_EVCR_PIN       (uint32_t)(0xF)   // Pin selection

enum {
  AFIO_EVCR_PORT_PA = 0x00,
  AFIO_EVCR_PORT_PB = 0x10,
  AFIO_EVCR_PORT_PC = 0x20,
  AFIO_EVCR_PORT_PD = 0x30,
  AFIO_EVCR_PORT_PE = 0x40,
};

enum {
  AFIO_EVCR_PIN_Px0  = 0x0, // Px0 selected
  AFIO_EVCR_PIN_Px1  = 0x1, // Px1 selected
  AFIO_EVCR_PIN_Px2  = 0x2, // Px2 selected
  AFIO_EVCR_PIN_Px3  = 0x3, // Px3 selected
  AFIO_EVCR_PIN_Px4  = 0x4, // Px4 selected
  AFIO_EVCR_PIN_Px5  = 0x5, // Px5 selected
  AFIO_EVCR_PIN_Px6  = 0x6, // Px6 selected
  AFIO_EVCR_PIN_Px7  = 0x7, // Px7 selected
  AFIO_EVCR_PIN_Px8  = 0x8, // Px8 selected
  AFIO_EVCR_PIN_Px9  = 0x9, // Px9 selected
  AFIO_EVCR_PIN_Px10 = 0xA, // Px10 selected
  AFIO_EVCR_PIN_Px11 = 0xB, // Px11 selected
  AFIO_EVCR_PIN_Px12 = 0xC, // Px12 selected
  AFIO_EVCR_PIN_Px13 = 0xD, // Px13 selected
  AFIO_EVCR_PIN_Px14 = 0xE, // Px14 selected
  AFIO_EVCR_PIN_Px15 = 0xF, // Px15 selected
};

// AF remap and debug I/O configuration register (AFIO_MAPR)
#define AFIO_MAPR_SWJ_CFG             (uint32_t)(7<<24)   // Serial wire JTAG configuration
#define AFIO_MAPR_ADC2_ETRGREG_REMAP  (uint32_t)(1<<20)   // ADC 2 external trigger regular conversion remapping
#define AFIO_MAPR_ADC2_ETRGINJ_REMAP  (uint32_t)(1<<19)   // ADC 2 external trigger injected conversion remapping
#define AFIO_MAPR_ADC1_ETRGREG_REMAP  (uint32_t)(1<<18)   // ADC 1 external trigger regular conversion remapping
#define AFIO_MAPR_ADC1_ETRGINJ_REMAP  (uint32_t)(1<<17)   // ADC 1 External trigger injected conversion remapping
#define AFIO_MAPR_PD01_REMAP          (uint32_t)(1<<15)   // Port D0/Port D1 mapping on OSC_IN/OSC_OUT
#define AFIO_MAPR_CAN_REMAP           (uint32_t)(3<<13)   // CAN alternate function remapping
#define AFIO_MAPR_TIM4_REMAP          (uint32_t)(1<<12)   // TIM4 remapping
#define AFIO_MAPR_TIM3_REMAP          (uint32_t)(3<<10)   // TIM3 remapping
#define AFIO_MAPR_TIM2_REMAP          (uint32_t)(3<<8)    // TIM2 remapping
#define AFIO_MAPR_TIM1_REMAP          (uint32_t)(3<<6)    // TIM1 remapping
#define AFIO_MAPR_USART3_REMAP        (uint32_t)(3<<4)    // USART3 remapping
#define AFIO_MAPR_USART2_REMAP        (uint32_t)(1<<3)    // USART2 remapping
#define AFIO_MAPR_USART1_REMAP        (uint32_t)(1<<2)    // USART1 remapping
#define AFIO_MAPR_I2C1_REMAP          (uint32_t)(1<<1)    // I2C1 remapping
#define AFIO_MAPR_SPI1_REMAP          (uint32_t)(1<<0)    // SPI1 remapping

enum {
  AFIO_MAPR_SWJ_CFG_FULL_SWJ = 0,                     // Full SWJ (JTAG-DP + SW-DP): Reset State
  AFIO_MAPR_SWJ_CFG_FULL_SWJ_without_NRST = (1<<24),  // Full SWJ (JTAG-DP + SW-DP) but without NJTRST
  AFIO_MAPR_SWJ_CFG_SW_DP = (2<<24),                  // JTAG-DP Disabled and SW-DP Enabled
  AFIO_MAPR_SWJ_CFG_Disabled = (4<<24)                // JTAG-DP Disabled and SW-DP Disabled
};
enum {
  AFIO_MAPR_ADC2_ETRGREG_REMAP_EXTI11 = 0,
  AFIO_MAPR_ADC2_ETRGREG_REMAP_TIM8_TRGO = AFIO_MAPR_ADC2_ETRGREG_REMAP,
};
enum {
  AFIO_MAPR_ADC2_ETRGINJ_REMAP_EXTI15 = 0,
  AFIO_MAPR_ADC2_ETRGINJ_REMAP_TIM8_Channel4 = AFIO_MAPR_ADC2_ETRGINJ_REMAP,
};
enum {
  AFIO_MAPR_ADC1_ETRGREG_REMAP_EXTI11 = 0,
  AFIO_MAPR_ADC1_ETRGREG_REMAP_TIM8_TRGO = AFIO_MAPR_ADC1_ETRGREG_REMAP,
};
enum {
  AFIO_MAPR_ADC1_ETRGINJ_REMAP_EXTI15 = 0,
  AFIO_MAPR_ADC1_ETRGINJ_REMAP_TIM8_Channel4 = AFIO_MAPR_ADC1_ETRGINJ_REMAP,
};
enum {
  AFIO_MAPR_PD01_REMAP_PD0_PD1 = 0,
  AFIO_MAPR_PD01_REMAP_OSCIN_OSCOUT = AFIO_MAPR_PD01_REMAP,
};
enum {
  AFIO_MAPR_CAN_REMAP_PA11_PA12 = 0,
  AFIO_MAPR_CAN_REMAP_PB8_PB9 = (2 << 13),
  AFIO_MAPR_CAN_REMAP_PD0_PD1 = (3<<13),
};
enum {
  AFIO_MAPR_TIM4_REMAP_PB6_PB7_PB8_PB9 = 0,
  AFIO_MAPR_TIM4_REMAP_PD12_PD13_PD14_PD15 = AFIO_MAPR_TIM4_REMAP,
};
enum {
  AFIO_MAPR_TIM3_REMAP_PA6_PA7_PB0_PB1 = 0,
  AFIO_MAPR_TIM3_REMAP_PB4_PB5_PB0_PB1 = (2<<10),
  AFIO_MAPR_TIM3_REMAP_PC6_PC7_PC8_PC9 = (3<<10),
};
enum {
  AFIO_MAPR_TIM2_REMAP_PA0_PA1_PA2_PA3 = 0,
  AFIO_MAPR_TIM2_REMAP_PA15_PB3_PA2_PA3 = (1<<8),
  AFIO_MAPR_TIM2_REMAP_PA0_PA1_PB10_PB11 = (2<<8),
  AFIO_MAPR_TIM2_REMAP_PA15_PB3_PB10_PB11 = (3<<8),
};
enum {
  AFIO_MAPR_TIM1_REMAP_PA12_PA8_PA9_PA10_PA11_PB12_PB13_PB14_PB15 = 0,
  AFIO_MAPR_TIM1_REMAP_PA12_PA8_PA9_PA10_PA11_PA6_PA7_PB0_PB1 = (1<<6),
  AFIO_MAPR_TIM1_REMAP_PE7_PE9_PE11_PE13_PE14_PE15_PE8_PE10_PE12 = (3<<6),
};
enum {
  AFIO_MAPR_USART3_REMAP_PB10_PB11_PB12_PB13_PB14 = 0,
  AFIO_MAPR_USART3_REMAP_PC10_PC11_PC12_PB13_PB14 = (1<<4),
  AFIO_MAPR_USART3_REMAP_PD8_PD9_PD11_PD12_PD13 = (3<<4),
};
enum {
  AFIO_MAPR_USART2_REMAP_PA0_PA1_PA2_PA3_PA4 = 0,
  AFIO_MAPR_USART2_REMAP_PD3_PD4_PD5_PD6_PD7 = AFIO_MAPR_USART2_REMAP,
};
enum {
  AFIO_MAPR_USART1_REMAP_PA9_PA10 = 0,
  AFIO_MAPR_USART1_REMAP_PB6_PB7 = AFIO_MAPR_USART1_REMAP,
};
enum {
  AFIO_MAPR_I2C1_REMAP_PB6_PB7 = 0,
  AFIO_MAPR_I2C1_REMAP_PB8_PB9 = AFIO_MAPR_I2C1_REMAP,
};
enum {
  AFIO_MAPR_SPI1_REMAP_PA4_PA5_PA6_PA7 = 0,
  AFIO_MAPR_SPI1_REMAP_PA15_PB3_PB4_PB5 = AFIO_MAPR_SPI1_REMAP
};

// External interrupt configuration register x (AFIO_EXTICRx)
#define AFIO_EXTICRx(n)       (uint32_t)(0xFU << (n & 0xF))
#define AFIO_EXTICRx_PA(n)    (uint32_t)(0x0U << (n & 0xF))
#define AFIO_EXTICRx_PB(n)    (uint32_t)(0x1U << (n & 0xF))
#define AFIO_EXTICRx_PC(n)    (uint32_t)(0x2U << (n & 0xF))
#define AFIO_EXTICRx_PD(n)    (uint32_t)(0x3U << (n & 0xF))
#define AFIO_EXTICRx_PE(n)    (uint32_t)(0x4U << (n & 0xF))
#define AFIO_EXTICRx_PF(n)    (uint32_t)(0x5U << (n & 0xF))
#define AFIO_EXTICRx_PG(n)    (uint32_t)(0x6U << (n & 0xF))

// AF remap and debug I/O configuration register2 (AFIO_MAPR2)
// INFO: MAPR2 Not used for STM32F103C8

/*---------------------------------------------------------------------------
CRC calculation unit
----------------------------------------------------------------------------*/
typedef struct {
  __IOM uint32_t  DR;   // Data register (CRC_DR)
  __IOM uint32_t  IDR;  // Independent data register (CRC_IDR)
  __IOM uint32_t  CR;   // Control register (CRC_CR)
} CRC_TypeDef;

// Data register (CRC_DR)
#define CRC_DR_DR       (uint32_t)(0xFFFFFFFFUL)  // Data register bits

// Independent data register (CRC_IDR)
#define CRC_TDR_IDR     (uint32_t)(0x000000FFUL)  // General-purpose 8-bit data register bits

// Control register (CRC_CR)
#define CRC_CR_RESET    (uint32_t)(0x00000001UL)  // RESET bit

/*---------------------------------------------------------------------------
External interrupt/event controller (EXTI)
----------------------------------------------------------------------------*/
typedef struct 
{
  __IOM uint32_t  IMR;    // Interrupt mask register (EXTI_IMR)
  __IOM uint32_t  EMR;    // Event mask register (EXTI_IMR)
  __IOM uint32_t  RSTR;   // Rising trigger selection register (EXTI_RTSR)
  __IOM uint32_t  FSTR;   // Falling trigger selection register (EXTI_FTSR)
  __IOM uint32_t  SWIER;  // Software interrupt event register (EXTI_SWIER)
  __IOM uint32_t  PR;     // Pending register (EXTI_PR)
} EXTI_TypeDef;

// Interrupt mask register (EXTI_IMR)
#define EXTI_IMR_MR_Msk     (uint32_t)(0x000FFFFFUL)    // Full Interrupt Mask 
#define EXTI_IMR_MR(n)      (uint32_t)(1<<n)            // Interrupt Mask on line n

// Event mask register (EXTI_IMR)
#define EXTI_EMR_MR_Msk     (uint32_t)(0x000FFFFFUL)    // Full Event Mask
#define EXTI_EMR_MR(n)      (uint32_t)(1<<n)            // Event Mask on line n

// Rising trigger selection register (EXTI_RTSR)
#define EXTI_RSTR_TR_Msk    (uint32_t)(0x000FFFFFUL)    // 
#define EXTI_RSTR_TR(n)     (uint32_t)(1<<n)            // Rising trigger event configuration bit of line n

// Falling trigger selection register (EXTI_FTSR)
#define EXTI_FSTR_TR_Msk    (uint32_t)(0x000FFFFFUL)    // 
#define EXTI_FSTR_TR(n)     (uint32_t)(1<<n)            // Falling trigger event configuration bit of line n

// Software interrupt event register (EXTI_SWIER)
#define EXTI_SWIER_SW_Msk   (uint32_t)(0x000FFFFFUL)    // 
#define EXTI_SWIER_SW(n)    (uint32_t)(1<<n)            // Software interrupt on line n

// Pending register (EXTI_PR)
#define EXTI_PR_PR_Msk      (uint32_t)(0x000FFFFFUL)    // Pending bits
#define EXTI_PR_PR(n)       (uint32_t)(1<<n)            // Pending bit on line n

/*---------------------------------------------------------------------------
Power control (PWR)
----------------------------------------------------------------------------*/
typedef struct {
  __IOM uint32_t  CR;   // Power control register (PWR_CR)
  __IOM uint32_t  CSR;  // Power control/status register (PWR_CSR)
} PWR_TypeDef;

// Power control register (PWR_CR)
#define PWR_CR_DBP    (uint32_t)(1<<8)    // Disable backup domain write protection.
#define PWR_CR_PLS    (uint32_t)(7<<5)    // PVD level selection.
#define PWR_CR_PVDE   (uint32_t)(1<<4)    // Power voltage detector enable.
#define PWR_CR_CSBF   (uint32_t)(1<<3)    // Clear standby flag.
#define PWR_CR_CWUF   (uint32_t)(1<<2)    // Clear wakeup flag.
#define PWR_CR_PDDS   (uint32_t)(1<<1)    // Power down deepsleep.
#define PWR_CR_LPDS   (uint32_t)(1<<0)    // Low-power deepsleep.

enum {
  PWR_CR_PLS_2v2 = 0,   // 2.2V
  PWR_CR_PLS_2v3 = 1,   // 2.3V
  PWR_CR_PLS_2v4 = 2,   // 2.4V
  PWR_CR_PLS_2v5 = 3,   // 2.5V
  PWR_CR_PLS_2v6 = 4,   // 2.6V
  PWR_CR_PLS_2v7 = 5,   // 2.7V
  PWR_CR_PLS_2v8 = 6,   // 2.8V
  PWR_CR_PLS_2v9 = 7,   // 2.9V
};

// Power control/status register (PWR_CSR)
#define PWR_CSR_EWUP    (uint32_t)(1<<8)    // Enable WKUP pin
#define PWR_CSR_PVDO    (uint32_t)(1<<2)    // PVD output
#define PWR_CSR_SBF     (uint32_t)(1<<1)    // Standby flag
#define PWR_CSR_WUF     (uint32_t)(1<<0)    // Wakeup flag

/*---------------------------------------------------------------------------
Backup registers (BKP)
----------------------------------------------------------------------------*/
typedef struct {
  __OM  uint32_t  _reserv1;
  __IOM uint32_t  DR1;
  __IOM uint32_t  DR2;
  __IOM uint32_t  DR3;
  __IOM uint32_t  DR4;
  __IOM uint32_t  DR5;
  __IOM uint32_t  DR6;
  __IOM uint32_t  DR7;
  __IOM uint32_t  DR8;
  __IOM uint32_t  DR9;
  __IOM uint32_t  DR10;
  __IOM uint32_t  RTCCR;
  __IOM uint32_t  CR;
  __IOM uint32_t  CSR;
  __OM  uint64_t  _reserv2;
  __IOM uint32_t  DR11;
  __IOM uint32_t  DR12;
  __IOM uint32_t  DR13;
  __IOM uint32_t  DR14;
  __IOM uint32_t  DR15;
  __IOM uint32_t  DR16;
  __IOM uint32_t  DR17;
  __IOM uint32_t  DR18;
  __IOM uint32_t  DR19;
  __IOM uint32_t  DR20;
  __IOM uint32_t  DR21;
  __IOM uint32_t  DR22;
  __IOM uint32_t  DR23;
  __IOM uint32_t  DR24;
  __IOM uint32_t  DR25;
  __IOM uint32_t  DR26;
  __IOM uint32_t  DR27;
  __IOM uint32_t  DR28;
  __IOM uint32_t  DR29;
  __IOM uint32_t  DR30;
  __IOM uint32_t  DR31;
  __IOM uint32_t  DR32;
  __IOM uint32_t  DR33;
  __IOM uint32_t  DR34;
  __IOM uint32_t  DR35;
  __IOM uint32_t  DR36;
  __IOM uint32_t  DR37;
  __IOM uint32_t  DR38;
  __IOM uint32_t  DR39;
  __IOM uint32_t  DR40;
  __IOM uint32_t  DR41;
  __IOM uint32_t  DR42;
} BKP_TypeDef;

// Backup data register x (BKP_DRx) (x = 1 ..42)
#define BKP_DRx_D     (uint16_t)(0xFFFFU)   // Backup data

// RTC clock calibration register (BKP_RTCCR)
#define BKP_RTCCT_ASOS  (uint16_t)(1<<9)  // Alarm or second output selection
#define BKP_RTCCT_ASOE  (uint16_t)(1<<8)  // Alarm or second output enable
#define BKP_RTCCT_CCO   (uint16_t)(1<<7)  // Calibration clock output
#define BKP_RTCCT_CAL   (uint16_t)(0x7FU) // Calibration value

// Backup control register (BKP_CR)
#define BPK_CR_TPAL     (uint16_t)(1<<1)  // TAMPER pin active level
#define BPK_CR_TPE      (uint16_t)(1<<0)  // TAMPER pin enable

// Backup control/status register (BKP_CSR)
#define BKP_CSR_TIF     (uint16_t)(1<<9)  // Tamper interrupt flag
#define BKP_CSR_TEF     (uint16_t)(1<<8)  // Tamper event flag
#define BKP_CSR_TPIE    (uint16_t)(1<<2)  // TAMPER pin interrupt enable
#define BKP_CSR_CTI     (uint16_t)(1<<1)  // Clear tamper interrupt
#define BKP_CSR_CTE     (uint16_t)(1<<0)  // Clear tamper event

/*---------------------------------------------------------------------------
Window watchdog (WWDG)
----------------------------------------------------------------------------*/
typedef struct {
  __IOM uint32_t  CR;   // Control register (WWDG_CR)
  __IOM uint32_t  CFR;  // Configuration register (WWDG_CFR)
  __IOM uint32_t  SR;   // Status register (WWDG_SR)
} WWDG_TypeDef;

// Control register (WWDG_CR)
#define WWDG_CR_WDGA    (uint32_t)(1<<7)  // Activation bit 
#define WWDG_CR_T       (uint32_t)(0x7FU) // 7-bit counter (MSB to LSB)

// Configuration register (WWDG_CFR)
#define WWDG_CFR_EWI    (uint32_t)(1<<9)  // Early wakeup interrupt
#define WWDG_CFR_WDGTB  (uint32_t)(3<<7)  // Timer base
#define WWDG_CFR_W      (uint32_t)(0x7FU) // 7-bit window value

enum {
  WWDG_CFR_WDGTB_CK_1 = 0,  // CK Counter Clock (PCLK1 div 4096) div 1
  WWDG_CFR_WDGTB_CK_2 = 1,  // CK Counter Clock (PCLK1 div 4096) div 2
  WWDG_CFR_WDGTB_CK_4 = 2,  // CK Counter Clock (PCLK1 div 4096) div 4
  WWDG_CFR_WDGTB_CK_8 = 3,  // CK Counter Clock (PCLK1 div 4096) div 8
};

// Status register (WWDG_SR)
#define WWDG_SR_EWIF    (uint32_t)(0x01UL)  // Early wakeup interrupt flag

/*---------------------------------------------------------------------------
Independent watchdog (IWDG)
----------------------------------------------------------------------------*/
typedef struct
{
  __OM  uint32_t  KR;       // Key register (IWDG_KR)
  __IOM uint32_t  PR;       // Prescaler register (IWDG_PR)
  __IOM uint32_t  RLR;      // Reload register (IWDG_RLR)
  __IOM uint32_t  SR;       // Status register (IWDG_SR)
} IDWG_TypeDef;

// Key register (IWDG_KR)
#define IDWG_KR_KEY         (uint32_t)(0xFFFFU)       // Key value (write only, read 0000h)

// Prescaler register (IWDG_PR)
#define IDWG_PR_PR          (uint32_t)(0x7U)          // Prescaler divider
enum {
  IDWG_PR_PR_4 = 0,     // divider /4
  IDWG_PR_PR_8 = 1,     // divider /8
  IDWG_PR_PR_16 = 2,    // divider /16
  IDWG_PR_PR_32 = 3,    // divider /32
  IDWG_PR_PR_64 = 4,    // divider /64
  IDWG_PR_PR_128 = 5,   // divider /128
  IDWG_PR_PR_256 = 6,   // divider /256
  IDWG_PR_PR_256_ = 7,  // divider /256
};

// Reload register (IWDG_RLR)
#define IWDG_RLR_RL     (uint32_t)(0x0FFFU)     // Watchdog counter reload value

// Status register (IWDG_SR)
#define IWDG_SR_RVU     (uint32_t)(2U)          // Watchdog counter reload value update
#define IWDG_SR_PVU     (uint32_t)(1U)          // Watchdog prescaler value update

/*---------------------------------------------------------------------------
Real-time clock (RTC)
----------------------------------------------------------------------------*/
typedef struct
{
  __IOM uint32_t  CRH;      // RTC control register high (RTC_CRH)
  __IOM uint32_t  CRL;      // RTC control register low (RTC_CRL)
  __OM  uint32_t  PRLH;     // RTC prescaler load register high (RTC_PRLH)
  __OM  uint32_t  PRLL;     // RTC prescaler load register low (RTC_PRLL)
  __IM  uint32_t  DIVH;     // RTC prescaler divider register high (RTC_DIVH)
  __IM  uint32_t  DIVL;     // RTC prescaler divider register low (RTC_DIVL)
  __IOM uint32_t  CNTH;     // RTC counter register high (RTC_CNTH)
  __IOM uint32_t  CNTL;     // RTC counter register low (RTC_CNTL)
} RTC_TypeDef;

// RTC control register high (RTC_CRH)
#define RTC_CRH_OWIE      (uint16_t)(0x4U)  // Overflow interrupt enable
#define RTC_CRH_ALRIE     (uint16_t)(0x2U)  // Alarm interrupt enable
#define RTC_CRH_SECIE     (uint16_t)(0x1U)  // Second interrupt enable

// RTC control register low (RTC_CRL)
#define RCT_CRL_RTOFF     (uint16_t)(1<<5)  // RTC operation OFF
#define RTC_CRL_CNF       (uint16_t)(1<<4)  // Configuration flag
#define RTC_CRL_RSF       (uint16_t)(1<<3)  // Registers synchronized flag
#define RTC_CRL_OWF       (uint16_t)(1<<2)  // Overflow flag
#define RTC_CRL_ALRF      (uint16_t)(1<<1)  // Alarm flag
#define RTC_CRL_SECF      (uint16_t)(1<<0)  // Second flag

// RTC prescaler load register high (RTC_PRLH)
#define RTC_PRLH_RPL      (uint16_t)(0x000FU) // RTC prescaler reload value high

// RTC prescaler load register low (RTC_PRLL)
#define RTC_PRLL_RPL      (uint16_t)(0xFFFFU) // RTC prescaler reload value low

// RTC prescaler divider register high (RTC_DIVH)
#define RTC_DIVH_RTC_DIV  (uint16_t)(0x000FU) // RTC clock divider high

// RTC prescaler divider register low (RTC_DIVL)
#define RTC_DIVL_RTC_DIV  (uint16_t)(0xFFFFU) // RTC clock divider low

// RTC counter register high (RTC_CNTH)
#define RCT_CNTH_RTC_CNT  (uint16_t)(0xFFFFU)

// RTC counter register low (RTC_CNTL)
#define RCT_CNTL_RTC_CNT  (uint16_t)(0xFFFFU)

/*---------------------------------------------------------------------------
Direct memory access controller (DMA)
----------------------------------------------------------------------------*/
typedef struct {
  __IM  uint32_t  ISR;    // DMA interrupt status register (DMA_ISR)
  __OM  uint32_t  IFCR;   // DMA interrupt flag clear register (DMA_IFCR)
  struct {
    __IOM uint32_t  CR;   // DMA channel x configuration register (DMA_CCRx) (x = 1..7, where x = channel number)
    __IOM uint32_t  NDTR; // DMA channel x configuration register (DMA_CCRx) (x = 1..7, where x = channel number)
    __IOM uint32_t  PAR;  // DMA channel x peripheral address register (DMA_CPARx) (x = 1..7, where x = channel number)
    __IOM uint32_t  MAR;  // DMA channel x memory address register (DMA_CMARx) (x = 1..7, where x = channel number)
    __IOM uint32_t  _reserv;
  } Channel[7];

} DMA_TypeDef;

// DMA interrupt status register (DMA_ISR)
#define DMA_ISR_CHn(x)    (uint32_t)(0xf << (x * 4))  // Cahnnel all flagf mask
#define DMA_ISR_TEIF(x)   (uint32_t)(0x8 << (x * 4))  // Channel x transfer error flag (x = 1 ..7)
#define DMA_ISR_HTIF(x)   (uint32_t)(0x4 << (x * 4))  // Channel x half transfer flag (x = 1 ..7)
#define DMA_ISR_TCIF(x)   (uint32_t)(0x2 << (x * 4))  // Channel x transfer complete flag (x = 1 ..7)
#define DMA_ISR_GIF(x)    (uint32_t)(0x1 << (x * 4))  // Channel x global interrupt flag (x = 1 ..7)

// DMA interrupt flag clear register (DMA_IFCR)
#define DMA_IFCR_CTEIF(x) (uint32_t)(0x8<<(x * 4))
#define DMA_IFCR_CHTIF(x) (uint32_t)(0x4<<(x * 4))
#define DMA_IRCR_CTCIF(x) (uint32_t)(0x2<<(x * 4))  
#define DMA_IRCR_CGIG(x)  (uint32_t)(0x1<<(x * 4))

#define DMA_CR_MEM2MEM    (1<<14)   // Memory to memory mode
#define DMA_CR_PL         (3<<12)   // Channel priority level
#define DMA_CR_MSIZE      (3<<10)   // Memory size
#define DMA_CR_PSIZE      (3<<8)    // Peripheral size
#define DMA_CR_MINC       (1<<7)    // Memory increment mode
#define DMA_CR_PINC       (1<<6)    // Peripheral increment mode
#define DMA_CR_CIRC       (1<<5)    // Circular mode
#define DMA_CR_DIR        (1<<4)    // Data transfer direction
#define DMA_CR_TEIE       (1<<3)    // Transfer error interrupt enable
#define DMA_CR_HTIE       (1<<2)    // Half-Transfer interrupt enable
#define DMA_CR_TCIE       (1<<1)    // Transfer complite interrupt enable
#define DMA_CR_EN         (1<<0)    // Channel enable

enum {
  DMA_CR_PL_Low = 0,
  DMA_CR_PL_Medium = 1 << 12,
  DMA_CR_PL_High = 2 << 12,
  DMA_CR_PL_VeryHigh = 3 << 12,
};
enum {
  DMA_CR_MSIZE_8 = 0,
  DMA_CR_MSIZE_16 = 1<<10,
  DMA_CR_MSIZE_32 = 2<<10,
};
enum {
  DMA_CR_PSIZE_8 = 0,
  DMA_CR_PSIZE_16 = 1<<8,
  DMA_CR_PSIZE_32 = 2<<8,
};
enum {
  DMA_CR_DIR_Per2Mem = 0,
  DMA_CR_DIR_Mem2Per = DMA_CR_DIR,
};

#define DMA_CNDTR_NDT     (uint32_t)(0xFFFFUL)    // Number of data to transfer

#define DMA_PAR           UINT32_MAX
#define DMA_MAR           UINT32_MAX

/*---------------------------------------------------------------------------
Device electronic signature
----------------------------------------------------------------------------*/
typedef struct {
  __IM  uint16_t  FLASH;  // Flash size register (memory size on KBytes)
} MEMSIZE_TypeDef;

typedef struct
{ 
  __IM  uint16_t  U_ID15_0;     // 15:0 unique ID bits
  __IM  uint16_t  U_ID31_16;    // 31:16 unique ID bits
  __IM  uint32_t  U_ID63_32;    // 63:32 unique ID bits
  __IM  uint32_t  U_ID95_64;    // 95:64 Unique ID bits.
} UDEV_ID_TypeDef;

/*---------------------------------------------------------------------------
Analog-to-digital converter (ADC)
-----------------------------------------------------------------------------*/
typedef struct
{
  __IOM uint32_t  SR;         // ADC status register (ADC_SR)
  __IOM uint32_t  CR1;        // ADC control register 1 (ADC_CR1)
  __IOM uint32_t  CR2;        // ADC control register 2 (ADC_CR2)
  __IOM uint32_t  SMPR1;      // ADC sample time register 1 (ADC_SMPR1)
  __IOM uint32_t  SMPR2;      // ADC sample time register 2 (ADC_SMPR2)
  __IOM uint32_t  JOFR1;      // ADC injected channel data offset register 1 (ADC_JOFR1) 
  __IOM uint32_t  JOFR2;      // ADC injected channel data offset register 2 (ADC_JOFR2) 
  __IOM uint32_t  JOFR3;      // ADC injected channel data offset register 3 (ADC_JOFR3) 
  __IOM uint32_t  JOFR4;      // ADC injected channel data offset register 4 (ADC_JOFR4) 
  __IOM uint32_t  HTR;        // ADC watchdog high threshold register (ADC_HTR)
  __IOM uint32_t  LTR;        // ADC watchdog low threshold register (ADC_LTR)
  __IOM uint32_t  SQR1;       // ADC regular sequence register 1 (ADC_SQR1)
  __IOM uint32_t  SQR2;       // ADC regular sequence register 2 (ADC_SQR2)
  __IOM uint32_t  SQR3;       // ADC regular sequence register 3 (ADC_SQR3)
  __IOM uint32_t  JSQR;       // ADC injected sequence register (ADC_JSQR)
  __IM  uint32_t  JDR1;       // ADC injected data register 1 (ADC_JDR1)
  __IM  uint32_t  JDR2;       // ADC injected data register 2 (ADC_JDR2)
  __IM  uint32_t  JDR3;       // ADC injected data register 3 (ADC_JDR3)
  __IM  uint32_t  JDR4;       // ADC injected data register 4 (ADC_JDR4)
  __IM  uint32_t  DR;         // ADC regular data register (ADC_DR)

} ADC_TypeDef;

// ADC status register (ADC_SR)
#define ADC_SR_STRT           (uint32_t)(0x10UL)    // Regular channel Start flag
#define ADC_SR_JSTRT          (uint32_t)(0x08UL)    // Injected channel Start flag
#define ADC_SR_JEOC           (uint32_t)(0x04UL)    // Injected channel end of conversion
#define ADC_SR_EOC            (uint32_t)(0x02UL)    // End of conversion
#define ADC_SR_AWD            (uint32_t)(0x01UL)    // Analog watchdog flag

// ADC control register 1 (ADC_CR1)
#define ADC_CR1_AWDEN         (uint32_t)(0x00800000UL)  // Analog watchdog enable on regular channels
#define ADC_CR1_JAWDEN        (uint32_t)(0x00400000UL)  // Analog watchdog enable on injected channels
#define ADC_CR1_DUALMOD       (uint32_t)(0x000F0000UL)  // Dual mode selection
#define ADC_CR1_DISCNUM       (uint32_t)(0x0000E000UL)  // Discontinuous mode channel count
#define ADC_CR1_JDISCEN       (uint32_t)(0x00001000UL)  // Discontinuous mode on injected channels
#define ADC_CR1_DISCEN        (uint32_t)(0x00000800UL)  // Discontinuous mode on regular channels
#define ADC_CR1_JAUTO         (uint32_t)(0x00000400UL)  // Automatic Injected Group conversion
#define ADC_CR1_AWDSGL        (uint32_t)(0x00000200UL)  // Enable the watchdog on a single channel in scan mode
#define ADC_CR1_SCAN          (uint32_t)(0x00000100UL)  // Scan mode
#define ADC_CR1_JEOCIE        (uint32_t)(0x00000080UL)  // Interrupt enable for injected channels
#define ADC_CR1_AWDIE         (uint32_t)(0x00000040UL)  // Analog watchdog interrupt enable
#define ADC_CR1_EOCIE         (uint32_t)(0x00000020UL)  // Interrupt enable for EOC
#define ADC_CR1_AWDCH         (uint32_t)(0x0000001FUL)  // Analog watchdog channel select bits

enum {
  ADC_CR1_DUALMOD_INDEPENDENT = 0 << 16,                // Independent mode.
  ADC_CR1_DUALMOD_REGULARSIM_INJECTEDSIM = 1 << 16,     // Combined regular simultaneous + injected simultaneous mode
  ADC_CR1_DUALMOD_REGULARSIM_ALTERNATETRG = 2 << 16,    // Combined regular simultaneous + alternate trigger mode
  ADC_CR1_DUALMOD_INJECTEDSIM_FASTINTERVALED = 3 << 16, // Combined injected simultaneous + fast interleaved mode
  ADC_CR1_DUALMOD_INJECTEDSIM_SLOWINTERVALED = 4 << 16, // Combined injected simultaneous + slow Interleaved mode
  ADC_CR1_DUALMOD_INJECTEDSIM = 5 << 16,                // Injected simultaneous mode only
  ADC_CR1_DUALMOD_REGULARSIM = 6 << 16,                 // Regular simultaneous mode only
  ADC_CR1_DUALMOD_FASTINTERVALED = 7 << 16,             // Fast interleaved mode only
  ADC_CR1_DUALMOD_SLOWINTERVALED = 8 << 16,             // Slow interleaved mode only
  ADC_CR1_DUALMOD_ALTERNATETRG = 9 << 16,               // Alternate trigger mode only
};
enum {
  ADC_CR1_DISCNUM_1 = 0 << 13,   // 1 channel
  ADC_CR1_DISCNUM_2 = 1 << 13,   // 2 channels
  ADC_CR1_DISCNUM_3 = 2 << 13,   // 3 channels
  ADC_CR1_DISCNUM_4 = 3 << 13,   // 4 channels
  ADC_CR1_DISCNUM_5 = 4 << 13,   // 5 channels
  ADC_CR1_DISCNUM_6 = 5 << 13,   // 6 channels
  ADC_CR1_DISCNUM_7 = 6 << 13,   // 7 channels
  ADC_CR1_DISCNUM_8 = 7 << 13,   // 8 channels
};
enum {
  ADC_CR1_AWDCH_CHANNEL0,   // ADC analog Channel0
  ADC_CR1_AWDCH_CHANNEL1,   // ADC analog Channel1
  ADC_CR1_AWDCH_CHANNEL2,   // ADC analog Channel2
  ADC_CR1_AWDCH_CHANNEL3,   // ADC analog Channel3
  ADC_CR1_AWDCH_CHANNEL4,   // ADC analog Channel4
  ADC_CR1_AWDCH_CHANNEL5,   // ADC analog Channel5
  ADC_CR1_AWDCH_CHANNEL6,   // ADC analog Channel6
  ADC_CR1_AWDCH_CHANNEL7,   // ADC analog Channel7
  ADC_CR1_AWDCH_CHANNEL8,   // ADC analog Channel8
  ADC_CR1_AWDCH_CHANNEL9,   // ADC analog Channel9
  ADC_CR1_AWDCH_CHANNEL10,  // ADC analog Channel10
  ADC_CR1_AWDCH_CHANNEL11,  // ADC analog Channel11
  ADC_CR1_AWDCH_CHANNEL12,  // ADC analog Channel12
  ADC_CR1_AWDCH_CHANNEL13,  // ADC analog Channel13
  ADC_CR1_AWDCH_CHANNEL14,  // ADC analog Channel14
  ADC_CR1_AWDCH_CHANNEL15,  // ADC analog Channel15
  ADC_CR1_AWDCH_CHANNEL16,  // ADC analog Channel16 (Temperathure)
  ADC_CR1_AWDCH_CHANNEL17,  // ADC analog Channel17 (VRef)
};

// ADC control register 2 (ADC_CR2)
#define ADC_CR2_TSVREFE     (uint32_t)(0x00800000UL)  // Temperature sensor and VREFINT enable
#define ADC_CR2_SWSTART     (uint32_t)(0x00400000UL)  // Start conversion of regular channels
#define ADC_CR2_JSWSTART    (uint32_t)(0x00200000UL)  // Start conversion of injected channels
#define ADC_CR2_EXTTRIG     (uint32_t)(0x00100000UL)  // External trigger conversion mode for regular channels
#define ADC_CR2_EXTSEL      (uint32_t)(0x000E0000UL)  // External event select for regular group
#define ADC_CR2_JEXTTRIG    (uint32_t)(0x00008000UL)  // External trigger conversion mode for injected channels
#define ADC_CR2_JEXTSEL     (uint32_t)(0x00007000UL)  // External event select for injected group
#define ADC_CR2_ALIGN       (uint32_t)(0x00000800UL)  // Data alignment
#define ADC_CR2_DMA         (uint32_t)(0x00000100UL)  // Direct memory access mode
#define ADC_CR2_RSTCAL      (uint32_t)(0x00000008UL)  // Reset calibration
#define ADC_CR2_CAL         (uint32_t)(0x00000004UL)  // A/D Calibration
#define ADC_CR2_CONT        (uint32_t)(0x00000002UL)  // Continuous conversion
#define ADC_CR2_ADON        (uint32_t)(0x00000001UL)  // A/D converter ON / OFF

enum {
  ADC_CR2_EXTSEL_T1CC1    = 0<<17,  // Timer 1 CC1 event
  ADC_CR2_EXTSEL_T1CC2    = 1<<17,  // Timer 1 CC2 event
  ADC_CR2_EXTSEL_T1CC3    = 2<<17,  // Timer 1 CC3 event
  ADC_CR2_EXTSEL_T2CC2    = 3<<17,  // Timer 2 CC2 event
  ADC_CR2_EXTSEL_T3TRGO   = 4<<17,  // Timer 3 TRGO event
  ADC_CR2_EXTSEL_T4CC4    = 5<<17,  // Timer 4 CC4 event
  ADC_CR2_EXTSEL_EXTI11   = 6<<17,  // EXTI line 11 event
  ADC_CR2_EXTSEL_SWSTART  = 7<<17,  // SWSTART
};
enum {
  ADC_CR2_JEXTSEL_T1TRGO  = 0<<17,    // Timer 1 TRGO event
  ADC_CR2_JEXTSEL_T1CC4   = 1<<17,    // Timer 1 CC4 event
  ADC_CR2_JEXTSEL_T2TRGO  = 2<<17,    // Timer 2 TRGO event
  ADC_CR2_JEXTSEL_T2CC1   = 3<<17,    // Timer 2 CC1 event
  ADC_CR2_JEXTSEL_T3CC4   = 4<<17,    // Timer 3 CC4 event
  ADC_CR2_JEXTSEL_T4TRGO  = 5<<17,    // Timer 4 TRGO event
  ADC_CR2_JEXTSEL_EXTI15  = 6<<17,    // EXTI line 15 event
  ADC_CR2_JEXTSEL_JSWSTART  = 7<<17,  // JSWSTART
};
enum {
  ADC_CR2_ALIGN_RIGHT = 0,              // Right Alignment
  ADC_CR2_ALIGN_LEFT  = ADC_CR2_ALIGN,  // Right Alignment
};
enum {
  ADC_CR2_CAL_COMPLITED = 0,            // Calibration completed
  ADC_CR2_CAL_ENABLE = ADC_CR2_CAL,     // Enable calibration 
};
enum {
  ADC_CR2_CONT_SINGLE_MODE = 0,           // Single conversion mode
  ADC_CR2_CONT_CONT_MODE = ADC_CR2_CONT,  // Continuous conversion mode
};

// ADC sample time register 1,2 (ADC_SMPR1, ADC_SMPR2)

#define ADC_SMPR1_SMP17       (uint32_t)(0x00E00000UL)
#define ADC_SMPR1_SMP16       (uint32_t)(0x001C0000UL)
#define ADC_SMPR1_SMP15       (uint32_t)(0x00038000UL)
#define ADC_SMPR1_SMP14       (uint32_t)(0x00007000UL)
#define ADC_SMPR1_SMP13       (uint32_t)(0x00000E00UL)
#define ADC_SMPR1_SMP12       (uint32_t)(0x000001C0UL)
#define ADC_SMPR1_SMP11       (uint32_t)(0x00000038UL)
#define ADC_SMPR1_SMP10       (uint32_t)(0x00000007UL)

#define ADC_SMPR2_SMP9        (uint32_t)(0x38000000UL)
#define ADC_SMPR2_SMP8        (uint32_t)(0x07000000UL)
#define ADC_SMPR2_SMP7        (uint32_t)(0x00E00000UL)
#define ADC_SMPR2_SMP6        (uint32_t)(0x001C0000UL)
#define ADC_SMPR2_SMP5        (uint32_t)(0x00038000UL)
#define ADC_SMPR2_SMP4        (uint32_t)(0x00007000UL)
#define ADC_SMPR2_SMP3        (uint32_t)(0x00000E00UL)
#define ADC_SMPR2_SMP2        (uint32_t)(0x000001C0UL)
#define ADC_SMPR2_SMP1        (uint32_t)(0x00000038UL)
#define ADC_SMPR2_SMP0        (uint32_t)(0x00000007UL)

#define ADC_SMPRx_SMP_1_5_CYCLES(n)      (uint32_t)(0 << ((n % 10) * 3))    // 1.5 cycles
#define ADC_SMPRx_SMP_7_5_CYCLES(n)      (uint32_t)(1 << ((n % 10) * 3))    // 7.5 cycles
#define ADC_SMPRx_SMP_13_5_CYCLES(n)     (uint32_t)(2 << ((n % 10) * 3))    // 13.5 cycles
#define ADC_SMPRx_SMP_28_5_CYCLES(n)     (uint32_t)(3 << ((n % 10) * 3))    // 28.5 cycles
#define ADC_SMPRx_SMP_41_5_CYCLES(n)     (uint32_t)(4 << ((n % 10) * 3))    // 41.5 cycles
#define ADC_SMPRx_SMP_55_5_CYCLES(n)     (uint32_t)(5 << ((n % 10) * 3))    // 55.5 cycles
#define ADC_SMPRx_SMP_71_5_CYCLES(n)     (uint32_t)(6 << ((n % 10) * 3))    // 71.5 cycles
#define ADC_SMPRx_SMP_239_5_CYCLES(n)    (uint32_t)(7 << ((n % 10) * 3))    // 239.5 cycles

// ADC injected channel data offset register x (ADC_JOFRx) (x=1..4)
#define ADC_JOFRx_JOFFSET       (uint32_t)(0x00000FFFUL)    // Data offset for injected channel x

// ADC watchdog high threshold register (ADC_HTR)
#define ADC_HTR_HT              (uint32_t)(0x00000FFFUL)    // Analog watchdog high threshold

// ADC watchdog low threshold register (ADC_LTR)
#define ADC_LTR_LT              (uint32_t)(0x00000FFFUL)    // Analog watchdog low threshold

// ADC regular sequence register 1 (ADC_SQR1)
#define ADC_SQR1_L              (uint32_t)(0x00F00000UL)    // Regular channel sequence length
#define ADC_SQR1_SQ16           (uint32_t)(0x000F8000UL)    // 16th conversion in regular sequence
#define ADC_SQR1_SQ15           (uint32_t)(0x00007C00UL)    // 15th conversion in regular sequence
#define ADC_SQR1_SQ14           (uint32_t)(0x000003E0UL)    // 14th conversion in regular sequence
#define ADC_SQR1_SQ13           (uint32_t)(0x0000001FUL)    // 13th conversion in regular sequence

#define ADC_SQR1_SQ16_Offset    15
#define ADC_SQR1_SQ15_Offset    10
#define ADC_SQR1_SQ14_Offset    5
#define ADC_SQR1_SQ13_Offset    0

enum {
  ADC_SQR1_L_1 = 0,     // 1 conversation
  ADC_SQR1_L_2 = 1,     // 2 conversations
  ADC_SQR1_L_3 = 2,     // 3 conversations
  ADC_SQR1_L_4 = 3,     // 4 conversations
  ADC_SQR1_L_5 = 4,     // 5 conversations
  ADC_SQR1_L_6 = 5,     // 6 conversations
  ADC_SQR1_L_7 = 6,     // 7 conversations
  ADC_SQR1_L_8 = 7,     // 8 conversations
  ADC_SQR1_L_9 = 8,     // 9 conversations
  ADC_SQR1_L_10 = 9,    // 10 conversations
  ADC_SQR1_L_11 = 10,   // 11 conversations
  ADC_SQR1_L_12 = 11,   // 12 conversations
  ADC_SQR1_L_13 = 12,   // 13 conversations
  ADC_SQR1_L_14 = 13,   // 14 conversations
  ADC_SQR1_L_15 = 14,   // 15 conversations
  ADC_SQR1_L_16 = 15,   // 16 conversations
};

// ADC regular sequence register 2 (ADC_SQR2)

#define ADC_SQR2_SQ12           (uint32_t)(0x3E000000UL)    // 12th conversion in regular sequence
#define ADC_SQR2_SQ11           (uint32_t)(0x01F00000UL)    // 11th conversion in regular sequence
#define ADC_SQR2_SQ10           (uint32_t)(0x000F8000UL)    // 10th conversion in regular sequence
#define ADC_SQR2_SQ9            (uint32_t)(0x00007C00UL)    // 9th conversion in regular sequence
#define ADC_SQR2_SQ8            (uint32_t)(0x000003E0UL)    // 8th conversion in regular sequence
#define ADC_SQR2_SQ7            (uint32_t)(0x0000001FUL)    // 7th conversion in regular sequence

#define ADC_SQR2_SQ12_Offset    20
#define ADC_SQR2_SQ11_Offset    15
#define ADC_SQR2_SQ10_Offset    10
#define ADC_SQR2_SQ9_Offset     5
#define ADC_SQR2_SQ8_Offset     0

// ADC regular sequence register 3 (ADC_SQR3)

#define ADC_SQR3_SQ6            (uint32_t)(0x3E000000UL)    // 6th conversion in regular sequence
#define ADC_SQR3_SQ5            (uint32_t)(0x01F00000UL)    // 5th conversion in regular sequence
#define ADC_SQR3_SQ4            (uint32_t)(0x000F8000UL)    // 4th conversion in regular sequence
#define ADC_SQR3_SQ3            (uint32_t)(0x00007C00UL)    // 3th conversion in regular sequence
#define ADC_SQR3_SQ2            (uint32_t)(0x000003E0UL)    // 2th conversion in regular sequence
#define ADC_SQR3_SQ1            (uint32_t)(0x0000001FUL)    // 1th conversion in regular sequence

#define ADC_SQR3_SQ5_Offset     20
#define ADC_SQR3_SQ4_Offset     15
#define ADC_SQR3_SQ3_Offset     10
#define ADC_SQR3_SQ2_Offset     5
#define ADC_SQR3_SQ1_Offset     0

// ADC injected sequence register (ADC_JSQR)

#define ADC_JSQR_L              (uint32_t)(0x00300000UL)    // Injected channel sequence length
#define ADC_JSQR_SQ4            (uint32_t)(0x000F8000UL)    // 4th conversion in Injected sequence
#define ADC_JSQR_SQ3            (uint32_t)(0x00007C00UL)    // 3th conversion in Injected sequence
#define ADC_JSQR_SQ2            (uint32_t)(0x000003E0UL)    // 2th conversion in Injected sequence
#define ADC_JSQR_SQ1            (uint32_t)(0x0000001FUL)    // 1th conversion in Injected sequence

#define ADC_JSQR_SQ4_Offset     15
#define ADC_JSQR_SQ3_Offset     10
#define ADC_JSQR_SQ2_Offset     5
#define ADC_JSQR_SQ1_Offset     0

enum {
  ADC_JSQR_L_1 = 0,     // 1 conversation
  ADC_JSQR_L_2 = 1,     // 2 conversations
  ADC_JSQR_L_3 = 2,     // 3 conversations
  ADC_JSQR_L_4 = 3,     // 4 conversations
};

// ADC injected data register x (ADC_JDRx) (x= 1..4)
#define ADC_JDRx_JDATA      (uint32_t)(0x0000FFFFUL)  // Injected data

// ADC regular data register (ADC_DR)
#define ADC_DR_ADC2DATA     (uint32_t)(0xFFFF0000UL)
#define ADC_DR_DATA         (uint32_t)(0x0000FFFFUL)
#define ADC_DR_ADC2DATA_Offset 16

/*---------------------------------------------------------------------------
Universal synchronous asynchronous receiver transmitter (USART)
-----------------------------------------------------------------------------*/
typedef struct {
  __IOM uint32_t  SR;     // Status register (USART_SR)
  __IOM uint32_t  DR;     // Data register (USART_DR)
  __IOM uint32_t  BRR;    // Baud rate register (USART_BRR)
  __IOM uint32_t  CR1;    // Control register 1 (USART_CR1)
  __IOM uint32_t  CR2;    // Control register 2 (USART_CR2)
  __IOM uint32_t  CR3;    // Control register 3 (USART_CR3)
  __IOM uint32_t  GTPR;   // Guard time and prescaler register (USART_GTPR)

} USART_TypeDef;

// Status register (USART_SR)
#define USART_SR_CTS        (uint32_t)(0x00000200UL)  // CTS flag
#define USART_SR_LBD        (uint32_t)(0x00000100UL)  // LIN break detection flag
#define USART_SR_TXE        (uint32_t)(0x00000080UL)  // Transmit data register empty
#define USART_SR_TC         (uint32_t)(0x00000040UL)  // Transmission complete
#define USART_SR_RXNE       (uint32_t)(0x00000020UL)  // Read data register not empty
#define USART_SR_IDLE       (uint32_t)(0x00000010UL)  // IDLE line detected
#define USART_SR_ORE        (uint32_t)(0x00000008UL)  // Overrun error
#define USART_SR_NE         (uint32_t)(0x00000004UL)  // Noise error flag
#define USART_SR_FE         (uint32_t)(0x00000002UL)  // Framing error
#define USART_SR_PE         (uint32_t)(0x00000001UL)  // Parity error

// Data register (USART_DR)
#define USART_DR_DATA7      (uint32_t)(0x0000007FUL)  // Data 7 bit
#define USART_DR_DATA8      (uint32_t)(0x000000FFUL)  // Data 8 bit
#define USART_DR_DATA9      (uint32_t)(0x000001FFUL)  // Data 9 bit

// Baud rate register (USART_BRR)
#define USART_BRR_DIV_Mantissa  (uint32_t)(0x0000FFF0UL)  // mantissa of USARTDIV
#define USART_BRR_DIV_Fraction  (uint32_t)(0x0000000FUL)  // fraction of USARTDIV

// Control register 1 (USART_CR1)
#define USART_CR1_UE      (uint32_t)(0x00002000UL)  // USART enable
#define USART_CR1_M       (uint32_t)(0x00001000UL)  // Word length
#define USART_CR1_WAKE    (uint32_t)(0x00000800UL)  // Wakeup method
#define USART_CR1_PCE     (uint32_t)(0x00000400UL)  // Parity control enable
#define USART_CR1_PS      (uint32_t)(0x00000200UL)  // Parity selection
#define USART_CR1_PEIE    (uint32_t)(0x00000100UL)  // PE interrupt enable
#define USART_CR1_TXEIE   (uint32_t)(0x00000080UL)  // TXE interrupt enable
#define USART_CR1_TCIE    (uint32_t)(0x00000040UL)  // Transmission complete interrupt enable
#define USART_CR1_RXNEIE  (uint32_t)(0x00000020UL)  // RXNE interrupt enable
#define USART_CR1_IDLEIE  (uint32_t)(0x00000010UL)  // IDLE interrupt enable
#define USART_CR1_TE      (uint32_t)(0x00000008UL)  // Transmitter enable
#define USART_CR1_RE      (uint32_t)(0x00000004UL)  // Receiver enable
#define USART_CR1_RWU     (uint32_t)(0x00000002UL)  // Receiver wakeup
#define USART_CR1_SBK     (uint32_t)(0x00000001UL)  // Send break

enum {
  USART_CR1_M_8 = 0,
  USART_CR1_M_9 = USART_CR1_M,
};
enum {
  USART_CR1_WAKE_IDLE = 0,
  USART_CR1_WAKE_ADDRESS = USART_CR1_WAKE,
};
enum {
  USART_CR1_PS_EVEN = 0,
  USART_CR1_PS_ODD = USART_CR1_PS,
};
enum {
  USART_CR1_RWU_ACTIVE_RECEIVER = 0,
  USART_CR1_RWU_MUTE_RECEIVER = USART_CR1_RWU,
};

// Control register 2 (USART_CR2)

#define USART_CR2_LINEN     (uint32_t)(0x00004000UL)  // LIN mode enable
#define USART_CR2_STOP      (uint32_t)(0x00003000UL)  // STOP bits
#define USART_CR2_CLKEN     (uint32_t)(0x00000800UL)  // Clock enable
#define USART_CR2_CPOL      (uint32_t)(0x00000400UL)  // Clock polarity
#define USART_CR2_CPHA      (uint32_t)(0x00000200UL)  // Clock phase
#define USART_CR2_LBCL      (uint32_t)(0x00000100UL)  // Last bit clock pulse
#define USART_CR2_LBDIE     (uint32_t)(0x00000040UL)  // LIN break detection interrupt enable
#define USART_CR2_LBDL      (uint32_t)(0x00000020UL)  // lin break detection length
#define USART_CR2_ADD       (uint32_t)(0x0000000FUL)  // Address of the USART node

#define USART_CR2_STOP_Offset 12
enum {
  USART_CR2_STOP_1    = 0,
  USART_CR2_STOP_0d5  = 1 << USART_CR2_STOP_Offset,
  USART_CR2_STOP_2    = 2 << USART_CR2_STOP_Offset,
  USART_CR2_STOP_1d5  = 3 << USART_CR2_STOP_Offset,
};
enum {
  USART_CR2_CPOL_LOW = 0,
  USART_CR2_CPOL_HIGH = USART_CR2_CPOL,
};
enum {
  USART_CR2_CPHA_FIRST = 0,
  USART_CR2_CPHA_SECOND = USART_CR2_CPHA,
};

// Control register 3 (USART_CR3)

#define USART_CR3_CTSIE     (uint32_t)(0x00000400UL)  // CTS interrupt enable
#define USART_CR3_CTSE      (uint32_t)(0x00000200UL)  // CTS enable
#define USART_CR3_RTSE      (uint32_t)(0x00000100UL)  // RTS enable
#define USART_CR3_DMAT      (uint32_t)(0x00000080UL)  // DMA enable transmitter
#define USART_CR3_DMAR      (uint32_t)(0x00000040UL)  // DMA enable receiver
#define USART_CR3_SCEN      (uint32_t)(0x00000020UL)  // Smartcard mode enable
#define USART_CR3_NACK      (uint32_t)(0x00000010UL)  // Smartcard NACK enable
#define USART_CR3_HDSEL     (uint32_t)(0x00000008UL)  // Half-duplex selection
#define USART_CR3_IRLP      (uint32_t)(0x00000004UL)  // IrDA low-power
#define USART_CR3_IREN      (uint32_t)(0x00000002UL)  // IrDA mode enable
#define USART_CR3_EIE       (uint32_t)(0x00000001UL)  // Error interrupt enable

// Guard time and prescaler register (USART_GTPR)

#define USART_GTPR_GT       (uint32_t)(0x0000FF00UL)  // Guard time value
#define USART_GTPR_PSC      (uint32_t)(0x000000FFUL)  // Prescaler value

#define USART_GTPR_PSC_SMARTCARD(n) (((uint)(n/2))&(0x1F))

/*---------------------------------------------------------------------------
Inter-integrated circuit (I2C) interface
-----------------------------------------------------------------------------*/
typedef struct {
    __IOM uint32_t  CR1;    // I2C Control register 1 (I2C_CR1)
    __IOM uint32_t  CR2;    // I2C Control register 2 (I2C_CR2)
    __IOM uint32_t  OAR1;   // I2C Own address register 1 (I2C_OAR1)
    __IOM uint32_t  OAR2;   // I2C Own address register 2 (I2C_OAR2)
    __IOM uint32_t  DR;     // I2C Data register (I2C_DR)
    __IOM uint32_t  SR1;    // I2C Status register 1 (I2C_SR1)
    __IOM uint32_t  SR2;    // I2C Status register 2 (I2C_SR2)
    __IOM uint32_t  CCR;    // I2C Clock control register (I2C_CCR)
    __IOM uint32_t  TRISE;  // I2C TRISE register (I2C_TRISE)
} I2C_TypeDef;

// I2C Control register 1 (I2C_CR1)

#define I2C_CR1_SWRST       (uint32_t)(0x00008000UL)    // Software reset
#define I2C_CR1_ALERT       (uint32_t)(0x00002000UL)    // SMBus alert
#define I2C_CR1_PEC         (uint32_t)(0x00001000UL)    // Packet error checking
#define I2C_CR1_POS         (uint32_t)(0x00000800UL)    // Acknowledge/PEC Position (for data reception)
#define I2C_CR1_ACK         (uint32_t)(0x00000400UL)    // Acknowledge enable
#define I2C_CR1_STOP        (uint32_t)(0x00000200UL)    // Stop generation
#define I2C_CR1_START       (uint32_t)(0x00000100UL)    // Start generation
#define I2C_CR1_NOSTRETCH   (uint32_t)(0x00000080UL)    // Clock stretching disable (Slave mode)
#define I2C_CR1_ENGC        (uint32_t)(0x00000040UL)    // General call enable
#define I2C_CR1_ENPEC       (uint32_t)(0x00000020UL)    // PEC enable
#define I2C_CR1_ENARP       (uint32_t)(0x00000010UL)    // ARP enable
#define I2C_CR1_SMBTYPE     (uint32_t)(0x00000008UL)    // SMBus type
#define I2C_CR1_SMBUS       (uint32_t)(0x00000002UL)    // SMBus mode
#define I2C_CR1_PE          (uint32_t)(0x00000001UL)    // Peripheral enable

// I2C Control register 2 (I2C_CR2)

#define I2C_CR2_LAST        (uint32_t)(0x00001000UL)    // DMA last transfer
#define I2C_CR2_DMAEN       (uint32_t)(0x00000800UL)    // DMA requests enable
#define I2C_CR2_ITBUFEN     (uint32_t)(0x00000400UL)    // Buffer interrupt enable
#define I2C_CR2_ITEVTEN     (uint32_t)(0x00000200UL)    // Event interrupt enable
#define I2C_CR2_ITERREN     (uint32_t)(0x00000100UL)    // Error interrupt enable
#define I2C_CR2_FREQ        (uint32_t)(0x0000003FUL)    // Peripheral clock frequency

// I2C Own address register 1 (I2C_OAR1)

#define I2C_OAR1_ADDMODE    (uint32_t)(0x00008000UL)    // Addressing mode (slave mode)
#define I2C_OAR1_ADDR_10BIT (uint32_t)(0x000003FFUL)    // 10-bit address
#define I2C_OAR1_ADDR_7BIT  (uint32_t)(0x000000FEUL)    // 7-bit address
#define I2C_OAR1_ADDR_7BIT_Offset 1

enum {
  I2C_OAR1_ADDMODE_7BIT = 0,
  I2C_OAR1_ADDMODE_10BIT = I2C_OAR1_ADDMODE,
};

// I2C Own address register 2 (I2C_OAR2)

#define I2C_OAR2_ADDR_7BIT  (uint32_t)(0x000000FEUL)    // 7-bit address
#define I2C_OAR2_ADDR_7BIT_Offset 1
#define I2C_OAR2_ENDUAL     (uint32_t)(0x00000001UL)    // Dual addressing mode enable

// I2C Data register (I2C_DR)
#define I2C_DR_DATA         (uint32_t)(0x000000FFUL)    // 8-bit data register

// I2C Status register 1 (I2C_SR1)

#define I2C_SR1_SMBALERT    (uint32_t)(0x00008000UL)    // SMBus alert
#define I2C_SR1_TIMEOUT     (uint32_t)(0x00004000UL)    // Timeout or Tlow error
#define I2C_SR1_PECERR      (uint32_t)(0x00001000UL)    // PEC Error in reception
#define I2C_SR1_OVR         (uint32_t)(0x00000800UL)    // Overrun/Underrun
#define I2C_SR1_AF          (uint32_t)(0x00000400UL)    // Acknowledge failure
#define I2C_SR1_ARLO        (uint32_t)(0x00000200UL)    // Arbitration lost (master mode)
#define I2C_SR1_BERR        (uint32_t)(0x00000100UL)    // Bus error
#define I2C_SR1_TXE         (uint32_t)(0x00000080UL)    // Data register empty (transmitters)
#define I2C_SR1_RXNE        (uint32_t)(0x00000040UL)    // Data register not empty (receivers)
#define I2C_SR1_STOPF       (uint32_t)(0x00000010UL)    // Stop detection (slave mode)
#define I2C_SR1_ADD10       (uint32_t)(0x00000008UL)    // 10-bit header sent (Master mode)
#define I2C_SR1_BTF         (uint32_t)(0x00000004UL)    // Byte transfer finished
#define I2C_SR1_ADDR        (uint32_t)(0x00000002UL)    // Address sent (master mode)/matched (slave mode)
#define I2C_SR1_SB          (uint32_t)(0x00000001UL)    // Start bit (Master mode)

// I2C Status register 2 (I2C_SR2)

#define I2C_SR2_PEC         (uint32_t)(0x0000FF00UL)    // Packet error checking register
#define I2C_SR2_DUALF       (uint32_t)(0x00000080UL)    // Dual flag (Slave mode)
#define I2C_SR2_SMBHOST     (uint32_t)(0x00000040UL)    // SMBus host header (Slave mode)
#define I2C_SR2_SMBDEFAULT  (uint32_t)(0x00000020UL)    // SMBus device default address (Slave mode)
#define I2C_SR2_GENCALL     (uint32_t)(0x00000010UL)    // General call address (Slave mode)
#define I2C_SR2_TRA         (uint32_t)(0x00000004UL)    // Transmitter/receiver
#define I2C_SR2_BUSY        (uint32_t)(0x00000002UL)    // Bus busy
#define I2C_SR2_MSL         (uint32_t)(0x00000001UL)    // Master/slave

// I2C TRISE register (I2C_TRISE)

#define I2C_TRISE_TRISE     (uint32_t)(0x000000FFUL)    // Maximum rise time in Fm/Sm mode (Master mode)

/* --------  End of section using anonymous unions and disabling warnings  -------- */
#if   defined (__CC_ARM)
  #pragma pop
#elif defined (__ICCARM__)
  /* leave anonymous unions enabled */
#elif (defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050))
  #pragma clang diagnostic pop
#elif defined (__GNUC__)
  /* anonymous unions are enabled by default */
#elif defined (__TMS470__)
  /* anonymous unions are enabled by default */
#elif defined (__TASKING__)
  #pragma warning restore
#elif defined (__CSMC__)
  /* anonymous unions are enabled by default */
#else
  #warning Not supported compiler type
#endif


/* ========================================================================= */
/* ============     Device Specific Peripheral Address Map      ============ */
/* ========================================================================= */

#define FLASH_MEMORY_BASE                         (0x08000000UL)                            /* FLASH (ROM) Memory base address */
#define SYSTEM_MEMORY_BASE                        (0x1FFFF000UL)                            /* System memory base address */
#define OPTION_BASE                               (0x1FFFF800UL)                            /* Options base */

#define TIM2_BASE                                 (0x40000000UL)                            /* TIM2 Timer base address */
#define TIM3_BASE                                 (0x40000400UL)                            /* TIM3 Timer base address */
#define TIM4_BASE                                 (0x40000800UL)                            /* TIM4 Timer base address */
#define RTC_BASE                                  (0x40002800UL)                            /* RTC Timer base address */
#define WWDG_BASE                                 (0x40002C00UL)                            /* WWDGT Timer base address */
#define IWDG_BASE                                 (0x40003000UL)                            /* IWDGT Timer base address */
#define SPI2_ABSE                                 (0x40003800UL)                            /* SPI2 base address */
#define USART2_BASE                               (0x40004400UL)                            /* USART2 base address */
#define USART3_BASE                               (0x40004800UL)                            /* USART3 base address */
#define I2C1_BASE                                 (0x40005400UL)                            /* I2C1 base address */
#define I2C2_BASE                                 (0x40005800UL)                            /* I2C2 base address */
#define USB_BASE                                  (0x40005C00UL)                            /* USB registers base address */
#define bxCAN_BASE                                (0x40006400UL)                            /* bxCAN base address */
#define BKP_BASE                                  (0x40006C00UL)                            /* BKP base address */
#define PWR_BASE                                  (0x40007000UL)                            /* PWR base address */
#define AFIO_BASE                                 (0x40010000UL)                            /* AFIO base address */
#define EXTI_BASE                                 (0x40010400UL)                            /* EXTI base address */
#define GPIOA_BASE                                (0x40010800UL)                            /* GPIO port A base address */
#define GPIOB_BASE                                (0x40010C00UL)                            /* GPIO port B base address */
#define GPIOC_BASE                                (0x40011000UL)                            /* GPIO port C base address */
#define GPIOD_BASE                                (0x40011400UL)                            /* GPIO port D base address */
#define GPIOE_BASE                                (0x40011800UL)                            /* GPIO port E base address */
#define ADC1_BASE                                 (0x40012400UL)                            /* ADC1 base address */
#define ADC2_BASE                                 (0x40012800UL)                            /* ADC1 base address */
#define TIM1_BASE                                 (0x40012C00UL)                            /* TIM1 Timer base address */
#define SPI1_BASE                                 (0x40013000UL)                            /* SPI1 base address */
#define USART1_BASE                               (0x40013800UL)                            /* USART1 base address */
#define DMA_BASE                                  (0x40020000UL)                            /* DMA base address */
#define RCC_BASE                                  (0x40021000UL)                            /* RCC base address */
#define FLASH_BASE                                (0x40022000UL)                            /* FLASH base address */
#define CRC_BASE                                  (0x40023000UL)                            /* CRC base address */

#define MEMSIZE_BASE                              (0x1FFFF7E0UL)                            /* Memory size registers */
#define UDEV_ID_BASE                              (0x1FFFF7E8UL)                            /* Unique device ID register (96 bits) */


/*---------------------------------------------------------------------------
Flash memory allocation for STM32F103xx medium density perfomance line devices
-----------------------------------------------------------------------------*/
#define __FLASH_MEMORY_PAGE_COUNT                 128
#define __FLASH_MEMORY_PAGE_SIZE                  0x400
#define __FLASH_MEMORY_PAGE_VALID(n)              ((uint8_t)(n) < __FLASH_MEMORY_PAGE_COUNT)

#define FLASH_MEMORY_PAGE(n)                      (PAGE_VALID(n) ? \
                                                      (volatile uint32_t*)(FLASH_MEMORY_BASE + n * __FLASH_MEMORY_PAGE_SIZE) : \
                                                      (volatile uint32_t*)-1)

#define FLASH_OPTION_BYTE(n)                      ((uint8_t)(n) < 16 ? OPTION_BASE + n : -1)

/* ========================================================================= */
/* ============             Peripheral declaration              ============ */
/* ========================================================================= */

#define MEMSIZE           ((MEMSIZE_TypeDef *)  MEMSIZE_BASE)
#define UDEV_ID           ((UDEV_ID_TypeDef *)  UDEV_ID_BASE)

#define FLASH             ((FLASH_TypeDef *)  FLASH_BASE)
#define RCC               ((RCC_TypeDef *)    RCC_BASE)
#define GPIOA             ((GPIO_TypeDef *)   GPIOA_BASE)
#define GPIOB             ((GPIO_TypeDef *)   GPIOB_BASE)
#define GPIOC             ((GPIO_TypeDef *)   GPIOC_BASE)
#define GPIOD             ((GPIO_TypeDef *)   GPIOD_BASE)
#define GPIOE             ((GPIO_TypeDef *)   GPIOE_BASE)
#define AFIO              ((AFIO_TypeDef *)   AFIO_BASE)
#define CRC               ((CRC_TypeDef *)    CRC_BASE)
#define EXTI              ((EXTI_TypeDef *)   EXTI_BASE)
#define PWR               ((PWR_TypeDef *)    PWR_BASE)
#define BKP               ((BKP_TypeDef *)    BKP_BASE)
#define WWDG              ((WWDG_TypeDef *)   WWDG_BASE)
#define IDWG              ((IDWG_TypeDef *)   IWDG_BASE)
#define RTC               ((RTC_TypeDef *)    RTC_BASE)
#define DMA               ((DMA_TypeDef *)    DMA_BASE)
#define ADC1              ((ADC_TypeDef *)    ADC1_BASE)
#define ADC2              ((ADC_TypeDef *)    ADC2_BASE)
#define USART1            ((USART_TypeDef *)  USART1_BASE)
#define USART2            ((USART_TypeDef *)  USART2_BASE)
#define USART3            ((USART_TypeDef *)  USART3_BASE)
#define I2C1              ((I2C_TypeDef *)    I2C1_BASE)
#define I2C2              ((I2C_TypeDef *)    I2C2_BASE)

/* ToDo: Add here your device peripherals pointer definitions
         following is an example for timer */


/* Макросы манипуляциями битовыми полями регистров */

#define BITS_GET(Reg, Mask)   ((Reg) & (Mask))
#define BITS_SET(Reg, Mask)   (Reg) |= (Mask)
#define BITS_CLEAR(Reg, Mask) (Reg) &= ~(Mask)
#define BITS_MODIFY(Reg, Clear, Set)    BITS_CLEAR(Reg, Clear); BITS_SET(Reg, Set)

#define REG_GET(Reg)          (Reg)
#define REG_CLEAR(Reg)        (Reg) = 0
#define REG_SET(Reg, Val)     (Reg) = (Val)

#ifdef __cplusplus
}
#endif

#endif  /* STM32F103XX_H */
