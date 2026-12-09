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

// Function: sub_00170B60
// Address: 0x170b60 - 0x170ca8
void sub_00170B60_0x170b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170B60_0x170b60");
#endif

    switch (ctx->pc) {
        case 0x170b60u: goto label_170b60;
        case 0x170b64u: goto label_170b64;
        case 0x170b68u: goto label_170b68;
        case 0x170b6cu: goto label_170b6c;
        case 0x170b70u: goto label_170b70;
        case 0x170b74u: goto label_170b74;
        case 0x170b78u: goto label_170b78;
        case 0x170b7cu: goto label_170b7c;
        case 0x170b80u: goto label_170b80;
        case 0x170b84u: goto label_170b84;
        case 0x170b88u: goto label_170b88;
        case 0x170b8cu: goto label_170b8c;
        case 0x170b90u: goto label_170b90;
        case 0x170b94u: goto label_170b94;
        case 0x170b98u: goto label_170b98;
        case 0x170b9cu: goto label_170b9c;
        case 0x170ba0u: goto label_170ba0;
        case 0x170ba4u: goto label_170ba4;
        case 0x170ba8u: goto label_170ba8;
        case 0x170bacu: goto label_170bac;
        case 0x170bb0u: goto label_170bb0;
        case 0x170bb4u: goto label_170bb4;
        case 0x170bb8u: goto label_170bb8;
        case 0x170bbcu: goto label_170bbc;
        case 0x170bc0u: goto label_170bc0;
        case 0x170bc4u: goto label_170bc4;
        case 0x170bc8u: goto label_170bc8;
        case 0x170bccu: goto label_170bcc;
        case 0x170bd0u: goto label_170bd0;
        case 0x170bd4u: goto label_170bd4;
        case 0x170bd8u: goto label_170bd8;
        case 0x170bdcu: goto label_170bdc;
        case 0x170be0u: goto label_170be0;
        case 0x170be4u: goto label_170be4;
        case 0x170be8u: goto label_170be8;
        case 0x170becu: goto label_170bec;
        case 0x170bf0u: goto label_170bf0;
        case 0x170bf4u: goto label_170bf4;
        case 0x170bf8u: goto label_170bf8;
        case 0x170bfcu: goto label_170bfc;
        case 0x170c00u: goto label_170c00;
        case 0x170c04u: goto label_170c04;
        case 0x170c08u: goto label_170c08;
        case 0x170c0cu: goto label_170c0c;
        case 0x170c10u: goto label_170c10;
        case 0x170c14u: goto label_170c14;
        case 0x170c18u: goto label_170c18;
        case 0x170c1cu: goto label_170c1c;
        case 0x170c20u: goto label_170c20;
        case 0x170c24u: goto label_170c24;
        case 0x170c28u: goto label_170c28;
        case 0x170c2cu: goto label_170c2c;
        case 0x170c30u: goto label_170c30;
        case 0x170c34u: goto label_170c34;
        case 0x170c38u: goto label_170c38;
        case 0x170c3cu: goto label_170c3c;
        case 0x170c40u: goto label_170c40;
        case 0x170c44u: goto label_170c44;
        case 0x170c48u: goto label_170c48;
        case 0x170c4cu: goto label_170c4c;
        case 0x170c50u: goto label_170c50;
        case 0x170c54u: goto label_170c54;
        case 0x170c58u: goto label_170c58;
        case 0x170c5cu: goto label_170c5c;
        case 0x170c60u: goto label_170c60;
        case 0x170c64u: goto label_170c64;
        case 0x170c68u: goto label_170c68;
        case 0x170c6cu: goto label_170c6c;
        case 0x170c70u: goto label_170c70;
        case 0x170c74u: goto label_170c74;
        case 0x170c78u: goto label_170c78;
        case 0x170c7cu: goto label_170c7c;
        case 0x170c80u: goto label_170c80;
        case 0x170c84u: goto label_170c84;
        case 0x170c88u: goto label_170c88;
        case 0x170c8cu: goto label_170c8c;
        case 0x170c90u: goto label_170c90;
        case 0x170c94u: goto label_170c94;
        case 0x170c98u: goto label_170c98;
        case 0x170c9cu: goto label_170c9c;
        case 0x170ca0u: goto label_170ca0;
        case 0x170ca4u: goto label_170ca4;
        default: break;
    }

    ctx->pc = 0x170b60u;

label_170b60:
    // 0x170b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x170b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_170b64:
    // 0x170b64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x170b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_170b68:
    // 0x170b68: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x170b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_170b6c:
    // 0x170b6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x170b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170b70:
    // 0x170b70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170b74:
    // 0x170b74: 0x24930014  addiu       $s3, $a0, 0x14
    ctx->pc = 0x170b74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_170b78:
    // 0x170b78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x170b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_170b7c:
    // 0x170b7c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x170b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_170b80:
    // 0x170b80: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x170b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_170b84:
    // 0x170b84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x170b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_170b88:
    // 0x170b88: 0xc05c14c  jal         func_170530
label_170b8c:
    if (ctx->pc == 0x170B8Cu) {
        ctx->pc = 0x170B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B88u;
        // 0x170b8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B90u;
        goto label_170b90;
    }
    ctx->pc = 0x170B88u;
    SET_GPR_U32(ctx, 31, 0x170B90u);
    ctx->pc = 0x170B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170B88u;
    // 0x170b8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x170B88u, 0x170B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B90u;
label_170b90:
    // 0x170b90: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_170b94:
    if (ctx->pc == 0x170B94u) {
        ctx->pc = 0x170B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B90u;
        // 0x170b94: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170B98u;
        goto label_170b98;
    }
    ctx->pc = 0x170B90u;
    {
        const bool branch_taken_0x170b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B90u;
        // 0x170b94: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170b90) {
            ctx->pc = 0x170C14u;
            goto label_170c14;
        }
    }
    ctx->pc = 0x170B98u;
label_170b98:
    // 0x170b98: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x170b98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_170b9c:
    // 0x170b9c: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x170b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_170ba0:
    // 0x170ba0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_170ba4:
    if (ctx->pc == 0x170BA4u) {
        ctx->pc = 0x170BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BA0u;
        // 0x170ba4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BA8u;
        goto label_170ba8;
    }
    ctx->pc = 0x170BA0u;
    {
        const bool branch_taken_0x170ba0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x170ba0) {
            ctx->pc = 0x170BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170BA0u;
            // 0x170ba4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170BB4u;
            goto label_170bb4;
        }
    }
    ctx->pc = 0x170BA8u;
label_170ba8:
    // 0x170ba8: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x170ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_170bac:
    // 0x170bac: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x170bacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_170bb0:
    // 0x170bb0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x170bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_170bb4:
    // 0x170bb4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_170bb8:
    if (ctx->pc == 0x170BB8u) {
        ctx->pc = 0x170BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BB4u;
        // 0x170bb8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BBCu;
        goto label_170bbc;
    }
    ctx->pc = 0x170BB4u;
    {
        const bool branch_taken_0x170bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x170BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BB4u;
        // 0x170bb8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170bb4) {
            ctx->pc = 0x170BE0u;
            goto label_170be0;
        }
    }
    ctx->pc = 0x170BBCu;
label_170bbc:
    // 0x170bbc: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x170bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_170bc0:
    // 0x170bc0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x170bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_170bc4:
    // 0x170bc4: 0x54af000e  bnel        $a1, $t7, . + 4 + (0xE << 2)
label_170bc8:
    if (ctx->pc == 0x170BC8u) {
        ctx->pc = 0x170BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BC4u;
        // 0x170bc8: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170BCCu;
        goto label_170bcc;
    }
    ctx->pc = 0x170BC4u;
    {
        const bool branch_taken_0x170bc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x170bc4) {
            ctx->pc = 0x170BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170BC4u;
            // 0x170bc8: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170C00u;
            goto label_170c00;
        }
    }
    ctx->pc = 0x170BCCu;
label_170bcc:
    // 0x170bcc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x170bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170bd0:
    // 0x170bd0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x170bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_170bd4:
    // 0x170bd4: 0x40f809  jalr        $v0
label_170bd8:
    if (ctx->pc == 0x170BD8u) {
        ctx->pc = 0x170BDCu;
        goto label_170bdc;
    }
    ctx->pc = 0x170BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170BDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170BD4u, 0x170BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170BDCu;
label_170bdc:
    // 0x170bdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170bdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170be0:
    // 0x170be0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x170be0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170be4:
    // 0x170be4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x170be4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170be8:
    // 0x170be8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x170be8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_170bec:
    // 0x170bec: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x170becu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_170bf0:
    // 0x170bf0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x170bf0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_170bf4:
    // 0x170bf4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x170bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_170bf8:
    // 0x170bf8: 0x3e00008  jr          $ra
label_170bfc:
    if (ctx->pc == 0x170BFCu) {
        ctx->pc = 0x170BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BF8u;
        // 0x170bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C00u;
        goto label_170c00;
    }
    ctx->pc = 0x170BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BF8u;
        // 0x170bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170C00u;
label_170c00:
    // 0x170c00: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x170c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_170c04:
    // 0x170c04: 0x1e0f809  jalr        $t7
label_170c08:
    if (ctx->pc == 0x170C08u) {
        ctx->pc = 0x170C0Cu;
        goto label_170c0c;
    }
    ctx->pc = 0x170C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170C0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170C04u, 0x170C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170C0Cu;
label_170c0c:
    // 0x170c0c: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_170c10:
    if (ctx->pc == 0x170C10u) {
        ctx->pc = 0x170C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C0Cu;
        // 0x170c10: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C14u;
        goto label_170c14;
    }
    ctx->pc = 0x170C0Cu;
    {
        const bool branch_taken_0x170c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C0Cu;
        // 0x170c10: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c0c) {
            ctx->pc = 0x170BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170be0;
        }
    }
    ctx->pc = 0x170C14u;
label_170c14:
    // 0x170c14: 0x1840ffe1  blez        $v0, . + 4 + (-0x1F << 2)
label_170c18:
    if (ctx->pc == 0x170C18u) {
        ctx->pc = 0x170C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C14u;
        // 0x170c18: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C1Cu;
        goto label_170c1c;
    }
    ctx->pc = 0x170C14u;
    {
        const bool branch_taken_0x170c14 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x170C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C14u;
        // 0x170c18: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c14) {
            ctx->pc = 0x170B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170b9c;
        }
    }
    ctx->pc = 0x170C1Cu;
label_170c1c:
    // 0x170c1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x170c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_170c20:
    // 0x170c20: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x170c20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_170c24:
    // 0x170c24: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x170c24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_170c28:
    // 0x170c28: 0xc05c14c  jal         func_170530
label_170c2c:
    if (ctx->pc == 0x170C2Cu) {
        ctx->pc = 0x170C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C28u;
        // 0x170c2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C30u;
        goto label_170c30;
    }
    ctx->pc = 0x170C28u;
    SET_GPR_U32(ctx, 31, 0x170C30u);
    ctx->pc = 0x170C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C28u;
    // 0x170c2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x170C28u, 0x170C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170C30u;
label_170c30:
    // 0x170c30: 0x10540017  beq         $v0, $s4, . + 4 + (0x17 << 2)
label_170c34:
    if (ctx->pc == 0x170C34u) {
        ctx->pc = 0x170C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C30u;
        // 0x170c34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C38u;
        goto label_170c38;
    }
    ctx->pc = 0x170C30u;
    {
        const bool branch_taken_0x170c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x170C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C30u;
        // 0x170c34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c30) {
            ctx->pc = 0x170C90u;
            goto label_170c90;
        }
    }
    ctx->pc = 0x170C38u;
label_170c38:
    // 0x170c38: 0x54550009  bnel        $v0, $s5, . + 4 + (0x9 << 2)
label_170c3c:
    if (ctx->pc == 0x170C3Cu) {
        ctx->pc = 0x170C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C38u;
        // 0x170c3c: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C40u;
        goto label_170c40;
    }
    ctx->pc = 0x170C38u;
    {
        const bool branch_taken_0x170c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x170c38) {
            ctx->pc = 0x170C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170C38u;
            // 0x170c3c: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170C60u;
            goto label_170c60;
        }
    }
    ctx->pc = 0x170C40u;
label_170c40:
    // 0x170c40: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x170c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_170c44:
    // 0x170c44: 0x8dee00f4  lw          $t6, 0xF4($t7)
    ctx->pc = 0x170c44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
label_170c48:
    // 0x170c48: 0xae2e0018  sw          $t6, 0x18($s1)
    ctx->pc = 0x170c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
label_170c4c:
    // 0x170c4c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x170c4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_170c50:
    // 0x170c50: 0x1640fff5  bnez        $s2, . + 4 + (-0xB << 2)
label_170c54:
    if (ctx->pc == 0x170C54u) {
        ctx->pc = 0x170C58u;
        goto label_170c58;
    }
    ctx->pc = 0x170C50u;
    {
        const bool branch_taken_0x170c50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x170c50) {
            ctx->pc = 0x170C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170c28;
        }
    }
    ctx->pc = 0x170C58u;
label_170c58:
    // 0x170c58: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_170c5c:
    if (ctx->pc == 0x170C5Cu) {
        ctx->pc = 0x170C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C58u;
        // 0x170c5c: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C60u;
        goto label_170c60;
    }
    ctx->pc = 0x170C58u;
    {
        const bool branch_taken_0x170c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C58u;
        // 0x170c5c: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c58) {
            ctx->pc = 0x170BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170ba0;
        }
    }
    ctx->pc = 0x170C60u;
label_170c60:
    // 0x170c60: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_170c64:
    if (ctx->pc == 0x170C64u) {
        ctx->pc = 0x170C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C60u;
        // 0x170c64: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C68u;
        goto label_170c68;
    }
    ctx->pc = 0x170C60u;
    {
        const bool branch_taken_0x170c60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C60u;
        // 0x170c64: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c60) {
            ctx->pc = 0x170C7Cu;
            goto label_170c7c;
        }
    }
    ctx->pc = 0x170C68u;
label_170c68:
    // 0x170c68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x170c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_170c6c:
    // 0x170c6c: 0xc05b508  jal         func_16D420
label_170c70:
    if (ctx->pc == 0x170C70u) {
        ctx->pc = 0x170C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C6Cu;
        // 0x170c70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C74u;
        goto label_170c74;
    }
    ctx->pc = 0x170C6Cu;
    SET_GPR_U32(ctx, 31, 0x170C74u);
    ctx->pc = 0x170C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C6Cu;
    // 0x170c70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D420u, 0x170C6Cu, 0x170C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170C74u;
label_170c74:
    // 0x170c74: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_170c78:
    if (ctx->pc == 0x170C78u) {
        ctx->pc = 0x170C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C74u;
        // 0x170c78: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C7Cu;
        goto label_170c7c;
    }
    ctx->pc = 0x170C74u;
    {
        const bool branch_taken_0x170c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C74u;
        // 0x170c78: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c74) {
            ctx->pc = 0x170C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170c4c;
        }
    }
    ctx->pc = 0x170C7Cu;
label_170c7c:
    // 0x170c7c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x170c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_170c80:
    // 0x170c80: 0xc05aed8  jal         func_16BB60
label_170c84:
    if (ctx->pc == 0x170C84u) {
        ctx->pc = 0x170C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C80u;
        // 0x170c84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C88u;
        goto label_170c88;
    }
    ctx->pc = 0x170C80u;
    SET_GPR_U32(ctx, 31, 0x170C88u);
    ctx->pc = 0x170C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C80u;
    // 0x170c84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x170C80u, 0x170C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170C88u;
label_170c88:
    // 0x170c88: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_170c8c:
    if (ctx->pc == 0x170C8Cu) {
        ctx->pc = 0x170C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C88u;
        // 0x170c8c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C90u;
        goto label_170c90;
    }
    ctx->pc = 0x170C88u;
    {
        const bool branch_taken_0x170c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C88u;
        // 0x170c8c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c88) {
            ctx->pc = 0x170C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170c4c;
        }
    }
    ctx->pc = 0x170C90u;
label_170c90:
    // 0x170c90: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x170c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_170c94:
    // 0x170c94: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
label_170c98:
    if (ctx->pc == 0x170C98u) {
        ctx->pc = 0x170C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C94u;
        // 0x170c98: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170C9Cu;
        goto label_170c9c;
    }
    ctx->pc = 0x170C94u;
    {
        const bool branch_taken_0x170c94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x170c94) {
            ctx->pc = 0x170C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170C94u;
            // 0x170c98: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C9Cu;
label_170c9c:
    // 0x170c9c: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x170c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_170ca0:
    // 0x170ca0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_170ca4:
    if (ctx->pc == 0x170CA4u) {
        ctx->pc = 0x170CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CA0u;
        // 0x170ca4: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170CA8u;
        goto label_fallthrough_0x170ca0;
    }
    ctx->pc = 0x170CA0u;
    {
        const bool branch_taken_0x170ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CA0u;
        // 0x170ca4: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170ca0) {
            ctx->pc = 0x170C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170c4c;
        }
    }
label_fallthrough_0x170ca0:
    ctx->pc = 0x170CA8u;
}
