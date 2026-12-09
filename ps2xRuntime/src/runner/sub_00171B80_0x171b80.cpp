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

// Function: sub_00171B80
// Address: 0x171b80 - 0x171c60
void sub_00171B80_0x171b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171B80_0x171b80");
#endif

    switch (ctx->pc) {
        case 0x171b80u: goto label_171b80;
        case 0x171b84u: goto label_171b84;
        case 0x171b88u: goto label_171b88;
        case 0x171b8cu: goto label_171b8c;
        case 0x171b90u: goto label_171b90;
        case 0x171b94u: goto label_171b94;
        case 0x171b98u: goto label_171b98;
        case 0x171b9cu: goto label_171b9c;
        case 0x171ba0u: goto label_171ba0;
        case 0x171ba4u: goto label_171ba4;
        case 0x171ba8u: goto label_171ba8;
        case 0x171bacu: goto label_171bac;
        case 0x171bb0u: goto label_171bb0;
        case 0x171bb4u: goto label_171bb4;
        case 0x171bb8u: goto label_171bb8;
        case 0x171bbcu: goto label_171bbc;
        case 0x171bc0u: goto label_171bc0;
        case 0x171bc4u: goto label_171bc4;
        case 0x171bc8u: goto label_171bc8;
        case 0x171bccu: goto label_171bcc;
        case 0x171bd0u: goto label_171bd0;
        case 0x171bd4u: goto label_171bd4;
        case 0x171bd8u: goto label_171bd8;
        case 0x171bdcu: goto label_171bdc;
        case 0x171be0u: goto label_171be0;
        case 0x171be4u: goto label_171be4;
        case 0x171be8u: goto label_171be8;
        case 0x171becu: goto label_171bec;
        case 0x171bf0u: goto label_171bf0;
        case 0x171bf4u: goto label_171bf4;
        case 0x171bf8u: goto label_171bf8;
        case 0x171bfcu: goto label_171bfc;
        case 0x171c00u: goto label_171c00;
        case 0x171c04u: goto label_171c04;
        case 0x171c08u: goto label_171c08;
        case 0x171c0cu: goto label_171c0c;
        case 0x171c10u: goto label_171c10;
        case 0x171c14u: goto label_171c14;
        case 0x171c18u: goto label_171c18;
        case 0x171c1cu: goto label_171c1c;
        case 0x171c20u: goto label_171c20;
        case 0x171c24u: goto label_171c24;
        case 0x171c28u: goto label_171c28;
        case 0x171c2cu: goto label_171c2c;
        case 0x171c30u: goto label_171c30;
        case 0x171c34u: goto label_171c34;
        case 0x171c38u: goto label_171c38;
        case 0x171c3cu: goto label_171c3c;
        case 0x171c40u: goto label_171c40;
        case 0x171c44u: goto label_171c44;
        case 0x171c48u: goto label_171c48;
        case 0x171c4cu: goto label_171c4c;
        case 0x171c50u: goto label_171c50;
        case 0x171c54u: goto label_171c54;
        case 0x171c58u: goto label_171c58;
        case 0x171c5cu: goto label_171c5c;
        default: break;
    }

    ctx->pc = 0x171b80u;

label_171b80:
    // 0x171b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x171b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_171b84:
    // 0x171b84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171b88:
    // 0x171b88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_171b8c:
    // 0x171b8c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x171b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_171b90:
    // 0x171b90: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x171b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_171b94:
    // 0x171b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x171b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171b98:
    // 0x171b98: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_171b9c:
    // 0x171b9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x171b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_171ba0:
    // 0x171ba0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x171ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_171ba4:
    // 0x171ba4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x171ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_171ba8:
    // 0x171ba8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x171ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_171bac:
    // 0x171bac: 0xc05c14c  jal         func_170530
label_171bb0:
    if (ctx->pc == 0x171BB0u) {
        ctx->pc = 0x171BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BACu;
        // 0x171bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BB4u;
        goto label_171bb4;
    }
    ctx->pc = 0x171BACu;
    SET_GPR_U32(ctx, 31, 0x171BB4u);
    ctx->pc = 0x171BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BACu;
    // 0x171bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171BACu, 0x171BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BB4u;
label_171bb4:
    // 0x171bb4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x171bb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171bb8:
    // 0x171bb8: 0xc05c14c  jal         func_170530
label_171bbc:
    if (ctx->pc == 0x171BBCu) {
        ctx->pc = 0x171BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BB8u;
        // 0x171bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BC0u;
        goto label_171bc0;
    }
    ctx->pc = 0x171BB8u;
    SET_GPR_U32(ctx, 31, 0x171BC0u);
    ctx->pc = 0x171BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BB8u;
    // 0x171bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171BB8u, 0x171BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BC0u;
label_171bc0:
    // 0x171bc0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x171bc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171bc4:
    // 0x171bc4: 0xc05c14c  jal         func_170530
label_171bc8:
    if (ctx->pc == 0x171BC8u) {
        ctx->pc = 0x171BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BC4u;
        // 0x171bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BCCu;
        goto label_171bcc;
    }
    ctx->pc = 0x171BC4u;
    SET_GPR_U32(ctx, 31, 0x171BCCu);
    ctx->pc = 0x171BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BC4u;
    // 0x171bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171BC4u, 0x171BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BCCu;
label_171bcc:
    // 0x171bcc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x171bccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171bd0:
    // 0x171bd0: 0xc05c14c  jal         func_170530
label_171bd4:
    if (ctx->pc == 0x171BD4u) {
        ctx->pc = 0x171BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BD0u;
        // 0x171bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BD8u;
        goto label_171bd8;
    }
    ctx->pc = 0x171BD0u;
    SET_GPR_U32(ctx, 31, 0x171BD8u);
    ctx->pc = 0x171BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BD0u;
    // 0x171bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171BD0u, 0x171BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BD8u;
label_171bd8:
    // 0x171bd8: 0x8e330014  lw          $s3, 0x14($s1)
    ctx->pc = 0x171bd8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_171bdc:
    // 0x171bdc: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x171bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_171be0:
    // 0x171be0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x171be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171be4:
    // 0x171be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171be8:
    // 0x171be8: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x171be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
label_171bec:
    // 0x171bec: 0xc05c14c  jal         func_170530
label_171bf0:
    if (ctx->pc == 0x171BF0u) {
        ctx->pc = 0x171BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BECu;
        // 0x171bf0: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BF4u;
        goto label_171bf4;
    }
    ctx->pc = 0x171BECu;
    SET_GPR_U32(ctx, 31, 0x171BF4u);
    ctx->pc = 0x171BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BECu;
    // 0x171bf0: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171BECu, 0x171BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BF4u;
label_171bf4:
    // 0x171bf4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x171bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_171bf8:
    // 0x171bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x171bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171bfc:
    // 0x171bfc: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x171bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_171c00:
    // 0x171c00: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x171c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_171c04:
    // 0x171c04: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x171c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171c08:
    // 0x171c08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x171c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_171c0c:
    // 0x171c0c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x171c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_171c10:
    // 0x171c10: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x171c10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_171c14:
    // 0x171c14: 0x8ded00f8  lw          $t5, 0xF8($t7)
    ctx->pc = 0x171c14u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 248)));
label_171c18:
    // 0x171c18: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x171c18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_171c1c:
    // 0x171c1c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x171c1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_171c20:
    // 0x171c20: 0x1a0f809  jalr        $t5
label_171c24:
    if (ctx->pc == 0x171C24u) {
        ctx->pc = 0x171C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C20u;
        // 0x171c24: 0xae2823  subu        $a1, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C28u;
        goto label_171c28;
    }
    ctx->pc = 0x171C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x171C28u);
        ctx->pc = 0x171C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C20u;
        // 0x171c24: 0xae2823  subu        $a1, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171C20u, 0x171C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171C28u;
label_171c28:
    // 0x171c28: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x171c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_171c2c:
    // 0x171c2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171c2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171c30:
    // 0x171c30: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x171c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_171c34:
    // 0x171c34: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x171c34u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_171c38:
    // 0x171c38: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x171c38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
label_171c3c:
    // 0x171c3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171c3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171c40:
    // 0x171c40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171c40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171c44:
    // 0x171c44: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x171c44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_171c48:
    // 0x171c48: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x171c48u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_171c4c:
    // 0x171c4c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x171c4cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_171c50:
    // 0x171c50: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x171c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_171c54:
    // 0x171c54: 0x3e00008  jr          $ra
label_171c58:
    if (ctx->pc == 0x171C58u) {
        ctx->pc = 0x171C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C54u;
        // 0x171c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C5Cu;
        goto label_171c5c;
    }
    ctx->pc = 0x171C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C54u;
        // 0x171c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171C5Cu;
label_171c5c:
    // 0x171c5c: 0x0  nop
    ctx->pc = 0x171c5cu;
    // NOP
    ctx->pc = 0x171c60u;
}
