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

// Function: sub_001B4F28
// Address: 0x1b4f28 - 0x1b4fc0
void sub_001B4F28_0x1b4f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4F28_0x1b4f28");
#endif

    switch (ctx->pc) {
        case 0x1b4f70u: goto label_1b4f70;
        case 0x1b4f7cu: goto label_1b4f7c;
        case 0x1b4f90u: goto label_1b4f90;
        case 0x1b4fa0u: goto label_1b4fa0;
        default: break;
    }

    ctx->pc = 0x1b4f28u;

    // 0x1b4f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b4f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b4f2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b4f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b4f30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b4f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b4f34: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b4f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b4f38: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b4f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f3c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b4f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b4f40: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x1b4f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1b4f44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b4f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b4f48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1b4f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b4f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f50: 0x2e2f0019  sltiu       $t7, $s1, 0x19
    ctx->pc = 0x1b4f50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1b4f54: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4F54u;
    {
        const bool branch_taken_0x1b4f54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F54u;
        // 0x1b4f58: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4f54) {
            ctx->pc = 0x1B4F84u;
            goto label_1b4f84;
        }
    }
    ctx->pc = 0x1B4F5Cu;
    // 0x1b4f5c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4f60: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4f64: 0x24a5cfb8  addiu       $a1, $a1, -0x3048
    ctx->pc = 0x1b4f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954936));
    // 0x1b4f68: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4F68u;
    SET_GPR_U32(ctx, 31, 0x1B4F70u);
    ctx->pc = 0x1B4F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F68u;
    // 0x1b4f6c: 0x2484cfa8  addiu       $a0, $a0, -0x3058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4F68u, 0x1B4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F70u;
label_1b4f70:
    // 0x1b4f70: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4f74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4F74u;
    SET_GPR_U32(ctx, 31, 0x1B4F7Cu);
    ctx->pc = 0x1B4F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F74u;
    // 0x1b4f78: 0x2484cfd8  addiu       $a0, $a0, -0x3028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4F74u, 0x1B4F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F7Cu;
label_1b4f7c:
    // 0x1b4f7c: 0x0  nop
    ctx->pc = 0x1b4f7cu;
    // NOP
    // 0x1b4f80: 0xd  break       0
    ctx->pc = 0x1b4f80u;
    runtime->handleBreak(rdram, ctx);
label_1b4f84:
    // 0x1b4f84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b4f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f88: 0xc067c72  jal         func_19F1C8
    ctx->pc = 0x1B4F88u;
    SET_GPR_U32(ctx, 31, 0x1B4F90u);
    ctx->pc = 0x1B4F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F88u;
    // 0x1b4f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F1C8u, 0x1B4F88u, 0x1B4F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F90u;
label_1b4f90:
    // 0x1b4f90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b4f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f98: 0xc067c90  jal         func_19F240
    ctx->pc = 0x1B4F98u;
    SET_GPR_U32(ctx, 31, 0x1B4FA0u);
    ctx->pc = 0x1B4F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F98u;
    // 0x1b4f9c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F240u, 0x1B4F98u, 0x1B4FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4FA0u;
label_1b4fa0:
    // 0x1b4fa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b4fa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4fa8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b4fa8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b4fac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b4facu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4fb0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b4fb0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b4fb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b4fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4FB8u;
        // 0x1b4fbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4FC0u;
}
