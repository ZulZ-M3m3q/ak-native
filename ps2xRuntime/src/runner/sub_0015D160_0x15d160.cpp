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

// Function: sub_0015D160
// Address: 0x15d160 - 0x15d210
void sub_0015D160_0x15d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D160_0x15d160");
#endif

    switch (ctx->pc) {
        case 0x15d174u: goto label_15d174;
        case 0x15d18cu: goto label_15d18c;
        case 0x15d1acu: goto label_15d1ac;
        case 0x15d1d8u: goto label_15d1d8;
        case 0x15d1ecu: goto label_15d1ec;
        default: break;
    }

    ctx->pc = 0x15d160u;

    // 0x15d160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15d160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15d164: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15d164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15d168: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15d168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15d16c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15d16cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d170: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x15d170u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_15d174:
    // 0x15d174: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15d174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d178: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x15d178u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15d17c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15D17Cu;
    {
        const bool branch_taken_0x15d17c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d17c) {
            ctx->pc = 0x15D18Cu;
            goto label_15d18c;
        }
    }
    ctx->pc = 0x15D184u;
    // 0x15d184: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x15D184u;
    {
        const bool branch_taken_0x15d184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d184) {
            ctx->pc = 0x15D1D8u;
            goto label_15d1d8;
        }
    }
    ctx->pc = 0x15D18Cu;
label_15d18c:
    // 0x15d18c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15d18cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d190: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15d190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15d194: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15d198: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d198u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d19c: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x15d19cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x15d1a0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15d1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d1a4: 0xc0585a2  jal         func_161688
    ctx->pc = 0x15D1A4u;
    SET_GPR_U32(ctx, 31, 0x15D1ACu);
    ctx->pc = 0x15D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D1A4u;
    // 0x15d1a8: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161688u, 0x15D1A4u, 0x15D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D1ACu;
label_15d1ac:
    // 0x15d1ac: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15d1acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d1b0: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15d1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15d1b4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15d1b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15d1b8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d1bc: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x15d1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x15d1c0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15d1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15d1c4: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x15d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x15d1c8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15d1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d1cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15d1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15d1d0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x15D1D0u;
    {
        const bool branch_taken_0x15d1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1D0u;
        // 0x15d1d4: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d1d0) {
            ctx->pc = 0x15D174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d174;
        }
    }
    ctx->pc = 0x15D1D8u;
label_15d1d8:
    // 0x15d1d8: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x15d1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x15d1dc: 0x24846410  addiu       $a0, $a0, 0x6410
    ctx->pc = 0x15d1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25616));
    // 0x15d1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d1e4: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15D1E4u;
    SET_GPR_U32(ctx, 31, 0x15D1ECu);
    ctx->pc = 0x15D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D1E4u;
    // 0x15d1e8: 0x24060630  addiu       $a2, $zero, 0x630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15D1E4u, 0x15D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D1ECu;
label_15d1ec:
    // 0x15d1ec: 0xaf8092f0  sw          $zero, -0x6D10($gp)
    ctx->pc = 0x15d1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939376), GPR_U32(ctx, 0));
    // 0x15d1f0: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15d1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15d1f4: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x15d1f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x15d1f8: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15d1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15d1fc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15d1fcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d200: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15d200u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d204: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15d204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15d208: 0x3e00008  jr          $ra
    ctx->pc = 0x15D208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D208u;
        // 0x15d20c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D210u;
}
