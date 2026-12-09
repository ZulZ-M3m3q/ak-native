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

// Function: sub_0014DEC8
// Address: 0x14dec8 - 0x14df80
void sub_0014DEC8_0x14dec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DEC8_0x14dec8");
#endif

    switch (ctx->pc) {
        case 0x14df24u: goto label_14df24;
        case 0x14df40u: goto label_14df40;
        case 0x14df60u: goto label_14df60;
        default: break;
    }

    ctx->pc = 0x14dec8u;

    // 0x14dec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14dec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14decc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14deccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14ded0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14ded0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14ded4: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14ded4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14ded8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14ded8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14dedc: 0x56900  sll         $t5, $a1, 4
    ctx->pc = 0x14dedcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14dee0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14dee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14dee4: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14dee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14dee8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14dee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14deec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14deecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14def0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14def0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14def4: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14def4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14def8: 0x8c930028  lw          $s3, 0x28($a0)
    ctx->pc = 0x14def8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14defc: 0x8e6c0058  lw          $t4, 0x58($s3)
    ctx->pc = 0x14defcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14df00: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14df00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14df04: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x14df04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14df08: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x14df08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14df0c: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14df0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14df10: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14df10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14df14: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x14df14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x14df18: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x14df18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14df1c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14DF1Cu;
    SET_GPR_U32(ctx, 31, 0x14DF24u);
    ctx->pc = 0x14DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DF1Cu;
    // 0x14df20: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14DF1Cu, 0x14DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF24u;
label_14df24:
    // 0x14df24: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14df24u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14df28: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14DF28u;
    {
        const bool branch_taken_0x14df28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF28u;
        // 0x14df2c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df28) {
            ctx->pc = 0x14DF40u;
            goto label_14df40;
        }
    }
    ctx->pc = 0x14DF30u;
    // 0x14df30: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14df30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14df34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14df34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14df38: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14DF38u;
    SET_GPR_U32(ctx, 31, 0x14DF40u);
    ctx->pc = 0x14DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DF38u;
    // 0x14df3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14DF38u, 0x14DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF40u;
label_14df40:
    // 0x14df40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14df40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14df44: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14df44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14df48: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14DF48u;
    {
        const bool branch_taken_0x14df48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF48u;
        // 0x14df4c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df48) {
            ctx->pc = 0x14DF24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14df24;
        }
    }
    ctx->pc = 0x14DF50u;
    // 0x14df50: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14df50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14df54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14df54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14df58: 0xc054894  jal         func_152250
    ctx->pc = 0x14DF58u;
    SET_GPR_U32(ctx, 31, 0x14DF60u);
    ctx->pc = 0x14DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DF58u;
    // 0x14df5c: 0x24a530a0  addiu       $a1, $a1, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152250u, 0x14DF58u, 0x14DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF60u;
label_14df60:
    // 0x14df60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14df60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14df64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14df64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14df68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14df68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14df6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14df6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14df70: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14df70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14df74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14df74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14df78: 0x3e00008  jr          $ra
    ctx->pc = 0x14DF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF78u;
        // 0x14df7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DF80u;
}
