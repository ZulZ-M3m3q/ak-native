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

// Function: sub_001B9D28
// Address: 0x1b9d28 - 0x1b9d90
void sub_001B9D28_0x1b9d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9D28_0x1b9d28");
#endif

    switch (ctx->pc) {
        case 0x1b9d54u: goto label_1b9d54;
        case 0x1b9d68u: goto label_1b9d68;
        case 0x1b9d70u: goto label_1b9d70;
        default: break;
    }

    ctx->pc = 0x1b9d28u;

    // 0x1b9d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9d2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b9d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b9d30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b9d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b9d34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b9d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d38: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b9d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b9d3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9d40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b9d40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d44: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b9d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b9d48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b9d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d4c: 0xc093240  jal         func_24C900
    ctx->pc = 0x1B9D4Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D54u);
    ctx->pc = 0x1B9D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D4Cu;
    // 0x1b9d50: 0x24844100  addiu       $a0, $a0, 0x4100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C900u, 0x1B9D4Cu, 0x1B9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D54u;
label_1b9d54:
    // 0x1b9d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b9d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d5c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b9d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d60: 0xc06e7a4  jal         func_1B9E90
    ctx->pc = 0x1B9D60u;
    SET_GPR_U32(ctx, 31, 0x1B9D68u);
    ctx->pc = 0x1B9D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D60u;
    // 0x1b9d64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9E90u, 0x1B9D60u, 0x1B9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D68u;
label_1b9d68:
    // 0x1b9d68: 0xc06e764  jal         func_1B9D90
    ctx->pc = 0x1B9D68u;
    SET_GPR_U32(ctx, 31, 0x1B9D70u);
    ctx->pc = 0x1B9D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D68u;
    // 0x1b9d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D90u, 0x1B9D68u, 0x1B9D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D70u;
label_1b9d70:
    // 0x1b9d70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b9d74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9d78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9d7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b9d7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9d80: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b9d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9d84: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D84u;
        // 0x1b9d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D8Cu;
    // 0x1b9d8c: 0x0  nop
    ctx->pc = 0x1b9d8cu;
    // NOP
    ctx->pc = 0x1b9d90u;
}
