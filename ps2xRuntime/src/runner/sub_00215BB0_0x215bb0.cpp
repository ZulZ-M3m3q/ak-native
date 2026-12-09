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

// Function: sub_00215BB0
// Address: 0x215bb0 - 0x215c58
void sub_00215BB0_0x215bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215BB0_0x215bb0");
#endif

    switch (ctx->pc) {
        case 0x215bb0u: goto label_215bb0;
        case 0x215bb4u: goto label_215bb4;
        case 0x215bb8u: goto label_215bb8;
        case 0x215bbcu: goto label_215bbc;
        case 0x215bc0u: goto label_215bc0;
        case 0x215bc4u: goto label_215bc4;
        case 0x215bc8u: goto label_215bc8;
        case 0x215bccu: goto label_215bcc;
        case 0x215bd0u: goto label_215bd0;
        case 0x215bd4u: goto label_215bd4;
        case 0x215bd8u: goto label_215bd8;
        case 0x215bdcu: goto label_215bdc;
        case 0x215be0u: goto label_215be0;
        case 0x215be4u: goto label_215be4;
        case 0x215be8u: goto label_215be8;
        case 0x215becu: goto label_215bec;
        case 0x215bf0u: goto label_215bf0;
        case 0x215bf4u: goto label_215bf4;
        case 0x215bf8u: goto label_215bf8;
        case 0x215bfcu: goto label_215bfc;
        case 0x215c00u: goto label_215c00;
        case 0x215c04u: goto label_215c04;
        case 0x215c08u: goto label_215c08;
        case 0x215c0cu: goto label_215c0c;
        case 0x215c10u: goto label_215c10;
        case 0x215c14u: goto label_215c14;
        case 0x215c18u: goto label_215c18;
        case 0x215c1cu: goto label_215c1c;
        case 0x215c20u: goto label_215c20;
        case 0x215c24u: goto label_215c24;
        case 0x215c28u: goto label_215c28;
        case 0x215c2cu: goto label_215c2c;
        case 0x215c30u: goto label_215c30;
        case 0x215c34u: goto label_215c34;
        case 0x215c38u: goto label_215c38;
        case 0x215c3cu: goto label_215c3c;
        case 0x215c40u: goto label_215c40;
        case 0x215c44u: goto label_215c44;
        case 0x215c48u: goto label_215c48;
        case 0x215c4cu: goto label_215c4c;
        case 0x215c50u: goto label_215c50;
        case 0x215c54u: goto label_215c54;
        default: break;
    }

    ctx->pc = 0x215bb0u;

label_215bb0:
    // 0x215bb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x215bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_215bb4:
    // 0x215bb4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x215bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_215bb8:
    // 0x215bb8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x215bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_215bbc:
    // 0x215bbc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x215bbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_215bc0:
    // 0x215bc0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x215bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_215bc4:
    // 0x215bc4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x215bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_215bc8:
    // 0x215bc8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_215bcc:
    if (ctx->pc == 0x215BCCu) {
        ctx->pc = 0x215BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BC8u;
        // 0x215bcc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215BD0u;
        goto label_215bd0;
    }
    ctx->pc = 0x215BC8u;
    {
        const bool branch_taken_0x215bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x215BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BC8u;
        // 0x215bcc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215bc8) {
            ctx->pc = 0x215BE0u;
            goto label_215be0;
        }
    }
    ctx->pc = 0x215BD0u;
label_215bd0:
    // 0x215bd0: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x215bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_215bd4:
    // 0x215bd4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x215bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_215bd8:
    // 0x215bd8: 0x10000005  b           . + 4 + (0x5 << 2)
label_215bdc:
    if (ctx->pc == 0x215BDCu) {
        ctx->pc = 0x215BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BD8u;
        // 0x215bdc: 0x24420288  addiu       $v0, $v0, 0x288 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215BE0u;
        goto label_215be0;
    }
    ctx->pc = 0x215BD8u;
    {
        const bool branch_taken_0x215bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BD8u;
        // 0x215bdc: 0x24420288  addiu       $v0, $v0, 0x288 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215bd8) {
            ctx->pc = 0x215BF0u;
            goto label_215bf0;
        }
    }
    ctx->pc = 0x215BE0u;
label_215be0:
    // 0x215be0: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x215be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
label_215be4:
    // 0x215be4: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x215be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
label_215be8:
    // 0x215be8: 0x8c425548  lw          $v0, 0x5548($v0)
    ctx->pc = 0x215be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21832)));
label_215bec:
    // 0x215bec: 0x8c63554c  lw          $v1, 0x554C($v1)
    ctx->pc = 0x215becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21836)));
label_215bf0:
    // 0x215bf0: 0x380902d  daddu       $s2, $gp, $zero
    ctx->pc = 0x215bf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_215bf4:
    // 0x215bf4: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
label_215bf8:
    if (ctx->pc == 0x215BF8u) {
        ctx->pc = 0x215BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BF4u;
        // 0x215bf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215BFCu;
        goto label_215bfc;
    }
    ctx->pc = 0x215BF4u;
    {
        const bool branch_taken_0x215bf4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x215BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BF4u;
        // 0x215bf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215bf4) {
            ctx->pc = 0x215C34u;
            goto label_215c34;
        }
    }
    ctx->pc = 0x215BFCu;
label_215bfc:
    // 0x215bfc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x215bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_215c00:
    // 0x215c00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x215c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_215c04:
    // 0x215c04: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_215c08:
    if (ctx->pc == 0x215C08u) {
        ctx->pc = 0x215C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C04u;
        // 0x215c08: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215C0Cu;
        goto label_215c0c;
    }
    ctx->pc = 0x215C04u;
    {
        const bool branch_taken_0x215c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215c04) {
            ctx->pc = 0x215C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215C04u;
            // 0x215c08: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215C2Cu;
            goto label_215c2c;
        }
    }
    ctx->pc = 0x215C0Cu;
label_215c0c:
    // 0x215c0c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x215c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_215c10:
    // 0x215c10: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x215c10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_215c14:
    // 0x215c14: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x215c14u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_215c18:
    // 0x215c18: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x215c18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_215c1c:
    // 0x215c1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x215c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_215c20:
    // 0x215c20: 0xc0f809  jalr        $a2
label_215c24:
    if (ctx->pc == 0x215C24u) {
        ctx->pc = 0x215C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C20u;
        // 0x215c24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215C28u;
        goto label_215c28;
    }
    ctx->pc = 0x215C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x215C28u);
        ctx->pc = 0x215C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C20u;
        // 0x215c24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215C20u, 0x215C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x215C28u;
label_215c28:
    // 0x215c28: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x215c28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_215c2c:
    // 0x215c2c: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
label_215c30:
    if (ctx->pc == 0x215C30u) {
        ctx->pc = 0x215C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C2Cu;
        // 0x215c30: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215C34u;
        goto label_215c34;
    }
    ctx->pc = 0x215C2Cu;
    {
        const bool branch_taken_0x215c2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C2Cu;
        // 0x215c30: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c2c) {
            ctx->pc = 0x215C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215c00;
        }
    }
    ctx->pc = 0x215C34u;
label_215c34:
    // 0x215c34: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x215c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_215c38:
    // 0x215c38: 0x240e02d  daddu       $gp, $s2, $zero
    ctx->pc = 0x215c38u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_215c3c:
    // 0x215c3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x215c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_215c40:
    // 0x215c40: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x215c40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_215c44:
    // 0x215c44: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x215c44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_215c48:
    // 0x215c48: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215c48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_215c4c:
    // 0x215c4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215c4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_215c50:
    // 0x215c50: 0x3e00008  jr          $ra
label_215c54:
    if (ctx->pc == 0x215C54u) {
        ctx->pc = 0x215C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C50u;
        // 0x215c54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215C58u;
        goto label_fallthrough_0x215c50;
    }
    ctx->pc = 0x215C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C50u;
        // 0x215c54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x215c50:
    ctx->pc = 0x215C58u;
}
