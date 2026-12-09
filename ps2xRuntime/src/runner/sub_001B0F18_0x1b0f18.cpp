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

// Function: sub_001B0F18
// Address: 0x1b0f18 - 0x1b0fa8
void sub_001B0F18_0x1b0f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0F18_0x1b0f18");
#endif

    switch (ctx->pc) {
        case 0x1b0f40u: goto label_1b0f40;
        case 0x1b0f48u: goto label_1b0f48;
        case 0x1b0f58u: goto label_1b0f58;
        case 0x1b0f68u: goto label_1b0f68;
        case 0x1b0f6cu: goto label_1b0f6c;
        case 0x1b0f74u: goto label_1b0f74;
        default: break;
    }

    ctx->pc = 0x1b0f18u;

    // 0x1b0f18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b0f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b0f1c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b0f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b0f20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b0f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b0f24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b0f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b0f28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b0f28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0f30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b0f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0f38: 0xc06c3ea  jal         func_1B0FA8
    ctx->pc = 0x1B0F38u;
    SET_GPR_U32(ctx, 31, 0x1B0F40u);
    ctx->pc = 0x1B0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F38u;
    // 0x1b0f3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0FA8u, 0x1B0F38u, 0x1B0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F40u;
label_1b0f40:
    // 0x1b0f40: 0xc06bcb2  jal         func_1AF2C8
    ctx->pc = 0x1B0F40u;
    SET_GPR_U32(ctx, 31, 0x1B0F48u);
    ctx->pc = 0x1AF2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF2C8u, 0x1B0F40u, 0x1B0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F48u;
label_1b0f48:
    // 0x1b0f48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b0f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f4c: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1b0f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0f50: 0xc06c40a  jal         func_1B1028
    ctx->pc = 0x1B0F50u;
    SET_GPR_U32(ctx, 31, 0x1B0F58u);
    ctx->pc = 0x1B0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F50u;
    // 0x1b0f54: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1028u, 0x1B0F50u, 0x1B0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F58u;
label_1b0f58:
    // 0x1b0f58: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1b0f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0f5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f60: 0xc06bc52  jal         func_1AF148
    ctx->pc = 0x1B0F60u;
    SET_GPR_U32(ctx, 31, 0x1B0F68u);
    ctx->pc = 0x1B0F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F60u;
    // 0x1b0f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF148u, 0x1B0F60u, 0x1B0F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F68u;
label_1b0f68:
    // 0x1b0f68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b0f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b0f6c:
    // 0x1b0f6c: 0xc06bc90  jal         func_1AF240
    ctx->pc = 0x1B0F6Cu;
    SET_GPR_U32(ctx, 31, 0x1B0F74u);
    ctx->pc = 0x1B0F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0F6Cu;
    // 0x1b0f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF240u, 0x1B0F6Cu, 0x1B0F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0F74u;
label_1b0f74:
    // 0x1b0f74: 0x441fffd  bgez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1B0F74u;
    {
        const bool branch_taken_0x1b0f74 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1b0f74) {
            ctx->pc = 0x1B0F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0f6c;
        }
    }
    ctx->pc = 0x1B0F7Cu;
    // 0x1b0f7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b0f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b0f80: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x1b0f80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b0f84: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B0F84u;
    {
        const bool branch_taken_0x1b0f84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0F84u;
        // 0x1b0f88: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0f84) {
            ctx->pc = 0x1B0F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0f48;
        }
    }
    ctx->pc = 0x1B0F8Cu;
    // 0x1b0f8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0f8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0f90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0f90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0f94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b0f94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0f98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b0f98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b0f9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0FA0u;
        // 0x1b0fa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0FA8u;
}
