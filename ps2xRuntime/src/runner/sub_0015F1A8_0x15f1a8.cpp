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

// Function: sub_0015F1A8
// Address: 0x15f1a8 - 0x15f230
void sub_0015F1A8_0x15f1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F1A8_0x15f1a8");
#endif

    switch (ctx->pc) {
        case 0x15f1f0u: goto label_15f1f0;
        case 0x15f1fcu: goto label_15f1fc;
        case 0x15f204u: goto label_15f204;
        case 0x15f214u: goto label_15f214;
        default: break;
    }

    ctx->pc = 0x15f1a8u;

    // 0x15f1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f1ac: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f1b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f1b4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f1b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f1b8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f1bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f1c0: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f1c4: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f1c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f1c8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15f1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15f1cc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f1d0: 0x5c00012  bltz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x15F1D0u;
    {
        const bool branch_taken_0x15f1d0 = (GPR_S64(ctx, 14) < 0);
        if (branch_taken_0x15f1d0) {
            ctx->pc = 0x15F21Cu;
            goto label_15f21c;
        }
    }
    ctx->pc = 0x15F1D8u;
    // 0x15f1d8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f1d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f1dc: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x15f1dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15f1e0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F1E0u;
    {
        const bool branch_taken_0x15f1e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f1e0) {
            ctx->pc = 0x15F1F0u;
            goto label_15f1f0;
        }
    }
    ctx->pc = 0x15F1E8u;
    // 0x15f1e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15F1E8u;
    {
        const bool branch_taken_0x15f1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f1e8) {
            ctx->pc = 0x15F21Cu;
            goto label_15f21c;
        }
    }
    ctx->pc = 0x15F1F0u;
label_15f1f0:
    // 0x15f1f0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15f1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15f1f4: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15F1F4u;
    SET_GPR_U32(ctx, 31, 0x15F1FCu);
    ctx->pc = 0x15F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1F4u;
    // 0x15f1f8: 0x248485d0  addiu       $a0, $a0, -0x7A30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15F1F4u, 0x15F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1FCu;
label_15f1fc:
    // 0x15f1fc: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F1FCu;
    SET_GPR_U32(ctx, 31, 0x15F204u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F1FCu, 0x15F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F204u;
label_15f204:
    // 0x15f204: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f204u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f208: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f20c: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F20Cu;
    SET_GPR_U32(ctx, 31, 0x15F214u);
    ctx->pc = 0x15F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F20Cu;
    // 0x15f210: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F20Cu, 0x15F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F214u;
label_15f214:
    // 0x15f214: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15f214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15f218: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
label_15f21c:
    // 0x15f21c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f21cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f220: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f220u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f224: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f228: 0x3e00008  jr          $ra
    ctx->pc = 0x15F228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F228u;
        // 0x15f22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F230u;
}
