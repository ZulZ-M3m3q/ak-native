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

// Function: sub_00196428
// Address: 0x196428 - 0x196510
void sub_00196428_0x196428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196428_0x196428");
#endif

    switch (ctx->pc) {
        case 0x196438u: goto label_196438;
        case 0x196480u: goto label_196480;
        case 0x1964c8u: goto label_1964c8;
        default: break;
    }

    ctx->pc = 0x196428u;

    // 0x196428: 0x248c0040  addiu       $t4, $a0, 0x40
    ctx->pc = 0x196428u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19642c: 0x240e07ff  addiu       $t6, $zero, 0x7FF
    ctx->pc = 0x19642cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x196430: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x196430u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x196434: 0x180782d  daddu       $t7, $t4, $zero
    ctx->pc = 0x196434u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_196438:
    // 0x196438: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x196438u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x19643c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19643cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x196440: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x196440u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x196444: 0x0  nop
    ctx->pc = 0x196444u;
    // NOP
    // 0x196448: 0x0  nop
    ctx->pc = 0x196448u;
    // NOP
    // 0x19644c: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19644Cu;
    {
        const bool branch_taken_0x19644c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x196450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19644Cu;
        // 0x196450: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19644c) {
            ctx->pc = 0x196438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196438;
        }
    }
    ctx->pc = 0x196454u;
    // 0x196454: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x196454u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x196458: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x196458u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x19645c: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x19645cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x196460: 0x35ce4080  ori         $t6, $t6, 0x4080
    ctx->pc = 0x196460u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16512);
    // 0x196464: 0xade04008  sw          $zero, 0x4008($t7)
    ctx->pc = 0x196464u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16392), GPR_U32(ctx, 0));
    // 0x196468: 0x8e6021  addu        $t4, $a0, $t6
    ctx->pc = 0x196468u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x19646c: 0xade04000  sw          $zero, 0x4000($t7)
    ctx->pc = 0x19646cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16384), GPR_U32(ctx, 0));
    // 0x196470: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x196470u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196474: 0xade04004  sw          $zero, 0x4004($t7)
    ctx->pc = 0x196474u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
    // 0x196478: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x196478u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19647c: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x19647cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_196480:
    // 0x196480: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x196480u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x196484: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x196484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x196488: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x196488u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x19648c: 0x0  nop
    ctx->pc = 0x19648cu;
    // NOP
    // 0x196490: 0x0  nop
    ctx->pc = 0x196490u;
    // NOP
    // 0x196494: 0x15edfffa  bne         $t7, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x196494u;
    {
        const bool branch_taken_0x196494 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x196498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196494u;
        // 0x196498: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196494) {
            ctx->pc = 0x196480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196480;
        }
    }
    ctx->pc = 0x19649Cu;
    // 0x19649c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x19649cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1964a0: 0x3c0e0002  lui         $t6, 0x2
    ctx->pc = 0x1964a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)2 << 16));
    // 0x1964a4: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1964a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1964a8: 0x35ce80c0  ori         $t6, $t6, 0x80C0
    ctx->pc = 0x1964a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32960);
    // 0x1964ac: 0xade04008  sw          $zero, 0x4008($t7)
    ctx->pc = 0x1964acu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16392), GPR_U32(ctx, 0));
    // 0x1964b0: 0x8e6021  addu        $t4, $a0, $t6
    ctx->pc = 0x1964b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1964b4: 0xade04000  sw          $zero, 0x4000($t7)
    ctx->pc = 0x1964b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16384), GPR_U32(ctx, 0));
    // 0x1964b8: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x1964b8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964bc: 0xade04004  sw          $zero, 0x4004($t7)
    ctx->pc = 0x1964bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
    // 0x1964c0: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1964c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1964c4: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x1964c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1964c8:
    // 0x1964c8: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x1964c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x1964cc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1964ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1964d0: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x1964d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x1964d4: 0x0  nop
    ctx->pc = 0x1964d4u;
    // NOP
    // 0x1964d8: 0x0  nop
    ctx->pc = 0x1964d8u;
    // NOP
    // 0x1964dc: 0x15edfffa  bne         $t7, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1964DCu;
    {
        const bool branch_taken_0x1964dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1964E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1964DCu;
        // 0x1964e0: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1964dc) {
            ctx->pc = 0x1964C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1964c8;
        }
    }
    ctx->pc = 0x1964E4u;
    // 0x1964e4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1964e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1964e8: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1964e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1964ec: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1964ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1964f0: 0x35ce4080  ori         $t6, $t6, 0x4080
    ctx->pc = 0x1964f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16512);
    // 0x1964f4: 0xade04008  sw          $zero, 0x4008($t7)
    ctx->pc = 0x1964f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16392), GPR_U32(ctx, 0));
    // 0x1964f8: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x1964f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1964fc: 0xade04000  sw          $zero, 0x4000($t7)
    ctx->pc = 0x1964fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16384), GPR_U32(ctx, 0));
    // 0x196500: 0xade04004  sw          $zero, 0x4004($t7)
    ctx->pc = 0x196500u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
    // 0x196504: 0x3e00008  jr          $ra
    ctx->pc = 0x196504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196504u;
        // 0x196508: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19650Cu;
    // 0x19650c: 0x0  nop
    ctx->pc = 0x19650cu;
    // NOP
    ctx->pc = 0x196510u;
}
