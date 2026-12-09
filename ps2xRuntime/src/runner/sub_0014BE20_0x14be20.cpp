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

// Function: sub_0014BE20
// Address: 0x14be20 - 0x14bf30
void sub_0014BE20_0x14be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BE20_0x14be20");
#endif

    switch (ctx->pc) {
        case 0x14be74u: goto label_14be74;
        case 0x14be7cu: goto label_14be7c;
        case 0x14be88u: goto label_14be88;
        case 0x14be94u: goto label_14be94;
        case 0x14be98u: goto label_14be98;
        case 0x14bea4u: goto label_14bea4;
        case 0x14bec4u: goto label_14bec4;
        case 0x14bed4u: goto label_14bed4;
        case 0x14bf04u: goto label_14bf04;
        case 0x14bf0cu: goto label_14bf0c;
        case 0x14bf24u: goto label_14bf24;
        default: break;
    }

    ctx->pc = 0x14be20u;

    // 0x14be20: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x14be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x14be24: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x14be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x14be28: 0xffb70148  sd          $s7, 0x148($sp)
    ctx->pc = 0x14be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 23));
    // 0x14be2c: 0xffbe0150  sd          $fp, 0x150($sp)
    ctx->pc = 0x14be2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 30));
    // 0x14be30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14be30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be34: 0xafa40100  sw          $a0, 0x100($sp)
    ctx->pc = 0x14be34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
    // 0x14be38: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x14be38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be3c: 0xffbf0158  sd          $ra, 0x158($sp)
    ctx->pc = 0x14be3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 31));
    // 0x14be40: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x14be40u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be44: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x14be44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x14be48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14be48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be4c: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x14be4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
    // 0x14be50: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14be50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14be54: 0xffb40130  sd          $s4, 0x130($sp)
    ctx->pc = 0x14be54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 20));
    // 0x14be58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14be58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be5c: 0xffb50138  sd          $s5, 0x138($sp)
    ctx->pc = 0x14be5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 21));
    // 0x14be60: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x14be60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be64: 0xffb60140  sd          $s6, 0x140($sp)
    ctx->pc = 0x14be64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 22));
    // 0x14be68: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x14be68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
    // 0x14be6c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14BE6Cu;
    SET_GPR_U32(ctx, 31, 0x14BE74u);
    ctx->pc = 0x14BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE6Cu;
    // 0x14be70: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14BE6Cu, 0x14BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE74u;
label_14be74:
    // 0x14be74: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x14BE74u;
    SET_GPR_U32(ctx, 31, 0x14BE7Cu);
    ctx->pc = 0x14BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE74u;
    // 0x14be78: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x14BE74u, 0x14BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE7Cu;
label_14be7c:
    // 0x14be7c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x14be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be80: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x14BE80u;
    SET_GPR_U32(ctx, 31, 0x14BE88u);
    ctx->pc = 0x14BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE80u;
    // 0x14be84: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x14BE80u, 0x14BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE88u;
label_14be88:
    // 0x14be88: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14be88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be8c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x14BE8Cu;
    SET_GPR_U32(ctx, 31, 0x14BE94u);
    ctx->pc = 0x14BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE8Cu;
    // 0x14be90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x14BE8Cu, 0x14BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE94u;
label_14be94:
    // 0x14be94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x14be94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14be98:
    // 0x14be98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14be98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be9c: 0xc080998  jal         func_202660
    ctx->pc = 0x14BE9Cu;
    SET_GPR_U32(ctx, 31, 0x14BEA4u);
    ctx->pc = 0x14BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE9Cu;
    // 0x14bea0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x14BE9Cu, 0x14BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEA4u;
label_14bea4:
    // 0x14bea4: 0x538823  subu        $s1, $v0, $s3
    ctx->pc = 0x14bea4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14bea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14bea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14beac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14beacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14beb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14beb4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x14BEB4u;
    {
        const bool branch_taken_0x14beb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BEB4u;
        // 0x14beb8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14beb4) {
            ctx->pc = 0x14BF04u;
            goto label_14bf04;
        }
    }
    ctx->pc = 0x14BEBCu;
    // 0x14bebc: 0xc08090e  jal         func_202438
    ctx->pc = 0x14BEBCu;
    SET_GPR_U32(ctx, 31, 0x14BEC4u);
    ctx->pc = 0x14BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEBCu;
    // 0x14bec0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14BEBCu, 0x14BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEC4u;
label_14bec4:
    // 0x14bec4: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x14bec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14bec8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14becc: 0xc08090e  jal         func_202438
    ctx->pc = 0x14BECCu;
    SET_GPR_U32(ctx, 31, 0x14BED4u);
    ctx->pc = 0x14BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BECCu;
    // 0x14bed0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14BECCu, 0x14BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BED4u;
label_14bed4:
    // 0x14bed4: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x14bed4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x14bed8: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x14bed8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x14bedc: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x14bedcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x14bee0: 0xdfb30128  ld          $s3, 0x128($sp)
    ctx->pc = 0x14bee0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14bee4: 0xdfb40130  ld          $s4, 0x130($sp)
    ctx->pc = 0x14bee4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x14bee8: 0xdfb50138  ld          $s5, 0x138($sp)
    ctx->pc = 0x14bee8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x14beec: 0xdfb60140  ld          $s6, 0x140($sp)
    ctx->pc = 0x14beecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x14bef0: 0xdfb70148  ld          $s7, 0x148($sp)
    ctx->pc = 0x14bef0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x14bef4: 0xdfbe0150  ld          $fp, 0x150($sp)
    ctx->pc = 0x14bef4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x14bef8: 0xdfbf0158  ld          $ra, 0x158($sp)
    ctx->pc = 0x14bef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x14befc: 0x3e00008  jr          $ra
    ctx->pc = 0x14BEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BEFCu;
        // 0x14bf00: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BF04u;
label_14bf04:
    // 0x14bf04: 0xc08090e  jal         func_202438
    ctx->pc = 0x14BF04u;
    SET_GPR_U32(ctx, 31, 0x14BF0Cu);
    ctx->pc = 0x14BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF04u;
    // 0x14bf08: 0x2519021  addu        $s2, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14BF04u, 0x14BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF0Cu;
label_14bf0c:
    // 0x14bf0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14bf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf10: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x14bf10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf14: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x14bf14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf18: 0x2169821  addu        $s3, $s0, $s6
    ctx->pc = 0x14bf18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x14bf1c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14BF1Cu;
    SET_GPR_U32(ctx, 31, 0x14BF24u);
    ctx->pc = 0x14BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF1Cu;
    // 0x14bf20: 0x296a023  subu        $s4, $s4, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14BF1Cu, 0x14BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF24u;
label_14bf24:
    // 0x14bf24: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x14BF24u;
    {
        const bool branch_taken_0x14bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BF24u;
        // 0x14bf28: 0x2559021  addu        $s2, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bf24) {
            ctx->pc = 0x14BE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14be98;
        }
    }
    ctx->pc = 0x14BF2Cu;
    // 0x14bf2c: 0x0  nop
    ctx->pc = 0x14bf2cu;
    // NOP
    ctx->pc = 0x14bf30u;
}
