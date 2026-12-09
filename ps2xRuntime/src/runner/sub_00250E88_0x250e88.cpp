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

// Function: sub_00250E88
// Address: 0x250e88 - 0x250f30
void sub_00250E88_0x250e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250E88_0x250e88");
#endif

    switch (ctx->pc) {
        case 0x250ec0u: goto label_250ec0;
        case 0x250eccu: goto label_250ecc;
        case 0x250ee4u: goto label_250ee4;
        case 0x250ef0u: goto label_250ef0;
        case 0x250f10u: goto label_250f10;
        case 0x250f18u: goto label_250f18;
        case 0x250f24u: goto label_250f24;
        default: break;
    }

    ctx->pc = 0x250e88u;

    // 0x250e88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250e8c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x250e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x250e90: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x250e94: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x250e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x250e98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x250e98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ea0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250ea4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x250ea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ea8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x250ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x250eac: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x250eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250eb0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x250eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250eb4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x250eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250eb8: 0xc0942c0  jal         func_250B00
    ctx->pc = 0x250EB8u;
    SET_GPR_U32(ctx, 31, 0x250EC0u);
    ctx->pc = 0x250EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250EB8u;
    // 0x250ebc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250B00u, 0x250EB8u, 0x250EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250EC0u;
label_250ec0:
    // 0x250ec0: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x250ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250ec4: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x250EC4u;
    SET_GPR_U32(ctx, 31, 0x250ECCu);
    ctx->pc = 0x250EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250EC4u;
    // 0x250ec8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x250EC4u, 0x250ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250ECCu;
label_250ecc:
    // 0x250ecc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x250eccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ed4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ed8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x250ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250edc: 0xc0943cc  jal         func_250F30
    ctx->pc = 0x250EDCu;
    SET_GPR_U32(ctx, 31, 0x250EE4u);
    ctx->pc = 0x250EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250EDCu;
    // 0x250ee0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F30u, 0x250EDCu, 0x250EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250EE4u;
label_250ee4:
    // 0x250ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ee8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250EE8u;
    SET_GPR_U32(ctx, 31, 0x250EF0u);
    ctx->pc = 0x250EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250EE8u;
    // 0x250eec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250EE8u, 0x250EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250EF0u;
label_250ef0:
    // 0x250ef0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x250ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ef4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x250ef4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250ef8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x250ef8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250efc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x250efcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250f00: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x250f00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x250f04: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x250f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250f08: 0x3e00008  jr          $ra
    ctx->pc = 0x250F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F08u;
        // 0x250f0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250F10u;
label_250f10:
    // 0x250f10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x250F10u;
    {
        const bool branch_taken_0x250f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250f10) {
            ctx->pc = 0x250F28u;
            goto label_250f28;
        }
    }
    ctx->pc = 0x250F18u;
label_250f18:
    // 0x250f18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f1c: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250F1Cu;
    SET_GPR_U32(ctx, 31, 0x250F24u);
    ctx->pc = 0x250F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F1Cu;
    // 0x250f20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250F1Cu, 0x250F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F24u;
label_250f24:
    // 0x250f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_250f28:
    // 0x250f28: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x250F28u;
    SET_GPR_U32(ctx, 31, 0x250F30u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x250F28u, 0x250F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F30u;
}
