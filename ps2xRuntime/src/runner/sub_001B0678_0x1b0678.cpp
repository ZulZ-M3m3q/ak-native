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

// Function: sub_001B0678
// Address: 0x1b0678 - 0x1b06e8
void sub_001B0678_0x1b0678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0678_0x1b0678");
#endif

    switch (ctx->pc) {
        case 0x1b06acu: goto label_1b06ac;
        case 0x1b06d8u: goto label_1b06d8;
        default: break;
    }

    ctx->pc = 0x1b0678u;

    // 0x1b0678: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1b0678u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b067c: 0x278fa088  addiu       $t7, $gp, -0x5F78
    ctx->pc = 0x1b067cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942856));
    // 0x1b0680: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b0680u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b0684: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1b0684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1b0688: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1b0688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b068c: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B068Cu;
    {
        const bool branch_taken_0x1b068c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B068Cu;
        // 0x1b0690: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b068c) {
            ctx->pc = 0x1B06D0u;
            goto label_1b06d0;
        }
    }
    ctx->pc = 0x1B0694u;
    // 0x1b0694: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b0694u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0698: 0xae7824  and         $t7, $a1, $t6
    ctx->pc = 0x1b0698u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
    // 0x1b069c: 0x15ee000e  bne         $t7, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x1B069Cu;
    {
        const bool branch_taken_0x1b069c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B06A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B069Cu;
        // 0x1b06a0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b069c) {
            ctx->pc = 0x1B06D8u;
            goto label_1b06d8;
        }
    }
    ctx->pc = 0x1B06A4u;
    // 0x1b06a4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b06a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b06a8: 0xaf7825  or          $t7, $a1, $t7
    ctx->pc = 0x1b06a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
label_1b06ac:
    // 0x1b06ac: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b06acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b06b0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b06b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b06b4: 0x35ce000a  ori         $t6, $t6, 0xA
    ctx->pc = 0x1b06b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)10);
    // 0x1b06b8: 0x1ee2825  or          $a1, $t7, $t6
    ctx->pc = 0x1b06b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b06bc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b06bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b06c0: 0xddcfbc00  ld          $t7, -0x4400($t6)
    ctx->pc = 0x1b06c0u;
    SET_GPR_U64(ctx, 15, FAST_READ64(0x37BC00u));
    // 0x1b06c4: 0x71e52b89  pcpyld      $a1, $t7, $a1
    ctx->pc = 0x1b06c4u;
    SET_GPR_VEC(ctx, 5, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 5)));
    // 0x1b06c8: 0x7c450000  sq          $a1, 0x0($v0)
    ctx->pc = 0x1b06c8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 5));
    // 0x1b06cc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1b06ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1b06d0:
    // 0x1b06d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B06D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B06D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B06D8u;
label_1b06d8:
    // 0x1b06d8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b06d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b06dc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1B06DCu;
    {
        const bool branch_taken_0x1b06dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B06DCu;
        // 0x1b06e0: 0xaf7824  and         $t7, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b06dc) {
            ctx->pc = 0x1B06ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b06ac;
        }
    }
    ctx->pc = 0x1B06E4u;
    // 0x1b06e4: 0x0  nop
    ctx->pc = 0x1b06e4u;
    // NOP
    ctx->pc = 0x1b06e8u;
}
