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

// Function: sub_001DAC10
// Address: 0x1dac10 - 0x1dad18
void sub_001DAC10_0x1dac10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAC10_0x1dac10");
#endif

    switch (ctx->pc) {
        case 0x1dac48u: goto label_1dac48;
        case 0x1dac54u: goto label_1dac54;
        case 0x1dac6cu: goto label_1dac6c;
        case 0x1dac74u: goto label_1dac74;
        case 0x1dac80u: goto label_1dac80;
        case 0x1dac8cu: goto label_1dac8c;
        case 0x1dac9cu: goto label_1dac9c;
        case 0x1dacb0u: goto label_1dacb0;
        case 0x1dacbcu: goto label_1dacbc;
        case 0x1dacccu: goto label_1daccc;
        case 0x1dacdcu: goto label_1dacdc;
        case 0x1dacf0u: goto label_1dacf0;
        case 0x1dacf8u: goto label_1dacf8;
        default: break;
    }

    ctx->pc = 0x1dac10u;

    // 0x1dac10: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x1dac10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x1dac14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dac14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac18: 0xffb00400  sd          $s0, 0x400($sp)
    ctx->pc = 0x1dac18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 16));
    // 0x1dac1c: 0xffb10408  sd          $s1, 0x408($sp)
    ctx->pc = 0x1dac1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1032), GPR_U64(ctx, 17));
    // 0x1dac20: 0xffb30418  sd          $s3, 0x418($sp)
    ctx->pc = 0x1dac20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1048), GPR_U64(ctx, 19));
    // 0x1dac24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dac24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac28: 0xffb20410  sd          $s2, 0x410($sp)
    ctx->pc = 0x1dac28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1040), GPR_U64(ctx, 18));
    // 0x1dac2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1dac2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac30: 0xffbf0420  sd          $ra, 0x420($sp)
    ctx->pc = 0x1dac30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1056), GPR_U64(ctx, 31));
    // 0x1dac34: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DAC34u;
    {
        const bool branch_taken_0x1dac34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC34u;
        // 0x1dac38: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dac34) {
            ctx->pc = 0x1DACF8u;
            goto label_1dacf8;
        }
    }
    ctx->pc = 0x1DAC3Cu;
    // 0x1dac3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dac3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac40: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1DAC40u;
    SET_GPR_U32(ctx, 31, 0x1DAC48u);
    ctx->pc = 0x1DAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC40u;
    // 0x1dac44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1DAC40u, 0x1DAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC48u;
label_1dac48:
    // 0x1dac48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dac48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac4c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1DAC4Cu;
    SET_GPR_U32(ctx, 31, 0x1DAC54u);
    ctx->pc = 0x1DAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC4Cu;
    // 0x1dac50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1DAC4Cu, 0x1DAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC54u;
label_1dac54:
    // 0x1dac54: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1dac54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1dac58: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dac58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dac5c: 0x26101608  addiu       $s0, $s0, 0x1608
    ctx->pc = 0x1dac5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5640));
    // 0x1dac60: 0x25f20f78  addiu       $s2, $t7, 0xF78
    ctx->pc = 0x1dac60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 3960));
    // 0x1dac64: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAC64u;
    SET_GPR_U32(ctx, 31, 0x1DAC6Cu);
    ctx->pc = 0x1DAC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC64u;
    // 0x1dac68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAC64u, 0x1DAC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC6Cu;
label_1dac6c:
    // 0x1dac6c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAC6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAC74u);
    ctx->pc = 0x1DAC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC6Cu;
    // 0x1dac70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAC6Cu, 0x1DAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC74u;
label_1dac74:
    // 0x1dac74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1dac74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac78: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAC78u;
    SET_GPR_U32(ctx, 31, 0x1DAC80u);
    ctx->pc = 0x1DAC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC78u;
    // 0x1dac7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAC78u, 0x1DAC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC80u;
label_1dac80:
    // 0x1dac80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dac80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac84: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAC84u;
    SET_GPR_U32(ctx, 31, 0x1DAC8Cu);
    ctx->pc = 0x1DAC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC84u;
    // 0x1dac88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAC84u, 0x1DAC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC8Cu;
label_1dac8c:
    // 0x1dac8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1dac8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1dac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac94: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x1DAC94u;
    SET_GPR_U32(ctx, 31, 0x1DAC9Cu);
    ctx->pc = 0x1DAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC94u;
    // 0x1dac98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x1DAC94u, 0x1DAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC9Cu;
label_1dac9c:
    // 0x1dac9c: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DAC9Cu;
    {
        const bool branch_taken_0x1dac9c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC9Cu;
        // 0x1daca0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dac9c) {
            ctx->pc = 0x1DACF8u;
            goto label_1dacf8;
        }
    }
    ctx->pc = 0x1DACA4u;
    // 0x1daca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1daca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daca8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DACA8u;
    SET_GPR_U32(ctx, 31, 0x1DACB0u);
    ctx->pc = 0x1DACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DACA8u;
    // 0x1dacac: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DACA8u, 0x1DACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACB0u;
label_1dacb0:
    // 0x1dacb0: 0x26101620  addiu       $s0, $s0, 0x1620
    ctx->pc = 0x1dacb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5664));
    // 0x1dacb4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DACB4u;
    SET_GPR_U32(ctx, 31, 0x1DACBCu);
    ctx->pc = 0x1DACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DACB4u;
    // 0x1dacb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DACB4u, 0x1DACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACBCu;
label_1dacbc:
    // 0x1dacbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1dacbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dacc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1dacc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dacc4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DACC4u;
    SET_GPR_U32(ctx, 31, 0x1DACCCu);
    ctx->pc = 0x1DACC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DACC4u;
    // 0x1dacc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DACC4u, 0x1DACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACCCu;
label_1daccc:
    // 0x1daccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dacccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dacd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1dacd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dacd4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DACD4u;
    SET_GPR_U32(ctx, 31, 0x1DACDCu);
    ctx->pc = 0x1DACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DACD4u;
    // 0x1dacd8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DACD4u, 0x1DACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACDCu;
label_1dacdc:
    // 0x1dacdc: 0x0  nop
    ctx->pc = 0x1dacdcu;
    // NOP
    // 0x1dace0: 0x0  nop
    ctx->pc = 0x1dace0u;
    // NOP
    // 0x1dace4: 0x0  nop
    ctx->pc = 0x1dace4u;
    // NOP
    // 0x1dace8: 0x0  nop
    ctx->pc = 0x1dace8u;
    // NOP
    // 0x1dacec: 0x0  nop
    ctx->pc = 0x1dacecu;
    // NOP
label_1dacf0:
    // 0x1dacf0: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DACF0u;
    {
        const bool branch_taken_0x1dacf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dacf0) {
            ctx->pc = 0x1DACF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dacf0;
        }
    }
    ctx->pc = 0x1DACF8u;
label_1dacf8:
    // 0x1dacf8: 0xdfb00400  ld          $s0, 0x400($sp)
    ctx->pc = 0x1dacf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x1dacfc: 0xdfb10408  ld          $s1, 0x408($sp)
    ctx->pc = 0x1dacfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x1dad00: 0xdfb20410  ld          $s2, 0x410($sp)
    ctx->pc = 0x1dad00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x1dad04: 0xdfb30418  ld          $s3, 0x418($sp)
    ctx->pc = 0x1dad04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1048)));
    // 0x1dad08: 0xdfbf0420  ld          $ra, 0x420($sp)
    ctx->pc = 0x1dad08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x1dad0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD0Cu;
        // 0x1dad10: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAD14u;
    // 0x1dad14: 0x0  nop
    ctx->pc = 0x1dad14u;
    // NOP
    ctx->pc = 0x1dad18u;
}
