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

// Function: sub_00234A88
// Address: 0x234a88 - 0x234af0
void sub_00234A88_0x234a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234A88_0x234a88");
#endif

    switch (ctx->pc) {
        case 0x234ab8u: goto label_234ab8;
        case 0x234abcu: goto label_234abc;
        case 0x234accu: goto label_234acc;
        case 0x234ae8u: goto label_234ae8;
        default: break;
    }

    ctx->pc = 0x234a88u;

    // 0x234a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234a8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x234a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x234a90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x234a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x234a94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x234a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x234a98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x234a98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234a9c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x234a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x234aa0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x234aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234aa4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x234aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234aa8: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x234AA8u;
    {
        const bool branch_taken_0x234aa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x234AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234AA8u;
        // 0x234aac: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234aa8) {
            ctx->pc = 0x234AE8u;
            goto label_234ae8;
        }
    }
    ctx->pc = 0x234AB0u;
    // 0x234ab0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x234AB0u;
    SET_GPR_U32(ctx, 31, 0x234AB8u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x234AB0u, 0x234AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234AB8u;
label_234ab8:
    // 0x234ab8: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x234ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_234abc:
    // 0x234abc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x234ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ac4: 0xc08e41c  jal         func_239070
    ctx->pc = 0x234AC4u;
    SET_GPR_U32(ctx, 31, 0x234ACCu);
    ctx->pc = 0x234AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234AC4u;
    // 0x234ac8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239070u, 0x234AC4u, 0x234ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234ACCu;
label_234acc:
    // 0x234acc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x234accu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x234ad0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x234ad0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234ad4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x234ad4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x234ad8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x234ad8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234adc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x234adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x234ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x234AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234AE0u;
        // 0x234ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234AE8u;
label_234ae8:
    // 0x234ae8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x234AE8u;
    {
        const bool branch_taken_0x234ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234AE8u;
        // 0x234aec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ae8) {
            ctx->pc = 0x234ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234abc;
        }
    }
    ctx->pc = 0x234AF0u;
}
