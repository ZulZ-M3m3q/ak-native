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

// Function: sub_00227B88
// Address: 0x227b88 - 0x227c58
void sub_00227B88_0x227b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227B88_0x227b88");
#endif

    switch (ctx->pc) {
        case 0x227b88u: goto label_227b88;
        case 0x227b8cu: goto label_227b8c;
        case 0x227b90u: goto label_227b90;
        case 0x227b94u: goto label_227b94;
        case 0x227b98u: goto label_227b98;
        case 0x227b9cu: goto label_227b9c;
        case 0x227ba0u: goto label_227ba0;
        case 0x227ba4u: goto label_227ba4;
        case 0x227ba8u: goto label_227ba8;
        case 0x227bacu: goto label_227bac;
        case 0x227bb0u: goto label_227bb0;
        case 0x227bb4u: goto label_227bb4;
        case 0x227bb8u: goto label_227bb8;
        case 0x227bbcu: goto label_227bbc;
        case 0x227bc0u: goto label_227bc0;
        case 0x227bc4u: goto label_227bc4;
        case 0x227bc8u: goto label_227bc8;
        case 0x227bccu: goto label_227bcc;
        case 0x227bd0u: goto label_227bd0;
        case 0x227bd4u: goto label_227bd4;
        case 0x227bd8u: goto label_227bd8;
        case 0x227bdcu: goto label_227bdc;
        case 0x227be0u: goto label_227be0;
        case 0x227be4u: goto label_227be4;
        case 0x227be8u: goto label_227be8;
        case 0x227becu: goto label_227bec;
        case 0x227bf0u: goto label_227bf0;
        case 0x227bf4u: goto label_227bf4;
        case 0x227bf8u: goto label_227bf8;
        case 0x227bfcu: goto label_227bfc;
        case 0x227c00u: goto label_227c00;
        case 0x227c04u: goto label_227c04;
        case 0x227c08u: goto label_227c08;
        case 0x227c0cu: goto label_227c0c;
        case 0x227c10u: goto label_227c10;
        case 0x227c14u: goto label_227c14;
        case 0x227c18u: goto label_227c18;
        case 0x227c1cu: goto label_227c1c;
        case 0x227c20u: goto label_227c20;
        case 0x227c24u: goto label_227c24;
        case 0x227c28u: goto label_227c28;
        case 0x227c2cu: goto label_227c2c;
        case 0x227c30u: goto label_227c30;
        case 0x227c34u: goto label_227c34;
        case 0x227c38u: goto label_227c38;
        case 0x227c3cu: goto label_227c3c;
        case 0x227c40u: goto label_227c40;
        case 0x227c44u: goto label_227c44;
        case 0x227c48u: goto label_227c48;
        case 0x227c4cu: goto label_227c4c;
        case 0x227c50u: goto label_227c50;
        case 0x227c54u: goto label_227c54;
        default: break;
    }

    ctx->pc = 0x227b88u;

label_227b88:
    // 0x227b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_227b8c:
    // 0x227b8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x227b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_227b90:
    // 0x227b90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x227b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_227b94:
    // 0x227b94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x227b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_227b98:
    // 0x227b98: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x227b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_227b9c:
    // 0x227b9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x227b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_227ba0:
    // 0x227ba0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x227ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_227ba4:
    // 0x227ba4: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x227ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227ba8:
    // 0x227ba8: 0x122f0020  beq         $s1, $t7, . + 4 + (0x20 << 2)
label_227bac:
    if (ctx->pc == 0x227BACu) {
        ctx->pc = 0x227BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BA8u;
        // 0x227bac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227BB0u;
        goto label_227bb0;
    }
    ctx->pc = 0x227BA8u;
    {
        const bool branch_taken_0x227ba8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x227BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BA8u;
        // 0x227bac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ba8) {
            ctx->pc = 0x227C2Cu;
            goto label_227c2c;
        }
    }
    ctx->pc = 0x227BB0u;
label_227bb0:
    // 0x227bb0: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x227bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_227bb4:
    // 0x227bb4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x227bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_227bb8:
    // 0x227bb8: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x227bb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_227bbc:
    // 0x227bbc: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x227bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_227bc0:
    // 0x227bc0: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_227bc4:
    if (ctx->pc == 0x227BC4u) {
        ctx->pc = 0x227BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BC0u;
        // 0x227bc4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227BC8u;
        goto label_227bc8;
    }
    ctx->pc = 0x227BC0u;
    {
        const bool branch_taken_0x227bc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BC0u;
        // 0x227bc4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bc0) {
            ctx->pc = 0x227C14u;
            goto label_227c14;
        }
    }
    ctx->pc = 0x227BC8u;
label_227bc8:
    // 0x227bc8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x227bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227bcc:
    // 0x227bcc: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x227bccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_227bd0:
    // 0x227bd0: 0x1c0f809  jalr        $t6
label_227bd4:
    if (ctx->pc == 0x227BD4u) {
        ctx->pc = 0x227BD8u;
        goto label_227bd8;
    }
    ctx->pc = 0x227BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227BD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227BD0u, 0x227BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227BD8u;
label_227bd8:
    // 0x227bd8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x227bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_227bdc:
    // 0x227bdc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227be0:
    // 0x227be0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227be4:
    // 0x227be4: 0x40f809  jalr        $v0
label_227be8:
    if (ctx->pc == 0x227BE8u) {
        ctx->pc = 0x227BECu;
        goto label_227bec;
    }
    ctx->pc = 0x227BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227BECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227BE4u, 0x227BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227BECu;
label_227bec:
    // 0x227bec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227bf0:
    if (ctx->pc == 0x227BF0u) {
        ctx->pc = 0x227BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BECu;
        // 0x227bf0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227BF4u;
        goto label_227bf4;
    }
    ctx->pc = 0x227BECu;
    {
        const bool branch_taken_0x227bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227bec) {
            ctx->pc = 0x227BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227BECu;
            // 0x227bf0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227C14u;
            goto label_227c14;
        }
    }
    ctx->pc = 0x227BF4u;
label_227bf4:
    // 0x227bf4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x227bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_227bf8:
    // 0x227bf8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_227bfc:
    if (ctx->pc == 0x227BFCu) {
        ctx->pc = 0x227BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BF8u;
        // 0x227bfc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227C00u;
        goto label_227c00;
    }
    ctx->pc = 0x227BF8u;
    {
        const bool branch_taken_0x227bf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BF8u;
        // 0x227bfc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bf8) {
            ctx->pc = 0x227C10u;
            goto label_227c10;
        }
    }
    ctx->pc = 0x227C00u;
label_227c00:
    // 0x227c00: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x227c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227c04:
    // 0x227c04: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x227c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227c08:
    // 0x227c08: 0x1c0f809  jalr        $t6
label_227c0c:
    if (ctx->pc == 0x227C0Cu) {
        ctx->pc = 0x227C10u;
        goto label_227c10;
    }
    ctx->pc = 0x227C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227C10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227C08u, 0x227C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227C10u;
label_227c10:
    // 0x227c10: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x227c10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_227c14:
    // 0x227c14: 0xc089c6e  jal         func_2271B8
label_227c18:
    if (ctx->pc == 0x227C18u) {
        ctx->pc = 0x227C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C14u;
        // 0x227c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227C1Cu;
        goto label_227c1c;
    }
    ctx->pc = 0x227C14u;
    SET_GPR_U32(ctx, 31, 0x227C1Cu);
    ctx->pc = 0x227C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C14u;
    // 0x227c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x227C14u, 0x227C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C1Cu;
label_227c1c:
    // 0x227c1c: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x227c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_227c20:
    // 0x227c20: 0x562fffe4  bnel        $s1, $t7, . + 4 + (-0x1C << 2)
label_227c24:
    if (ctx->pc == 0x227C24u) {
        ctx->pc = 0x227C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C20u;
        // 0x227c24: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227C28u;
        goto label_227c28;
    }
    ctx->pc = 0x227C20u;
    {
        const bool branch_taken_0x227c20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x227c20) {
            ctx->pc = 0x227C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227C20u;
            // 0x227c24: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227bb4;
        }
    }
    ctx->pc = 0x227C28u;
label_227c28:
    // 0x227c28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x227c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_227c2c:
    // 0x227c2c: 0xadef0000  sw          $t7, 0x0($t7)
    ctx->pc = 0x227c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 15));
label_227c30:
    // 0x227c30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x227c30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227c34:
    // 0x227c34: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x227c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_227c38:
    // 0x227c38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x227c38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_227c3c:
    // 0x227c3c: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x227c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
label_227c40:
    // 0x227c40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x227c40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_227c44:
    // 0x227c44: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x227c44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_227c48:
    // 0x227c48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x227c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_227c4c:
    // 0x227c4c: 0x3e00008  jr          $ra
label_227c50:
    if (ctx->pc == 0x227C50u) {
        ctx->pc = 0x227C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C4Cu;
        // 0x227c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227C54u;
        goto label_227c54;
    }
    ctx->pc = 0x227C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C4Cu;
        // 0x227c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227C54u;
label_227c54:
    // 0x227c54: 0x0  nop
    ctx->pc = 0x227c54u;
    // NOP
    ctx->pc = 0x227c58u;
}
