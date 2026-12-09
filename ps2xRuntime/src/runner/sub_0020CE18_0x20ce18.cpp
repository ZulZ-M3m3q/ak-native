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

// Function: sub_0020CE18
// Address: 0x20ce18 - 0x20ced0
void sub_0020CE18_0x20ce18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CE18_0x20ce18");
#endif

    switch (ctx->pc) {
        case 0x20ce54u: goto label_20ce54;
        case 0x20ce60u: goto label_20ce60;
        case 0x20ce84u: goto label_20ce84;
        case 0x20cea8u: goto label_20cea8;
        case 0x20ceb8u: goto label_20ceb8;
        default: break;
    }

    ctx->pc = 0x20ce18u;

    // 0x20ce18: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20ce1c: 0xffa70068  sd          $a3, 0x68($sp)
    ctx->pc = 0x20ce1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 7));
    // 0x20ce20: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20ce24: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x20ce24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce28: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x20ce28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x20ce2c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x20ce2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce30: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20ce30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20ce34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20ce34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20ce38: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x20ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x20ce3c: 0x2484cce8  addiu       $a0, $a0, -0x3318
    ctx->pc = 0x20ce3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954216));
    // 0x20ce40: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x20ce40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x20ce44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20ce44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce48: 0xffab0088  sd          $t3, 0x88($sp)
    ctx->pc = 0x20ce48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    // 0x20ce4c: 0xc082ff4  jal         func_20BFD0
    ctx->pc = 0x20CE4Cu;
    SET_GPR_U32(ctx, 31, 0x20CE54u);
    ctx->pc = 0x20CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CE4Cu;
    // 0x20ce50: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFD0u, 0x20CE4Cu, 0x20CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CE54u;
label_20ce54:
    // 0x20ce54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20ce54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ce58: 0x3e00008  jr          $ra
    ctx->pc = 0x20CE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE58u;
        // 0x20ce5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CE60u;
label_20ce60:
    // 0x20ce60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20ce60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20ce64: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x20ce64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x20ce68: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x20ce68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x20ce6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20ce6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce70: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x20ce70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x20ce74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20ce74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ce78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ce7c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20CE7Cu;
    SET_GPR_U32(ctx, 31, 0x20CE84u);
    ctx->pc = 0x20CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CE7Cu;
    // 0x20ce80: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20CE7Cu, 0x20CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CE84u;
label_20ce84:
    // 0x20ce84: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20ce88: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x20ce88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x20ce8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ce8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce90: 0x2484cd40  addiu       $a0, $a0, -0x32C0
    ctx->pc = 0x20ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954304));
    // 0x20ce94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x20ce94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce98: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20ce98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20ce9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cea0: 0xc082ff4  jal         func_20BFD0
    ctx->pc = 0x20CEA0u;
    SET_GPR_U32(ctx, 31, 0x20CEA8u);
    ctx->pc = 0x20CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CEA0u;
    // 0x20cea4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFD0u, 0x20CEA0u, 0x20CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CEA8u;
label_20cea8:
    // 0x20cea8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CEA8u;
    {
        const bool branch_taken_0x20cea8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CEA8u;
        // 0x20ceac: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cea8) {
            ctx->pc = 0x20CEBCu;
            goto label_20cebc;
        }
    }
    ctx->pc = 0x20CEB0u;
    // 0x20ceb0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20CEB0u;
    SET_GPR_U32(ctx, 31, 0x20CEB8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20CEB0u, 0x20CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CEB8u;
label_20ceb8:
    // 0x20ceb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20ceb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_20cebc:
    // 0x20cebc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x20cebcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20cec0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x20cec0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cec4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x20cec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cec8: 0x3e00008  jr          $ra
    ctx->pc = 0x20CEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CEC8u;
        // 0x20cecc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CED0u;
}
