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

// Function: sub_001BC528
// Address: 0x1bc528 - 0x1bc568
void sub_001BC528_0x1bc528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC528_0x1bc528");
#endif

    ctx->pc = 0x1bc528u;

    // 0x1bc528: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bc528u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bc52c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1bc52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1bc530: 0xddaf0038  ld          $t7, 0x38($t5)
    ctx->pc = 0x1bc530u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x1bc534: 0xf77ba  dsrl        $t6, $t7, 30
    ctx->pc = 0x1bc534u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) >> 30);
    // 0x1bc538: 0xf7eba  dsrl        $t7, $t7, 26
    ctx->pc = 0x1bc538u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 26);
    // 0x1bc53c: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1bc53cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1bc540: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1bc540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1bc544: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bc544u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bc548: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1bc548u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1bc54c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bc54cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bc550: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1bc550u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1bc554: 0x1c27007  srav        $t6, $v0, $t6
    ctx->pc = 0x1bc554u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 14) & 0x1F));
    // 0x1bc558: 0x1e21007  srav        $v0, $v0, $t7
    ctx->pc = 0x1bc558u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 15) & 0x1F));
    // 0x1bc55c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bc55cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bc560: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC560u;
        // 0x1bc564: 0x4e1025  or          $v0, $v0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC568u;
}
