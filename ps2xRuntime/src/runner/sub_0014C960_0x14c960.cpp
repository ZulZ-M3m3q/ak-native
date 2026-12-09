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

// Function: sub_0014C960
// Address: 0x14c960 - 0x14c9e0
void sub_0014C960_0x14c960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C960_0x14c960");
#endif

    switch (ctx->pc) {
        case 0x14c98cu: goto label_14c98c;
        case 0x14c9a0u: goto label_14c9a0;
        case 0x14c9acu: goto label_14c9ac;
        case 0x14c9ccu: goto label_14c9cc;
        default: break;
    }

    ctx->pc = 0x14c960u;

    // 0x14c960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14c960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14c964: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14c968: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14c968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14c96c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14c96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14c970: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14c970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14c974: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14c974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14c978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14c97c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x14c97cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c980: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14c984: 0x8df20000  lw          $s2, 0x0($t7)
    ctx->pc = 0x14c984u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14c988: 0x26500330  addiu       $s0, $s2, 0x330
    ctx->pc = 0x14c988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
label_14c98c:
    // 0x14c98c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x14c98cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14c990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14c990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c994: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x14c994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x14c998: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14C998u;
    SET_GPR_U32(ctx, 31, 0x14C9A0u);
    ctx->pc = 0x14C99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C998u;
    // 0x14c99c: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14C998u, 0x14C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C9A0u;
label_14c9a0:
    // 0x14c9a0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14C9A0u;
    {
        const bool branch_taken_0x14c9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9A0u;
        // 0x14c9a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c9a0) {
            ctx->pc = 0x14C9CCu;
            goto label_14c9cc;
        }
    }
    ctx->pc = 0x14C9A8u;
    // 0x14c9a8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x14c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_14c9ac:
    // 0x14c9ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c9acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c9b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x14c9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x14c9b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14c9b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c9b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14c9b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c9bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14c9bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14c9c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14c9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x14C9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9C4u;
        // 0x14c9c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C9CCu;
label_14c9cc:
    // 0x14c9cc: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14c9ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14c9d0: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14C9D0u;
    {
        const bool branch_taken_0x14c9d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9D0u;
        // 0x14c9d4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c9d0) {
            ctx->pc = 0x14C98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c98c;
        }
    }
    ctx->pc = 0x14C9D8u;
    // 0x14c9d8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x14C9D8u;
    {
        const bool branch_taken_0x14c9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9D8u;
        // 0x14c9dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c9d8) {
            ctx->pc = 0x14C9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c9ac;
        }
    }
    ctx->pc = 0x14C9E0u;
}
