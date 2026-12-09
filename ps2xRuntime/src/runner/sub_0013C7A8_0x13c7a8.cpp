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

// Function: sub_0013C7A8
// Address: 0x13c7a8 - 0x13c830
void sub_0013C7A8_0x13c7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C7A8_0x13c7a8");
#endif

    switch (ctx->pc) {
        case 0x13c7d8u: goto label_13c7d8;
        case 0x13c7ecu: goto label_13c7ec;
        case 0x13c804u: goto label_13c804;
        case 0x13c820u: goto label_13c820;
        default: break;
    }

    ctx->pc = 0x13c7a8u;

    // 0x13c7a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13c7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13c7ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c7b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13c7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13c7b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c7bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13c7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c7c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13c7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13c7c8: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x13C7C8u;
    {
        const bool branch_taken_0x13c7c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C7C8u;
        // 0x13c7cc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c7c8) {
            ctx->pc = 0x13C804u;
            goto label_13c804;
        }
    }
    ctx->pc = 0x13C7D0u;
    // 0x13c7d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13c7d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13c7d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c7d8:
    // 0x13c7d8: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x13c7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x13c7dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13c7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7e0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13c7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13c7e4: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13C7E4u;
    SET_GPR_U32(ctx, 31, 0x13C7ECu);
    ctx->pc = 0x13C7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C7E4u;
    // 0x13c7e8: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13C7E4u, 0x13C7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C7ECu;
label_13c7ec:
    // 0x13c7ec: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13C7ECu;
    {
        const bool branch_taken_0x13c7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C7ECu;
        // 0x13c7f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c7ec) {
            ctx->pc = 0x13C820u;
            goto label_13c820;
        }
    }
    ctx->pc = 0x13C7F4u;
    // 0x13c7f4: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x13c7f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13c7f8: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13C7F8u;
    {
        const bool branch_taken_0x13c7f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C7F8u;
        // 0x13c7fc: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c7f8) {
            ctx->pc = 0x13C7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c7d8;
        }
    }
    ctx->pc = 0x13C800u;
    // 0x13c800: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c804:
    // 0x13c804: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c804u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c808: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c808u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c80c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c80cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c810: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13c810u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c814: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13c814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c818: 0x3e00008  jr          $ra
    ctx->pc = 0x13C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C818u;
        // 0x13c81c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C820u;
label_13c820:
    // 0x13c820: 0x8e6f0044  lw          $t7, 0x44($s3)
    ctx->pc = 0x13c820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x13c824: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x13C824u;
    {
        const bool branch_taken_0x13c824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C824u;
        // 0x13c828: 0x1f11021  addu        $v0, $t7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c824) {
            ctx->pc = 0x13C804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c804;
        }
    }
    ctx->pc = 0x13C82Cu;
    // 0x13c82c: 0x0  nop
    ctx->pc = 0x13c82cu;
    // NOP
    ctx->pc = 0x13c830u;
}
