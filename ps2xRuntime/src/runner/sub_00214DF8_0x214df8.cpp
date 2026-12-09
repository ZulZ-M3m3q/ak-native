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

// Function: sub_00214DF8
// Address: 0x214df8 - 0x214ea8
void sub_00214DF8_0x214df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214DF8_0x214df8");
#endif

    switch (ctx->pc) {
        case 0x214e18u: goto label_214e18;
        case 0x214e48u: goto label_214e48;
        case 0x214e68u: goto label_214e68;
        case 0x214e78u: goto label_214e78;
        case 0x214e88u: goto label_214e88;
        default: break;
    }

    ctx->pc = 0x214df8u;

label_214df8:
    // 0x214df8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x214df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x214dfc: 0x24435528  addiu       $v1, $v0, 0x5528
    ctx->pc = 0x214dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x214e00: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x214e00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x345530u));
    // 0x214e04: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214E04u;
    {
        const bool branch_taken_0x214e04 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x214e04) {
            ctx->pc = 0x214E18u;
            goto label_214e18;
        }
    }
    ctx->pc = 0x214E0Cu;
    // 0x214e0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214e10: 0x3e00008  jr          $ra
    ctx->pc = 0x214E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E10u;
        // 0x214e14: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214E18u;
label_214e18:
    // 0x214e18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214E18u;
    {
        const bool branch_taken_0x214e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e18) {
            ctx->pc = 0x214E28u;
            goto label_214e28;
        }
    }
    ctx->pc = 0x214E20u;
    // 0x214e20: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x214e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x214e24: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x214e24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_214e28:
    // 0x214e28: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x214E28u;
    {
        const bool branch_taken_0x214e28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e28) {
            ctx->pc = 0x214E40u;
            goto label_214e40;
        }
    }
    ctx->pc = 0x214E30u;
    // 0x214e30: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x214e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x214e34: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x214e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x214e38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x214e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214e3c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x214e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_214e40:
    // 0x214e40: 0x3e00008  jr          $ra
    ctx->pc = 0x214E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E40u;
        // 0x214e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214E48u;
label_214e48:
    // 0x214e48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x214e4c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x214e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x214e50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214e54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x214e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e58: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x214e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x214e5c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x214e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x214e60: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214E60u;
    SET_GPR_U32(ctx, 31, 0x214E68u);
    ctx->pc = 0x214E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214E60u;
    // 0x214e64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214E60u, 0x214E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E68u;
label_214e68:
    // 0x214e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x214e6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e70: 0xc08537e  jal         func_214DF8
    ctx->pc = 0x214E70u;
    SET_GPR_U32(ctx, 31, 0x214E78u);
    ctx->pc = 0x214E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214E70u;
    // 0x214e74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214DF8u;
    goto label_214df8;
    ctx->pc = 0x214E78u;
label_214e78:
    // 0x214e78: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x214E78u;
    {
        const bool branch_taken_0x214e78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x214E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E78u;
        // 0x214e7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e78) {
            ctx->pc = 0x214E88u;
            goto label_214e88;
        }
    }
    ctx->pc = 0x214E80u;
    // 0x214e80: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214E80u;
    SET_GPR_U32(ctx, 31, 0x214E88u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214E80u, 0x214E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E88u;
label_214e88:
    // 0x214e88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x214e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x214e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214e90: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x214e90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214e94: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214e94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214e98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214e98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x214E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E9Cu;
        // 0x214ea0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214EA4u;
    // 0x214ea4: 0x0  nop
    ctx->pc = 0x214ea4u;
    // NOP
    ctx->pc = 0x214ea8u;
}
