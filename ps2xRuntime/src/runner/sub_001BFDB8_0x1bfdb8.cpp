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

// Function: sub_001BFDB8
// Address: 0x1bfdb8 - 0x1bffc8
void sub_001BFDB8_0x1bfdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFDB8_0x1bfdb8");
#endif

    switch (ctx->pc) {
        case 0x1bfdf8u: goto label_1bfdf8;
        case 0x1bfea8u: goto label_1bfea8;
        case 0x1bfee0u: goto label_1bfee0;
        case 0x1bfef0u: goto label_1bfef0;
        case 0x1bff00u: goto label_1bff00;
        case 0x1bff14u: goto label_1bff14;
        case 0x1bff18u: goto label_1bff18;
        case 0x1bff3cu: goto label_1bff3c;
        case 0x1bff48u: goto label_1bff48;
        case 0x1bff5cu: goto label_1bff5c;
        case 0x1bff64u: goto label_1bff64;
        case 0x1bff78u: goto label_1bff78;
        case 0x1bff90u: goto label_1bff90;
        case 0x1bffb0u: goto label_1bffb0;
        default: break;
    }

    ctx->pc = 0x1bfdb8u;

    // 0x1bfdb8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1bfdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1bfdbc: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x1bfdbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x1bfdc0: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1bfdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1bfdc4: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1bfdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x1bfdc8: 0x24950004  addiu       $s5, $a0, 0x4
    ctx->pc = 0x1bfdc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bfdcc: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1bfdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1bfdd0: 0x24910018  addiu       $s1, $a0, 0x18
    ctx->pc = 0x1bfdd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1bfdd4: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1bfdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1bfdd8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1bfdd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfddc: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1bfddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1bfde0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1bfde0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfde4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1bfde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1bfde8: 0x8eb00018  lw          $s0, 0x18($s5)
    ctx->pc = 0x1bfde8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1bfdec: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1bfdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x1bfdf0: 0x12110073  beq         $s0, $s1, . + 4 + (0x73 << 2)
    ctx->pc = 0x1BFDF0u;
    {
        const bool branch_taken_0x1bfdf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x1BFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDF0u;
        // 0x1bfdf4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfdf0) {
            ctx->pc = 0x1BFFC0u;
            goto label_1bffc0;
        }
    }
    ctx->pc = 0x1BFDF8u;
label_1bfdf8:
    // 0x1bfdf8: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x1bfdf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfdfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bfdfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe00: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1bfe00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bfe04: 0xae782b  sltu        $t7, $a1, $t6
    ctx->pc = 0x1bfe04u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1bfe08: 0x15e00043  bnez        $t7, . + 4 + (0x43 << 2)
    ctx->pc = 0x1BFE08u;
    {
        const bool branch_taken_0x1bfe08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE08u;
        // 0x1bfe0c: 0x260d0008  addiu       $t5, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe08) {
            ctx->pc = 0x1BFF18u;
            goto label_1bff18;
        }
    }
    ctx->pc = 0x1BFE10u;
    // 0x1bfe10: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1bfe10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bfe14: 0xb39021  addu        $s2, $a1, $s3
    ctx->pc = 0x1bfe14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1bfe18: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1bfe18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bfe1c: 0x1f2782b  sltu        $t7, $t7, $s2
    ctx->pc = 0x1bfe1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1bfe20: 0x55e00063  bnel        $t7, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x1BFE20u;
    {
        const bool branch_taken_0x1bfe20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bfe20) {
            ctx->pc = 0x1BFE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFE20u;
            // 0x1bfe24: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFFB0u;
            goto label_1bffb0;
        }
    }
    ctx->pc = 0x1BFE28u;
    // 0x1bfe28: 0x51c50022  beql        $t6, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BFE28u;
    {
        const bool branch_taken_0x1bfe28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bfe28) {
            ctx->pc = 0x1BFE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFE28u;
            // 0x1bfe2c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFEB4u;
            goto label_1bfeb4;
        }
    }
    ctx->pc = 0x1BFE30u;
    // 0x1bfe30: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1bfe30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x1bfe34: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x1bfe34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bfe38: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1bfe38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1bfe3c: 0xad6823  subu        $t5, $a1, $t5
    ctx->pc = 0x1bfe3cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x1bfe40: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x1bfe40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x1bfe44: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bfe44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfe48: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1bfe48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1bfe4c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1bfe4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1bfe50: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1bfe50u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1bfe54: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1bfe54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1bfe58: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1bfe58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfe5c: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x1bfe5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1bfe60: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1bfe60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1bfe64: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1bfe64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bfe68: 0xadd50004  sw          $s5, 0x4($t6)
    ctx->pc = 0x1bfe68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 21));
    // 0x1bfe6c: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x1bfe6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x1bfe70: 0x8eaf0010  lw          $t7, 0x10($s5)
    ctx->pc = 0x1bfe70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1bfe74: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1bfe74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfe78: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bfe78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bfe7c: 0xaeaf0010  sw          $t7, 0x10($s5)
    ctx->pc = 0x1bfe7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 15));
    // 0x1bfe80: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x1bfe80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x1bfe84: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1bfe84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1bfe88: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1bfe88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x1bfe8c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1bfe8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bfe90: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1bfe90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bfe94: 0x55cf003e  bnel        $t6, $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x1BFE94u;
    {
        const bool branch_taken_0x1bfe94 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bfe94) {
            ctx->pc = 0x1BFE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFE94u;
            // 0x1bfe98: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFF90u;
            goto label_1bff90;
        }
    }
    ctx->pc = 0x1BFE9Cu;
    // 0x1bfe9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bfe9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfea0: 0xc0933c0  jal         func_24CF00
    ctx->pc = 0x1BFEA0u;
    SET_GPR_U32(ctx, 31, 0x1BFEA8u);
    ctx->pc = 0x1BFEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFEA0u;
    // 0x1bfea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CF00u, 0x1BFEA0u, 0x1BFEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFEA8u;
label_1bfea8:
    // 0x1bfea8: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1bfea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1bfeac: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x1bfeacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfeb0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1bfeb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1bfeb4:
    // 0x1bfeb4: 0x55f30030  bnel        $t7, $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BFEB4u;
    {
        const bool branch_taken_0x1bfeb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        if (branch_taken_0x1bfeb4) {
            ctx->pc = 0x1BFEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFEB4u;
            // 0x1bfeb8: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFF78u;
            goto label_1bff78;
        }
    }
    ctx->pc = 0x1BFEBCu;
    // 0x1bfebc: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1bfebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1bfec0: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x1bfec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x1bfec4: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1bfec4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bfec8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1bfec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bfecc: 0x160e001e  bne         $s0, $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BFECCu;
    {
        const bool branch_taken_0x1bfecc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFECCu;
        // 0x1bfed0: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfecc) {
            ctx->pc = 0x1BFF48u;
            goto label_1bff48;
        }
    }
    ctx->pc = 0x1BFED4u;
    // 0x1bfed4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1bfed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bfed8: 0xadd10000  sw          $s1, 0x0($t6)
    ctx->pc = 0x1bfed8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 17));
    // 0x1bfedc: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x1bfedcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
label_1bfee0:
    // 0x1bfee0: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1bfee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bfee4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bfee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bfee8: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x1bfee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
    // 0x1bfeec: 0x8eaf0010  lw          $t7, 0x10($s5)
    ctx->pc = 0x1bfeecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_1bfef0:
    // 0x1bfef0: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BFEF0u;
    {
        const bool branch_taken_0x1bfef0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bfef0) {
            ctx->pc = 0x1BFEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFEF0u;
            // 0x1bfef4: 0x8eaf0000  lw          $t7, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFF3Cu;
            goto label_1bff3c;
        }
    }
    ctx->pc = 0x1BFEF8u;
    // 0x1bfef8: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x1bfef8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
    // 0x1bfefc: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x1bfefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_1bff00:
    // 0x1bff00: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x1bff00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
    // 0x1bff04: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x1bff04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
    // 0x1bff08: 0x8eaf0010  lw          $t7, 0x10($s5)
    ctx->pc = 0x1bff08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1bff0c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bff0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bff10: 0xaeaf0010  sw          $t7, 0x10($s5)
    ctx->pc = 0x1bff10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 15));
label_1bff14:
    // 0x1bff14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bff14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bff18:
    // 0x1bff18: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1bff18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bff1c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1bff1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bff20: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1bff20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bff24: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1bff24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1bff28: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1bff28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bff2c: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x1bff2cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1bff30: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1bff30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bff34: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF34u;
        // 0x1bff38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFF3Cu;
label_1bff3c:
    // 0x1bff3c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1bff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1bff40: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BFF40u;
    {
        const bool branch_taken_0x1bff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF40u;
        // 0x1bff44: 0xadf00004  sw          $s0, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff40) {
            ctx->pc = 0x1BFF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bff00;
        }
    }
    ctx->pc = 0x1BFF48u;
label_1bff48:
    // 0x1bff48: 0x8e8f0018  lw          $t7, 0x18($s4)
    ctx->pc = 0x1bff48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1bff4c: 0x560f0005  bnel        $s0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BFF4Cu;
    {
        const bool branch_taken_0x1bff4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bff4c) {
            ctx->pc = 0x1BFF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFF4Cu;
            // 0x1bff50: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFF64u;
            goto label_1bff64;
        }
    }
    ctx->pc = 0x1BFF54u;
    // 0x1bff54: 0xc0933b8  jal         func_24CEE0
    ctx->pc = 0x1BFF54u;
    SET_GPR_U32(ctx, 31, 0x1BFF5Cu);
    ctx->pc = 0x1BFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF54u;
    // 0x1bff58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CEE0u, 0x1BFF54u, 0x1BFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF5Cu;
label_1bff5c:
    // 0x1bff5c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BFF5Cu;
    {
        const bool branch_taken_0x1bff5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF5Cu;
        // 0x1bff60: 0x8eaf0010  lw          $t7, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff5c) {
            ctx->pc = 0x1BFEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfef0;
        }
    }
    ctx->pc = 0x1BFF64u;
label_1bff64:
    // 0x1bff64: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1bff64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bff68: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1bff68u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1bff6c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1bff6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bff70: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1BFF70u;
    {
        const bool branch_taken_0x1bff70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF70u;
        // 0x1bff74: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff70) {
            ctx->pc = 0x1BFEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfee0;
        }
    }
    ctx->pc = 0x1BFF78u;
label_1bff78:
    // 0x1bff78: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bff78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bff7c: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1bff7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1bff80: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1bff80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1bff84: 0x1f37823  subu        $t7, $t7, $s3
    ctx->pc = 0x1bff84u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1bff88: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1BFF88u;
    {
        const bool branch_taken_0x1bff88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF88u;
        // 0x1bff8c: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff88) {
            ctx->pc = 0x1BFF14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bff14;
        }
    }
    ctx->pc = 0x1BFF90u;
label_1bff90:
    // 0x1bff90: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x1bff90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x1bff94: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1bff94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1bff98: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1bff98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1bff9c: 0xadd00000  sw          $s0, 0x0($t6)
    ctx->pc = 0x1bff9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    // 0x1bffa0: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1bffa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bffa4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bffa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bffa8: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1BFFA8u;
    {
        const bool branch_taken_0x1bffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFA8u;
        // 0x1bffac: 0xae2f0010  sw          $t7, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bffa8) {
            ctx->pc = 0x1BFEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfea8;
        }
    }
    ctx->pc = 0x1BFFB0u;
label_1bffb0:
    // 0x1bffb0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1bffb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bffb4: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1bffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x1bffb8: 0x15f1ff8f  bne         $t7, $s1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x1BFFB8u;
    {
        const bool branch_taken_0x1bffb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x1BFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFB8u;
        // 0x1bffbc: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bffb8) {
            ctx->pc = 0x1BFDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfdf8;
        }
    }
    ctx->pc = 0x1BFFC0u;
label_1bffc0:
    // 0x1bffc0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1BFFC0u;
    {
        const bool branch_taken_0x1bffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFC0u;
        // 0x1bffc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bffc0) {
            ctx->pc = 0x1BFF18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bff18;
        }
    }
    ctx->pc = 0x1BFFC8u;
}
