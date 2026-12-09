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

// Function: sub_00260B48
// Address: 0x260b48 - 0x260cc8
void sub_00260B48_0x260b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260B48_0x260b48");
#endif

    switch (ctx->pc) {
        case 0x260b64u: goto label_260b64;
        case 0x260b98u: goto label_260b98;
        case 0x260bacu: goto label_260bac;
        case 0x260bc4u: goto label_260bc4;
        case 0x260bccu: goto label_260bcc;
        case 0x260bd4u: goto label_260bd4;
        case 0x260bf8u: goto label_260bf8;
        case 0x260c00u: goto label_260c00;
        case 0x260c24u: goto label_260c24;
        case 0x260c44u: goto label_260c44;
        case 0x260c50u: goto label_260c50;
        case 0x260c68u: goto label_260c68;
        case 0x260c70u: goto label_260c70;
        case 0x260c88u: goto label_260c88;
        case 0x260c90u: goto label_260c90;
        case 0x260c98u: goto label_260c98;
        case 0x260cc0u: goto label_260cc0;
        default: break;
    }

    ctx->pc = 0x260b48u;

    // 0x260b48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x260b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x260b4c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x260b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x260b50: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x260b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x260b54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x260b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x260b58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x260b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260b5c: 0xc098100  jal         func_260400
    ctx->pc = 0x260B5Cu;
    SET_GPR_U32(ctx, 31, 0x260B64u);
    ctx->pc = 0x260B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B5Cu;
    // 0x260b60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x260B5Cu, 0x260B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B64u;
label_260b64:
    // 0x260b64: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x260b64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x260b68: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260b68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x260b6c: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x260b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x260b70: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x260b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x260b74: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x260b74u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x260b78: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x260b78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x260b7c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x260b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x260b80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x260b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260b84: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x260b84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x260b88: 0xae2c004c  sw          $t4, 0x4C($s1)
    ctx->pc = 0x260b88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 12));
    // 0x260b8c: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x260b8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x260b90: 0xc09827e  jal         func_2609F8
    ctx->pc = 0x260B90u;
    SET_GPR_U32(ctx, 31, 0x260B98u);
    ctx->pc = 0x260B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B90u;
    // 0x260b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2609F8u, 0x260B90u, 0x260B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B98u;
label_260b98:
    // 0x260b98: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x260b98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260b9c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x260b9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x260ba0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x260ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x260BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260BA4u;
        // 0x260ba8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260BACu;
label_260bac:
    // 0x260bac: 0x8e2f004c  lw          $t7, 0x4C($s1)
    ctx->pc = 0x260bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x260bb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x260bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bb8: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x260bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x260bbc: 0xc093508  jal         func_24D420
    ctx->pc = 0x260BBCu;
    SET_GPR_U32(ctx, 31, 0x260BC4u);
    ctx->pc = 0x260BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260BBCu;
    // 0x260bc0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x260BBCu, 0x260BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BC4u;
label_260bc4:
    // 0x260bc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x260BC4u;
    {
        const bool branch_taken_0x260bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260BC4u;
        // 0x260bc8: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260bc4) {
            ctx->pc = 0x260BD4u;
            goto label_260bd4;
        }
    }
    ctx->pc = 0x260BCCu;
label_260bcc:
    // 0x260bcc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x260BCCu;
    SET_GPR_U32(ctx, 31, 0x260BD4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x260BCCu, 0x260BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BD4u;
label_260bd4:
    // 0x260bd4: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x260bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x260bd8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x260bdc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x260bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x260be0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x260be0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x260be4: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x260be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x260be8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x260be8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x260bec: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x260becu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x260bf0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x260BF0u;
    SET_GPR_U32(ctx, 31, 0x260BF8u);
    ctx->pc = 0x260BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260BF0u;
    // 0x260bf4: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x260BF0u, 0x260BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BF8u;
label_260bf8:
    // 0x260bf8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x260BF8u;
    SET_GPR_U32(ctx, 31, 0x260C00u);
    ctx->pc = 0x260BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260BF8u;
    // 0x260bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x260BF8u, 0x260C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C00u;
label_260c00:
    // 0x260c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x260c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x260c04: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x260c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x260c08: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x260c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x260c0c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x260c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x260c10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x260c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c14: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x260c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x260c18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x260c18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c1c: 0xc098100  jal         func_260400
    ctx->pc = 0x260C1Cu;
    SET_GPR_U32(ctx, 31, 0x260C24u);
    ctx->pc = 0x260C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C1Cu;
    // 0x260c20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x260C1Cu, 0x260C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C24u;
label_260c24:
    // 0x260c24: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x260c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x260c28: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260c28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x260c2c: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x260c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x260c30: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x260c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x260c34: 0x8ca6fff4  lw          $a2, -0xC($a1)
    ctx->pc = 0x260c34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x260c38: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x260c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c3c: 0xc0936e0  jal         func_24DB80
    ctx->pc = 0x260C3Cu;
    SET_GPR_U32(ctx, 31, 0x260C44u);
    ctx->pc = 0x260C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C3Cu;
    // 0x260c40: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB80u, 0x260C3Cu, 0x260C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C44u;
label_260c44:
    // 0x260c44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x260c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c48: 0xc09827e  jal         func_2609F8
    ctx->pc = 0x260C48u;
    SET_GPR_U32(ctx, 31, 0x260C50u);
    ctx->pc = 0x260C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C48u;
    // 0x260c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2609F8u, 0x260C48u, 0x260C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C50u;
label_260c50:
    // 0x260c50: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x260c50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260c54: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x260c54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x260c58: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x260c58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260c5c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x260c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x260c60: 0x3e00008  jr          $ra
    ctx->pc = 0x260C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C60u;
        // 0x260c64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260C68u;
label_260c68:
    // 0x260c68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x260C68u;
    {
        const bool branch_taken_0x260c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C68u;
        // 0x260c6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c68) {
            ctx->pc = 0x260C98u;
            goto label_260c98;
        }
    }
    ctx->pc = 0x260C70u;
label_260c70:
    // 0x260c70: 0x8e2f004c  lw          $t7, 0x4C($s1)
    ctx->pc = 0x260c70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x260c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x260c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c7c: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x260c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x260c80: 0xc093508  jal         func_24D420
    ctx->pc = 0x260C80u;
    SET_GPR_U32(ctx, 31, 0x260C88u);
    ctx->pc = 0x260C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C80u;
    // 0x260c84: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x260C80u, 0x260C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C88u;
label_260c88:
    // 0x260c88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x260C88u;
    {
        const bool branch_taken_0x260c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C88u;
        // 0x260c8c: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c88) {
            ctx->pc = 0x260C9Cu;
            goto label_260c9c;
        }
    }
    ctx->pc = 0x260C90u;
label_260c90:
    // 0x260c90: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x260C90u;
    SET_GPR_U32(ctx, 31, 0x260C98u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x260C90u, 0x260C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C98u;
label_260c98:
    // 0x260c98: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260c98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_260c9c:
    // 0x260c9c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x260c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x260ca0: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x260ca4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x260ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x260ca8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x260ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x260cac: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x260cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x260cb0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x260cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x260cb4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x260cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x260cb8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x260CB8u;
    SET_GPR_U32(ctx, 31, 0x260CC0u);
    ctx->pc = 0x260CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CB8u;
    // 0x260cbc: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x260CB8u, 0x260CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CC0u;
label_260cc0:
    // 0x260cc0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x260CC0u;
    SET_GPR_U32(ctx, 31, 0x260CC8u);
    ctx->pc = 0x260CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CC0u;
    // 0x260cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x260CC0u, 0x260CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CC8u;
}
