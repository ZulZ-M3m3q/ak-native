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

// Function: sub_0024FEC0
// Address: 0x24fec0 - 0x250010
void sub_0024FEC0_0x24fec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FEC0_0x24fec0");
#endif

    switch (ctx->pc) {
        case 0x24fee0u: goto label_24fee0;
        case 0x24ff1cu: goto label_24ff1c;
        case 0x24ff2cu: goto label_24ff2c;
        case 0x24ff70u: goto label_24ff70;
        case 0x24ff98u: goto label_24ff98;
        case 0x24ffc0u: goto label_24ffc0;
        case 0x24ffe8u: goto label_24ffe8;
        default: break;
    }

    ctx->pc = 0x24fec0u;

    // 0x24fec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fec8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x24fec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fed0: 0x8ca7fff4  lw          $a3, -0xC($a1)
    ctx->pc = 0x24fed0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x24fed4: 0x8093fb8  j           func_24FEE0
    ctx->pc = 0x24FED4u;
    ctx->pc = 0x24FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FED4u;
    // 0x24fed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FEE0u;
    goto label_24fee0;
    ctx->pc = 0x24FEDCu;
    // 0x24fedc: 0x0  nop
    ctx->pc = 0x24fedcu;
    // NOP
label_24fee0:
    // 0x24fee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fee4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fee8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24feec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24feecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fef0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24fef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fef4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24fef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24fef8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24fef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fefc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24fefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24ff00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24ff00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24ff04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24ff08: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24ff08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24ff0c: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x24ff0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24ff10: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x24FF10u;
    {
        const bool branch_taken_0x24ff10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF10u;
        // 0x24ff14: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff10) {
            ctx->pc = 0x24FF4Cu;
            goto label_24ff4c;
        }
    }
    ctx->pc = 0x24FF18u;
    // 0x24ff18: 0x1d07821  addu        $t7, $t6, $s0
    ctx->pc = 0x24ff18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_24ff1c:
    // 0x24ff1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24ff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff20: 0x81e50000  lb          $a1, 0x0($t7)
    ctx->pc = 0x24ff20u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24ff24: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x24FF24u;
    SET_GPR_U32(ctx, 31, 0x24FF2Cu);
    ctx->pc = 0x24FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FF24u;
    // 0x24ff28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x24FF24u, 0x24FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF2Cu;
label_24ff2c:
    // 0x24ff2c: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x24ff2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24FF30u;
    {
        const bool branch_taken_0x24ff30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF30u;
        // 0x24ff34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff30) {
            ctx->pc = 0x24FF50u;
            goto label_24ff50;
        }
    }
    ctx->pc = 0x24FF38u;
    // 0x24ff38: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x24ff38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24ff3c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24ff3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24ff40: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x24ff40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24ff44: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x24FF44u;
    {
        const bool branch_taken_0x24ff44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF44u;
        // 0x24ff48: 0x1d07821  addu        $t7, $t6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff44) {
            ctx->pc = 0x24FF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ff1c;
        }
    }
    ctx->pc = 0x24FF4Cu;
label_24ff4c:
    // 0x24ff4c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24ff4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24ff50:
    // 0x24ff50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ff50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ff54: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x24ff54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ff58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ff5c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ff5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ff60: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24ff60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ff64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24ff64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ff68: 0x3e00008  jr          $ra
    ctx->pc = 0x24FF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF68u;
        // 0x24ff6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FF70u;
label_24ff70:
    // 0x24ff70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ff74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24ff74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24ff78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24ff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24ff7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24ff7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24ff80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24ff80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff84: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24ff84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24ff88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24ff88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24ff8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff90: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24FF90u;
    SET_GPR_U32(ctx, 31, 0x24FF98u);
    ctx->pc = 0x24FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FF90u;
    // 0x24ff94: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24FF90u, 0x24FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF98u;
label_24ff98:
    // 0x24ff98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ff98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff9c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24ff9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ffa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24ffa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffa4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ffa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ffa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24ffa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ffacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ffb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ffb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ffb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24ffb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffb8: 0x8093fb8  j           func_24FEE0
    ctx->pc = 0x24FFB8u;
    ctx->pc = 0x24FFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FFB8u;
    // 0x24ffbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FEE0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24fee0;
    ctx->pc = 0x24FFC0u;
label_24ffc0:
    // 0x24ffc0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x24ffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24ffc4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x24ffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24ffc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ffc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ffcc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x24ffccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x24ffd0: 0x8c8efff4  lw          $t6, -0xC($a0)
    ctx->pc = 0x24ffd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x24ffd4: 0xce782b  sltu        $t7, $a2, $t6
    ctx->pc = 0x24ffd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24ffd8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x24FFD8u;
    {
        const bool branch_taken_0x24ffd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFD8u;
        // 0x24ffdc: 0xa3a50000  sb          $a1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ffd8) {
            ctx->pc = 0x250004u;
            goto label_250004;
        }
    }
    ctx->pc = 0x24FFE0u;
    // 0x24ffe0: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x24ffe0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffe4: 0x867021  addu        $t6, $a0, $a2
    ctx->pc = 0x24ffe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_24ffe8:
    // 0x24ffe8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x24ffe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffec: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x24ffecu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x24fff0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x24fff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x24fff4: 0x15e50004  bne         $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24FFF4u;
    {
        const bool branch_taken_0x24fff4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x24FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFF4u;
        // 0x24fff8: 0xcd702b  sltu        $t6, $a2, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fff4) {
            ctx->pc = 0x250008u;
            goto label_250008;
        }
    }
    ctx->pc = 0x24FFFCu;
    // 0x24fffc: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24FFFCu;
    {
        const bool branch_taken_0x24fffc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x250000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFFCu;
        // 0x250000: 0x867021  addu        $t6, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fffc) {
            ctx->pc = 0x24FFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ffe8;
        }
    }
    ctx->pc = 0x250004u;
label_250004:
    // 0x250004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x250004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_250008:
    // 0x250008: 0x3e00008  jr          $ra
    ctx->pc = 0x250008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250008u;
        // 0x25000c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250010u;
}
