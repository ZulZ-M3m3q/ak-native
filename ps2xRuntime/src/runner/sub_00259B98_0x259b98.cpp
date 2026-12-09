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

// Function: sub_00259B98
// Address: 0x259b98 - 0x259d88
void sub_00259B98_0x259b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259B98_0x259b98");
#endif

    switch (ctx->pc) {
        case 0x259b98u: goto label_259b98;
        case 0x259b9cu: goto label_259b9c;
        case 0x259ba0u: goto label_259ba0;
        case 0x259ba4u: goto label_259ba4;
        case 0x259ba8u: goto label_259ba8;
        case 0x259bacu: goto label_259bac;
        case 0x259bb0u: goto label_259bb0;
        case 0x259bb4u: goto label_259bb4;
        case 0x259bb8u: goto label_259bb8;
        case 0x259bbcu: goto label_259bbc;
        case 0x259bc0u: goto label_259bc0;
        case 0x259bc4u: goto label_259bc4;
        case 0x259bc8u: goto label_259bc8;
        case 0x259bccu: goto label_259bcc;
        case 0x259bd0u: goto label_259bd0;
        case 0x259bd4u: goto label_259bd4;
        case 0x259bd8u: goto label_259bd8;
        case 0x259bdcu: goto label_259bdc;
        case 0x259be0u: goto label_259be0;
        case 0x259be4u: goto label_259be4;
        case 0x259be8u: goto label_259be8;
        case 0x259becu: goto label_259bec;
        case 0x259bf0u: goto label_259bf0;
        case 0x259bf4u: goto label_259bf4;
        case 0x259bf8u: goto label_259bf8;
        case 0x259bfcu: goto label_259bfc;
        case 0x259c00u: goto label_259c00;
        case 0x259c04u: goto label_259c04;
        case 0x259c08u: goto label_259c08;
        case 0x259c0cu: goto label_259c0c;
        case 0x259c10u: goto label_259c10;
        case 0x259c14u: goto label_259c14;
        case 0x259c18u: goto label_259c18;
        case 0x259c1cu: goto label_259c1c;
        case 0x259c20u: goto label_259c20;
        case 0x259c24u: goto label_259c24;
        case 0x259c28u: goto label_259c28;
        case 0x259c2cu: goto label_259c2c;
        case 0x259c30u: goto label_259c30;
        case 0x259c34u: goto label_259c34;
        case 0x259c38u: goto label_259c38;
        case 0x259c3cu: goto label_259c3c;
        case 0x259c40u: goto label_259c40;
        case 0x259c44u: goto label_259c44;
        case 0x259c48u: goto label_259c48;
        case 0x259c4cu: goto label_259c4c;
        case 0x259c50u: goto label_259c50;
        case 0x259c54u: goto label_259c54;
        case 0x259c58u: goto label_259c58;
        case 0x259c5cu: goto label_259c5c;
        case 0x259c60u: goto label_259c60;
        case 0x259c64u: goto label_259c64;
        case 0x259c68u: goto label_259c68;
        case 0x259c6cu: goto label_259c6c;
        case 0x259c70u: goto label_259c70;
        case 0x259c74u: goto label_259c74;
        case 0x259c78u: goto label_259c78;
        case 0x259c7cu: goto label_259c7c;
        case 0x259c80u: goto label_259c80;
        case 0x259c84u: goto label_259c84;
        case 0x259c88u: goto label_259c88;
        case 0x259c8cu: goto label_259c8c;
        case 0x259c90u: goto label_259c90;
        case 0x259c94u: goto label_259c94;
        case 0x259c98u: goto label_259c98;
        case 0x259c9cu: goto label_259c9c;
        case 0x259ca0u: goto label_259ca0;
        case 0x259ca4u: goto label_259ca4;
        case 0x259ca8u: goto label_259ca8;
        case 0x259cacu: goto label_259cac;
        case 0x259cb0u: goto label_259cb0;
        case 0x259cb4u: goto label_259cb4;
        case 0x259cb8u: goto label_259cb8;
        case 0x259cbcu: goto label_259cbc;
        case 0x259cc0u: goto label_259cc0;
        case 0x259cc4u: goto label_259cc4;
        case 0x259cc8u: goto label_259cc8;
        case 0x259cccu: goto label_259ccc;
        case 0x259cd0u: goto label_259cd0;
        case 0x259cd4u: goto label_259cd4;
        case 0x259cd8u: goto label_259cd8;
        case 0x259cdcu: goto label_259cdc;
        case 0x259ce0u: goto label_259ce0;
        case 0x259ce4u: goto label_259ce4;
        case 0x259ce8u: goto label_259ce8;
        case 0x259cecu: goto label_259cec;
        case 0x259cf0u: goto label_259cf0;
        case 0x259cf4u: goto label_259cf4;
        case 0x259cf8u: goto label_259cf8;
        case 0x259cfcu: goto label_259cfc;
        case 0x259d00u: goto label_259d00;
        case 0x259d04u: goto label_259d04;
        case 0x259d08u: goto label_259d08;
        case 0x259d0cu: goto label_259d0c;
        case 0x259d10u: goto label_259d10;
        case 0x259d14u: goto label_259d14;
        case 0x259d18u: goto label_259d18;
        case 0x259d1cu: goto label_259d1c;
        case 0x259d20u: goto label_259d20;
        case 0x259d24u: goto label_259d24;
        case 0x259d28u: goto label_259d28;
        case 0x259d2cu: goto label_259d2c;
        case 0x259d30u: goto label_259d30;
        case 0x259d34u: goto label_259d34;
        case 0x259d38u: goto label_259d38;
        case 0x259d3cu: goto label_259d3c;
        case 0x259d40u: goto label_259d40;
        case 0x259d44u: goto label_259d44;
        case 0x259d48u: goto label_259d48;
        case 0x259d4cu: goto label_259d4c;
        case 0x259d50u: goto label_259d50;
        case 0x259d54u: goto label_259d54;
        case 0x259d58u: goto label_259d58;
        case 0x259d5cu: goto label_259d5c;
        case 0x259d60u: goto label_259d60;
        case 0x259d64u: goto label_259d64;
        case 0x259d68u: goto label_259d68;
        case 0x259d6cu: goto label_259d6c;
        case 0x259d70u: goto label_259d70;
        case 0x259d74u: goto label_259d74;
        case 0x259d78u: goto label_259d78;
        case 0x259d7cu: goto label_259d7c;
        case 0x259d80u: goto label_259d80;
        case 0x259d84u: goto label_259d84;
        default: break;
    }

    ctx->pc = 0x259b98u;

label_259b98:
    // 0x259b98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x259b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_259b9c:
    // 0x259b9c: 0x24e700a8  addiu       $a3, $a3, 0xA8
    ctx->pc = 0x259b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
label_259ba0:
    // 0x259ba0: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x259ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_259ba4:
    // 0x259ba4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x259ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_259ba8:
    // 0x259ba8: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x259ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_259bac:
    // 0x259bac: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x259bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_259bb0:
    // 0x259bb0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x259bb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_259bb4:
    // 0x259bb4: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x259bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_259bb8:
    // 0x259bb8: 0x27d10010  addiu       $s1, $fp, 0x10
    ctx->pc = 0x259bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_259bbc:
    // 0x259bbc: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x259bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_259bc0:
    // 0x259bc0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x259bc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259bc4:
    // 0x259bc4: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x259bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_259bc8:
    // 0x259bc8: 0xb9600  sll         $s2, $t3, 24
    ctx->pc = 0x259bc8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
label_259bcc:
    // 0x259bcc: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x259bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_259bd0:
    // 0x259bd0: 0xa9e00  sll         $s3, $t2, 24
    ctx->pc = 0x259bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
label_259bd4:
    // 0x259bd4: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x259bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_259bd8:
    // 0x259bd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_259bdc:
    // 0x259bdc: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x259bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
label_259be0:
    // 0x259be0: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x259be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_259be4:
    // 0x259be4: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x259be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_259be8:
    // 0x259be8: 0x139e03  sra         $s3, $s3, 24
    ctx->pc = 0x259be8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
label_259bec:
    // 0x259bec: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x259becu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
label_259bf0:
    // 0x259bf0: 0xc07b692  jal         func_1EDA48
label_259bf4:
    if (ctx->pc == 0x259BF4u) {
        ctx->pc = 0x259BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BF0u;
        // 0x259bf4: 0x129603  sra         $s2, $s2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BF8u;
        goto label_259bf8;
    }
    ctx->pc = 0x259BF0u;
    SET_GPR_U32(ctx, 31, 0x259BF8u);
    ctx->pc = 0x259BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BF0u;
    // 0x259bf4: 0x129603  sra         $s2, $s2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x259BF0u, 0x259BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BF8u;
label_259bf8:
    // 0x259bf8: 0xc07bb68  jal         func_1EEDA0
label_259bfc:
    if (ctx->pc == 0x259BFCu) {
        ctx->pc = 0x259BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BF8u;
        // 0x259bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C00u;
        goto label_259c00;
    }
    ctx->pc = 0x259BF8u;
    SET_GPR_U32(ctx, 31, 0x259C00u);
    ctx->pc = 0x259BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BF8u;
    // 0x259bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x259BF8u, 0x259C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C00u;
label_259c00:
    // 0x259c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x259c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_259c04:
    // 0x259c04: 0xc0974d0  jal         func_25D340
label_259c08:
    if (ctx->pc == 0x259C08u) {
        ctx->pc = 0x259C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C04u;
        // 0x259c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C0Cu;
        goto label_259c0c;
    }
    ctx->pc = 0x259C04u;
    SET_GPR_U32(ctx, 31, 0x259C0Cu);
    ctx->pc = 0x259C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C04u;
    // 0x259c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D340u, 0x259C04u, 0x259C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C0Cu;
label_259c0c:
    // 0x259c0c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x259c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_259c10:
    // 0x259c10: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x259c10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_259c14:
    // 0x259c14: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x259c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_259c18:
    // 0x259c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_259c1c:
    // 0x259c1c: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x259c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_259c20:
    // 0x259c20: 0x3a0b02d  daddu       $s6, $sp, $zero
    ctx->pc = 0x259c20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_259c24:
    // 0x259c24: 0x40f809  jalr        $v0
label_259c28:
    if (ctx->pc == 0x259C28u) {
        ctx->pc = 0x259C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C24u;
        // 0x259c28: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C2Cu;
        goto label_259c2c;
    }
    ctx->pc = 0x259C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259C2Cu);
        ctx->pc = 0x259C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C24u;
        // 0x259c28: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259C24u, 0x259C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259C2Cu;
label_259c2c:
    // 0x259c2c: 0x16400030  bnez        $s2, . + 4 + (0x30 << 2)
label_259c30:
    if (ctx->pc == 0x259C30u) {
        ctx->pc = 0x259C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C2Cu;
        // 0x259c30: 0xa3c20020  sb          $v0, 0x20($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C34u;
        goto label_259c34;
    }
    ctx->pc = 0x259C2Cu;
    {
        const bool branch_taken_0x259c2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x259C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C2Cu;
        // 0x259c30: 0xa3c20020  sb          $v0, 0x20($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c2c) {
            ctx->pc = 0x259CF0u;
            goto label_259cf0;
        }
    }
    ctx->pc = 0x259C34u;
label_259c34:
    // 0x259c34: 0xa3d30021  sb          $s3, 0x21($fp)
    ctx->pc = 0x259c34u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 33), (uint8_t)GPR_U32(ctx, 19));
label_259c38:
    // 0x259c38: 0xa3c00022  sb          $zero, 0x22($fp)
    ctx->pc = 0x259c38u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 34), (uint8_t)GPR_U32(ctx, 0));
label_259c3c:
    // 0x259c3c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x259c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_259c40:
    // 0x259c40: 0x27c70020  addiu       $a3, $fp, 0x20
    ctx->pc = 0x259c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_259c44:
    // 0x259c44: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x259c44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_259c48:
    // 0x259c48: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x259c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_259c4c:
    // 0x259c4c: 0xc07c4ca  jal         func_1F1328
label_259c50:
    if (ctx->pc == 0x259C50u) {
        ctx->pc = 0x259C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C4Cu;
        // 0x259c50: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C54u;
        goto label_259c54;
    }
    ctx->pc = 0x259C4Cu;
    SET_GPR_U32(ctx, 31, 0x259C54u);
    ctx->pc = 0x259C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C4Cu;
    // 0x259c50: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1328u, 0x259C4Cu, 0x259C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C54u;
label_259c54:
    // 0x259c54: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x259c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_259c58:
    // 0x259c58: 0xc0807e6  jal         func_201F98
label_259c5c:
    if (ctx->pc == 0x259C5Cu) {
        ctx->pc = 0x259C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C58u;
        // 0x259c5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C60u;
        goto label_259c60;
    }
    ctx->pc = 0x259C58u;
    SET_GPR_U32(ctx, 31, 0x259C60u);
    ctx->pc = 0x259C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C58u;
    // 0x259c5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x259C58u, 0x259C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C60u;
label_259c60:
    // 0x259c60: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_259c64:
    if (ctx->pc == 0x259C64u) {
        ctx->pc = 0x259C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C60u;
        // 0x259c64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C68u;
        goto label_259c68;
    }
    ctx->pc = 0x259C60u;
    {
        const bool branch_taken_0x259c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C60u;
        // 0x259c64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c60) {
            ctx->pc = 0x259CA0u;
            goto label_259ca0;
        }
    }
    ctx->pc = 0x259C68u;
label_259c68:
    // 0x259c68: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x259c68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_259c6c:
    // 0x259c6c: 0x2d07821  addu        $t7, $s6, $s0
    ctx->pc = 0x259c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_259c70:
    // 0x259c70: 0x93ce0004  lbu         $t6, 0x4($fp)
    ctx->pc = 0x259c70u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
label_259c74:
    // 0x259c74: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
label_259c78:
    if (ctx->pc == 0x259C78u) {
        ctx->pc = 0x259C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C74u;
        // 0x259c78: 0x81e50000  lb          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C7Cu;
        goto label_259c7c;
    }
    ctx->pc = 0x259C74u;
    {
        const bool branch_taken_0x259c74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x259C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C74u;
        // 0x259c78: 0x81e50000  lb          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c74) {
            ctx->pc = 0x259C90u;
            goto label_259c90;
        }
    }
    ctx->pc = 0x259C7Cu;
label_259c7c:
    // 0x259c7c: 0xc0980dc  jal         func_260370
label_259c80:
    if (ctx->pc == 0x259C80u) {
        ctx->pc = 0x259C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C7Cu;
        // 0x259c80: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C84u;
        goto label_259c84;
    }
    ctx->pc = 0x259C7Cu;
    SET_GPR_U32(ctx, 31, 0x259C84u);
    ctx->pc = 0x259C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C7Cu;
    // 0x259c80: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x259C7Cu, 0x259C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C84u;
label_259c84:
    // 0x259c84: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x259c84u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_259c88:
    // 0x259c88: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_259c8c:
    if (ctx->pc == 0x259C8Cu) {
        ctx->pc = 0x259C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C88u;
        // 0x259c8c: 0xa3d30004  sb          $s3, 0x4($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C90u;
        goto label_259c90;
    }
    ctx->pc = 0x259C88u;
    {
        const bool branch_taken_0x259c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259c88) {
            ctx->pc = 0x259C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259C88u;
            // 0x259c8c: 0xa3d30004  sb          $s3, 0x4($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259C90u;
            goto label_259c90;
        }
    }
    ctx->pc = 0x259C90u;
label_259c90:
    // 0x259c90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x259c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_259c94:
    // 0x259c94: 0x212782b  sltu        $t7, $s0, $s2
    ctx->pc = 0x259c94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_259c98:
    // 0x259c98: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
label_259c9c:
    if (ctx->pc == 0x259C9Cu) {
        ctx->pc = 0x259C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C98u;
        // 0x259c9c: 0x2d07821  addu        $t7, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CA0u;
        goto label_259ca0;
    }
    ctx->pc = 0x259C98u;
    {
        const bool branch_taken_0x259c98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x259C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C98u;
        // 0x259c9c: 0x2d07821  addu        $t7, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c98) {
            ctx->pc = 0x259C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259c70;
        }
    }
    ctx->pc = 0x259CA0u;
label_259ca0:
    // 0x259ca0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x259ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_259ca4:
    // 0x259ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_259ca8:
    // 0x259ca8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x259ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_259cac:
    // 0x259cac: 0xaeae0004  sw          $t6, 0x4($s5)
    ctx->pc = 0x259cacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 14));
label_259cb0:
    // 0x259cb0: 0xc07b60a  jal         func_1ED828
label_259cb4:
    if (ctx->pc == 0x259CB4u) {
        ctx->pc = 0x259CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CB0u;
        // 0x259cb4: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CB8u;
        goto label_259cb8;
    }
    ctx->pc = 0x259CB0u;
    SET_GPR_U32(ctx, 31, 0x259CB8u);
    ctx->pc = 0x259CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CB0u;
    // 0x259cb4: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x259CB0u, 0x259CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CB8u;
label_259cb8:
    // 0x259cb8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x259cb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_259cbc:
    // 0x259cbc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x259cbcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_259cc0:
    // 0x259cc0: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x259cc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_259cc4:
    // 0x259cc4: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x259cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_259cc8:
    // 0x259cc8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x259cc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_259ccc:
    // 0x259ccc: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x259cccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_259cd0:
    // 0x259cd0: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x259cd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_259cd4:
    // 0x259cd4: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x259cd4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_259cd8:
    // 0x259cd8: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x259cd8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_259cdc:
    // 0x259cdc: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x259cdcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_259ce0:
    // 0x259ce0: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x259ce0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_259ce4:
    // 0x259ce4: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x259ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_259ce8:
    // 0x259ce8: 0x3e00008  jr          $ra
label_259cec:
    if (ctx->pc == 0x259CECu) {
        ctx->pc = 0x259CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE8u;
        // 0x259cec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CF0u;
        goto label_259cf0;
    }
    ctx->pc = 0x259CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE8u;
        // 0x259cec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259CF0u;
label_259cf0:
    // 0x259cf0: 0xa3d20021  sb          $s2, 0x21($fp)
    ctx->pc = 0x259cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 33), (uint8_t)GPR_U32(ctx, 18));
label_259cf4:
    // 0x259cf4: 0xa3d30022  sb          $s3, 0x22($fp)
    ctx->pc = 0x259cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 34), (uint8_t)GPR_U32(ctx, 19));
label_259cf8:
    // 0x259cf8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_259cfc:
    if (ctx->pc == 0x259CFCu) {
        ctx->pc = 0x259CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CF8u;
        // 0x259cfc: 0xa3c00023  sb          $zero, 0x23($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 35), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D00u;
        goto label_259d00;
    }
    ctx->pc = 0x259CF8u;
    {
        const bool branch_taken_0x259cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CF8u;
        // 0x259cfc: 0xa3c00023  sb          $zero, 0x23($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 35), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cf8) {
            ctx->pc = 0x259C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259c3c;
        }
    }
    ctx->pc = 0x259D00u;
label_259d00:
    // 0x259d00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259d04:
    // 0x259d04: 0xc07b60a  jal         func_1ED828
label_259d08:
    if (ctx->pc == 0x259D08u) {
        ctx->pc = 0x259D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D04u;
        // 0x259d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D0Cu;
        goto label_259d0c;
    }
    ctx->pc = 0x259D04u;
    SET_GPR_U32(ctx, 31, 0x259D0Cu);
    ctx->pc = 0x259D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D04u;
    // 0x259d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x259D04u, 0x259D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D0Cu;
label_259d0c:
    // 0x259d0c: 0xc07e820  jal         func_1FA080
label_259d10:
    if (ctx->pc == 0x259D10u) {
        ctx->pc = 0x259D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D0Cu;
        // 0x259d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D14u;
        goto label_259d14;
    }
    ctx->pc = 0x259D0Cu;
    SET_GPR_U32(ctx, 31, 0x259D14u);
    ctx->pc = 0x259D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D0Cu;
    // 0x259d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x259D0Cu, 0x259D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D14u;
label_259d14:
    // 0x259d14: 0x0  nop
    ctx->pc = 0x259d14u;
    // NOP
label_259d18:
    // 0x259d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_259d1c:
    // 0x259d1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x259d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_259d20:
    // 0x259d20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_259d24:
    // 0x259d24: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_259d28:
    // 0x259d28: 0xc07b99c  jal         func_1EE670
label_259d2c:
    if (ctx->pc == 0x259D2Cu) {
        ctx->pc = 0x259D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D28u;
        // 0x259d2c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D30u;
        goto label_259d30;
    }
    ctx->pc = 0x259D28u;
    SET_GPR_U32(ctx, 31, 0x259D30u);
    ctx->pc = 0x259D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D28u;
    // 0x259d2c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259D28u, 0x259D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D30u;
label_259d30:
    // 0x259d30: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259d30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_259d34:
    // 0x259d34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_259d38:
    // 0x259d38: 0x25ef9d10  addiu       $t7, $t7, -0x62F0
    ctx->pc = 0x259d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941968));
label_259d3c:
    // 0x259d3c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x259d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_259d40:
    // 0x259d40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259d40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_259d44:
    // 0x259d44: 0x3e00008  jr          $ra
label_259d48:
    if (ctx->pc == 0x259D48u) {
        ctx->pc = 0x259D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D44u;
        // 0x259d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D4Cu;
        goto label_259d4c;
    }
    ctx->pc = 0x259D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D44u;
        // 0x259d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259D4Cu;
label_259d4c:
    // 0x259d4c: 0x0  nop
    ctx->pc = 0x259d4cu;
    // NOP
label_259d50:
    // 0x259d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_259d54:
    // 0x259d54: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x259d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_259d58:
    // 0x259d58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_259d5c:
    // 0x259d5c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_259d60:
    // 0x259d60: 0xc07b99c  jal         func_1EE670
label_259d64:
    if (ctx->pc == 0x259D64u) {
        ctx->pc = 0x259D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D60u;
        // 0x259d64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D68u;
        goto label_259d68;
    }
    ctx->pc = 0x259D60u;
    SET_GPR_U32(ctx, 31, 0x259D68u);
    ctx->pc = 0x259D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D60u;
    // 0x259d64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x259D60u, 0x259D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D68u;
label_259d68:
    // 0x259d68: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259d68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_259d6c:
    // 0x259d6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_259d70:
    // 0x259d70: 0x25ef9d10  addiu       $t7, $t7, -0x62F0
    ctx->pc = 0x259d70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941968));
label_259d74:
    // 0x259d74: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x259d74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_259d78:
    // 0x259d78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_259d7c:
    // 0x259d7c: 0x3e00008  jr          $ra
label_259d80:
    if (ctx->pc == 0x259D80u) {
        ctx->pc = 0x259D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D7Cu;
        // 0x259d80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D84u;
        goto label_259d84;
    }
    ctx->pc = 0x259D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D7Cu;
        // 0x259d80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259D84u;
label_259d84:
    // 0x259d84: 0x0  nop
    ctx->pc = 0x259d84u;
    // NOP
    ctx->pc = 0x259d88u;
}
