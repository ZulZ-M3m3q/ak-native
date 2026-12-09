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

// Function: sub_001B5D18
// Address: 0x1b5d18 - 0x1b5db0
void sub_001B5D18_0x1b5d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5D18_0x1b5d18");
#endif

    switch (ctx->pc) {
        case 0x1b5d38u: goto label_1b5d38;
        case 0x1b5d54u: goto label_1b5d54;
        case 0x1b5d68u: goto label_1b5d68;
        case 0x1b5d78u: goto label_1b5d78;
        case 0x1b5d88u: goto label_1b5d88;
        default: break;
    }

    ctx->pc = 0x1b5d18u;

    // 0x1b5d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5d1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b5d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b5d20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b5d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b5d24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b5d28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b5d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b5d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b5d30: 0xc06cf7c  jal         func_1B3DF0
    ctx->pc = 0x1B5D30u;
    SET_GPR_U32(ctx, 31, 0x1B5D38u);
    ctx->pc = 0x1B5D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D30u;
    // 0x1b5d34: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3DF0u, 0x1B5D30u, 0x1B5D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D38u;
label_1b5d38:
    // 0x1b5d38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b5d38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b5d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d40: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1b5d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1b5d44: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B5D44u;
    {
        const bool branch_taken_0x1b5d44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D44u;
        // 0x1b5d48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d44) {
            ctx->pc = 0x1B5D94u;
            goto label_1b5d94;
        }
    }
    ctx->pc = 0x1B5D4Cu;
    // 0x1b5d4c: 0xc06cf38  jal         func_1B3CE0
    ctx->pc = 0x1B5D4Cu;
    SET_GPR_U32(ctx, 31, 0x1B5D54u);
    ctx->pc = 0x1B3CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CE0u, 0x1B5D4Cu, 0x1B5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D54u;
label_1b5d54:
    // 0x1b5d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b5d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d5c: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x1b5d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b5d60: 0xc06d4f4  jal         func_1B53D0
    ctx->pc = 0x1B5D60u;
    SET_GPR_U32(ctx, 31, 0x1B5D68u);
    ctx->pc = 0x1B5D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D60u;
    // 0x1b5d64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B53D0u, 0x1B5D60u, 0x1B5D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D68u;
label_1b5d68:
    // 0x1b5d68: 0x26440050  addiu       $a0, $s2, 0x50
    ctx->pc = 0x1b5d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1b5d6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b5d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d70: 0xc06d4f4  jal         func_1B53D0
    ctx->pc = 0x1B5D70u;
    SET_GPR_U32(ctx, 31, 0x1B5D78u);
    ctx->pc = 0x1B5D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D70u;
    // 0x1b5d74: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B53D0u, 0x1B5D70u, 0x1B5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D78u;
label_1b5d78:
    // 0x1b5d78: 0x2644009c  addiu       $a0, $s2, 0x9C
    ctx->pc = 0x1b5d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
    // 0x1b5d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b5d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d80: 0xc06d4f4  jal         func_1B53D0
    ctx->pc = 0x1B5D80u;
    SET_GPR_U32(ctx, 31, 0x1B5D88u);
    ctx->pc = 0x1B5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D80u;
    // 0x1b5d84: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B53D0u, 0x1B5D80u, 0x1B5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D88u;
label_1b5d88:
    // 0x1b5d88: 0xae5100ec  sw          $s1, 0xEC($s2)
    ctx->pc = 0x1b5d88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 17));
    // 0x1b5d8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5d90: 0xae5000e8  sw          $s0, 0xE8($s2)
    ctx->pc = 0x1b5d90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 16));
label_1b5d94:
    // 0x1b5d94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5d94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5d98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b5d98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5d9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b5d9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5da0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b5da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5da4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DA4u;
        // 0x1b5da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5DACu;
    // 0x1b5dac: 0x0  nop
    ctx->pc = 0x1b5dacu;
    // NOP
    ctx->pc = 0x1b5db0u;
}
