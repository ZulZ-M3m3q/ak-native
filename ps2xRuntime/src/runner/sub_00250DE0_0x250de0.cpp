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

// Function: sub_00250DE0
// Address: 0x250de0 - 0x250e88
void sub_00250DE0_0x250de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250DE0_0x250de0");
#endif

    switch (ctx->pc) {
        case 0x250e18u: goto label_250e18;
        case 0x250e24u: goto label_250e24;
        case 0x250e3cu: goto label_250e3c;
        case 0x250e48u: goto label_250e48;
        case 0x250e68u: goto label_250e68;
        case 0x250e70u: goto label_250e70;
        case 0x250e7cu: goto label_250e7c;
        default: break;
    }

    ctx->pc = 0x250de0u;

    // 0x250de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250de4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x250de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x250de8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x250dec: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x250decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x250df0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x250df0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250df4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250df8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250dfc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x250dfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e00: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x250e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x250e04: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x250e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e08: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x250e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e0c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x250e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250e10: 0xc094298  jal         func_250A60
    ctx->pc = 0x250E10u;
    SET_GPR_U32(ctx, 31, 0x250E18u);
    ctx->pc = 0x250E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E10u;
    // 0x250e14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250A60u, 0x250E10u, 0x250E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E18u;
label_250e18:
    // 0x250e18: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x250e18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250e1c: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x250E1Cu;
    SET_GPR_U32(ctx, 31, 0x250E24u);
    ctx->pc = 0x250E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E1Cu;
    // 0x250e20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x250E1Cu, 0x250E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E24u;
label_250e24:
    // 0x250e24: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x250e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e30: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x250e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e34: 0xc0943cc  jal         func_250F30
    ctx->pc = 0x250E34u;
    SET_GPR_U32(ctx, 31, 0x250E3Cu);
    ctx->pc = 0x250E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E34u;
    // 0x250e38: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F30u, 0x250E34u, 0x250E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E3Cu;
label_250e3c:
    // 0x250e3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e40: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250E40u;
    SET_GPR_U32(ctx, 31, 0x250E48u);
    ctx->pc = 0x250E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E40u;
    // 0x250e44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250E40u, 0x250E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E48u;
label_250e48:
    // 0x250e48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x250e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e4c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x250e4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250e50: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x250e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250e54: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x250e54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250e58: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x250e58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x250e5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x250e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250e60: 0x3e00008  jr          $ra
    ctx->pc = 0x250E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E60u;
        // 0x250e64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250E68u;
label_250e68:
    // 0x250e68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x250E68u;
    {
        const bool branch_taken_0x250e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250e68) {
            ctx->pc = 0x250E80u;
            goto label_250e80;
        }
    }
    ctx->pc = 0x250E70u;
label_250e70:
    // 0x250e70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e74: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250E74u;
    SET_GPR_U32(ctx, 31, 0x250E7Cu);
    ctx->pc = 0x250E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E74u;
    // 0x250e78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250E74u, 0x250E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E7Cu;
label_250e7c:
    // 0x250e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_250e80:
    // 0x250e80: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x250E80u;
    SET_GPR_U32(ctx, 31, 0x250E88u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x250E80u, 0x250E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E88u;
}
