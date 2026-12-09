#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001D2468
// Address: 0x1d2468 - 0x1d27e0
void sub_001D2468_0x1d2468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2468_0x1d2468");
#endif

    ctx->pc = 0x1d2468u;

    // 0x1d2468: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x1d2468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1d246c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1d246cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2470: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d2474: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2474u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2478: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d247c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d247cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2480: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2480u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2484: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2488: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d248c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d248cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2490: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2490u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2494: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2498: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d249c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d249cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d24a0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d24a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d24a4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d24a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d24a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d24a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d24ac: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d24acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d24b0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d24b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d24b4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d24b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d24b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d24b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d24bc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d24bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d24c0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d24c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d24c4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d24c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d24c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d24c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d24cc: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d24ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d24d0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d24d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d24d4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d24d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d24d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d24d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d24dc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d24dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d24e0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d24e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d24e4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d24e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d24e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d24e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d24ec: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d24ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d24f0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d24f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d24f4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d24f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d24f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d24f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d24fc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d24fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2500: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2500u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2504: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2508: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d250c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d250cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2510: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2510u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2514: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2518: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d251c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d251cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2520: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2520u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2524: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2528: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d252c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d252cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2530: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2530u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2534: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2538: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d253c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d253cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2540: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2540u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2544: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2548: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d254c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d254cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2550: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2550u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2554: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2558: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d255c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d255cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2560: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2560u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2564: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2568: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d256c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d256cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2570: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2570u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2574: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2578: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d257c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d257cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2580: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2580u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2584: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2588: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d258c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d258cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2590: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2590u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2594: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2598: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d259c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d259cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d25a0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d25a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d25a4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d25a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d25a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d25a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d25ac: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d25acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d25b0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d25b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d25b4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d25b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d25b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d25b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d25bc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d25bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d25c0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d25c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d25c4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d25c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d25c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d25c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d25cc: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d25ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d25d0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d25d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d25d4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d25d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d25d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d25d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d25dc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d25dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d25e0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d25e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d25e4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d25e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d25e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d25e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d25ec: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d25ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d25f0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d25f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d25f4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d25f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d25f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d25f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d25fc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d25fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2600: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2600u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2604: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2608: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d260c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d260cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2610: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2610u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2614: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2618: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d261c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d261cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2620: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2620u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2624: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2628: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d262c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d262cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2630: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2630u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2634: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2638: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d263c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d263cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2640: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2640u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2644: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2648: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d264c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d264cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2650: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2650u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2654: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2658: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d265c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d265cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2660: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2660u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2664: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2668: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d266c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d266cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2670: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2670u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2674: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2678: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d267c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d267cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2680: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2680u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2684: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2688: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d268c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d268cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2690: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2690u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2694: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2698: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d269c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d269cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d26a0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d26a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d26a4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d26a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d26a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d26a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d26ac: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d26acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d26b0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d26b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d26b4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d26b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d26b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d26b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d26bc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d26bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d26c0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d26c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d26c4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d26c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d26c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d26c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d26cc: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d26ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d26d0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d26d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d26d4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d26d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d26d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d26d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d26dc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d26dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d26e0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d26e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d26e4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d26e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d26e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d26e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d26ec: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d26ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d26f0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d26f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d26f4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d26f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d26f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d26f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d26fc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d26fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2700: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2700u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2704: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2708: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d270c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d270cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2710: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2710u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2714: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2718: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d271c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d271cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2720: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2720u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2724: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2728: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d272c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d272cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2730: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2730u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2734: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2738: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d273c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d273cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2740: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2740u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2744: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2748: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d274c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d274cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2750: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2750u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2754: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2758: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d275c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d275cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2760: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2760u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2764: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2768: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d276c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d276cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2770: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2770u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2774: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2778: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d277c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d277cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d2780: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d2780u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2784: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d2784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2788: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d278c: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d278cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d2790: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d2790u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2794: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d2794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d2798: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d279c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d279cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d27a0: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x1d27a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d27a4: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d27a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d27a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d27a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d27ac: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d27acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d27b0: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x1d27b0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d27b4: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x1d27b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d27b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d27b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d27bc: 0x4d6821  addu        $t5, $v0, $t5
    ctx->pc = 0x1d27bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1d27c0: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d27c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d27c4: 0x31a200ff  andi        $v0, $t5, 0xFF
    ctx->pc = 0x1d27c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1d27c8: 0x908e0001  lbu         $t6, 0x1($a0)
    ctx->pc = 0x1d27c8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1d27cc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d27ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d27d0: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x1d27d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d27d4: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d27d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d27d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D27D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27D8u;
        // 0x1d27dc: 0x31c200ff  andi        $v0, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D27D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D27E0u;
}
