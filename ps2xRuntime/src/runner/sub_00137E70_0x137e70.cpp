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

// Function: sub_00137E70
// Address: 0x137e70 - 0x137f18
void sub_00137E70_0x137e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137E70_0x137e70");
#endif

    switch (ctx->pc) {
        case 0x137e70u: goto label_137e70;
        case 0x137e74u: goto label_137e74;
        case 0x137e78u: goto label_137e78;
        case 0x137e7cu: goto label_137e7c;
        case 0x137e80u: goto label_137e80;
        case 0x137e84u: goto label_137e84;
        case 0x137e88u: goto label_137e88;
        case 0x137e8cu: goto label_137e8c;
        case 0x137e90u: goto label_137e90;
        case 0x137e94u: goto label_137e94;
        case 0x137e98u: goto label_137e98;
        case 0x137e9cu: goto label_137e9c;
        case 0x137ea0u: goto label_137ea0;
        case 0x137ea4u: goto label_137ea4;
        case 0x137ea8u: goto label_137ea8;
        case 0x137eacu: goto label_137eac;
        case 0x137eb0u: goto label_137eb0;
        case 0x137eb4u: goto label_137eb4;
        case 0x137eb8u: goto label_137eb8;
        case 0x137ebcu: goto label_137ebc;
        case 0x137ec0u: goto label_137ec0;
        case 0x137ec4u: goto label_137ec4;
        case 0x137ec8u: goto label_137ec8;
        case 0x137eccu: goto label_137ecc;
        case 0x137ed0u: goto label_137ed0;
        case 0x137ed4u: goto label_137ed4;
        case 0x137ed8u: goto label_137ed8;
        case 0x137edcu: goto label_137edc;
        case 0x137ee0u: goto label_137ee0;
        case 0x137ee4u: goto label_137ee4;
        case 0x137ee8u: goto label_137ee8;
        case 0x137eecu: goto label_137eec;
        case 0x137ef0u: goto label_137ef0;
        case 0x137ef4u: goto label_137ef4;
        case 0x137ef8u: goto label_137ef8;
        case 0x137efcu: goto label_137efc;
        case 0x137f00u: goto label_137f00;
        case 0x137f04u: goto label_137f04;
        case 0x137f08u: goto label_137f08;
        case 0x137f0cu: goto label_137f0c;
        case 0x137f10u: goto label_137f10;
        case 0x137f14u: goto label_137f14;
        default: break;
    }

    ctx->pc = 0x137e70u;

label_137e70:
    // 0x137e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_137e74:
    // 0x137e74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_137e78:
    // 0x137e78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x137e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_137e7c:
    // 0x137e7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x137e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_137e80:
    // 0x137e80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x137e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_137e84:
    // 0x137e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x137e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_137e88:
    // 0x137e88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x137e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_137e8c:
    // 0x137e8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x137e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137e90:
    // 0x137e90: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x137e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_137e94:
    // 0x137e94: 0x40f809  jalr        $v0
label_137e98:
    if (ctx->pc == 0x137E98u) {
        ctx->pc = 0x137E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E94u;
        // 0x137e98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137E9Cu;
        goto label_137e9c;
    }
    ctx->pc = 0x137E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137E9Cu);
        ctx->pc = 0x137E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E94u;
        // 0x137e98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137E94u, 0x137E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137E9Cu;
label_137e9c:
    // 0x137e9c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x137e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_137ea0:
    // 0x137ea0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_137ea4:
    if (ctx->pc == 0x137EA4u) {
        ctx->pc = 0x137EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EA0u;
        // 0x137ea4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137EA8u;
        goto label_137ea8;
    }
    ctx->pc = 0x137EA0u;
    {
        const bool branch_taken_0x137ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x137EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EA0u;
        // 0x137ea4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ea0) {
            ctx->pc = 0x137EE0u;
            goto label_137ee0;
        }
    }
    ctx->pc = 0x137EA8u;
label_137ea8:
    // 0x137ea8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x137ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_137eac:
    // 0x137eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x137eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_137eb0:
    // 0x137eb0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x137eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_137eb4:
    // 0x137eb4: 0x40f809  jalr        $v0
label_137eb8:
    if (ctx->pc == 0x137EB8u) {
        ctx->pc = 0x137EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EB4u;
        // 0x137eb8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137EBCu;
        goto label_137ebc;
    }
    ctx->pc = 0x137EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137EBCu);
        ctx->pc = 0x137EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EB4u;
        // 0x137eb8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137EB4u, 0x137EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137EBCu;
label_137ebc:
    // 0x137ebc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_137ec0:
    if (ctx->pc == 0x137EC0u) {
        ctx->pc = 0x137EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EBCu;
        // 0x137ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137EC4u;
        goto label_137ec4;
    }
    ctx->pc = 0x137EBCu;
    {
        const bool branch_taken_0x137ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x137EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EBCu;
        // 0x137ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ebc) {
            ctx->pc = 0x137F00u;
            goto label_137f00;
        }
    }
    ctx->pc = 0x137EC4u;
label_137ec4:
    // 0x137ec4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x137ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_137ec8:
    // 0x137ec8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x137ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_137ecc:
    // 0x137ecc: 0x40f809  jalr        $v0
label_137ed0:
    if (ctx->pc == 0x137ED0u) {
        ctx->pc = 0x137ED4u;
        goto label_137ed4;
    }
    ctx->pc = 0x137ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137ED4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137ECCu, 0x137ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137ED4u;
label_137ed4:
    // 0x137ed4: 0x5452000b  bnel        $v0, $s2, . + 4 + (0xB << 2)
label_137ed8:
    if (ctx->pc == 0x137ED8u) {
        ctx->pc = 0x137ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137ED4u;
        // 0x137ed8: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137EDCu;
        goto label_137edc;
    }
    ctx->pc = 0x137ED4u;
    {
        const bool branch_taken_0x137ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x137ed4) {
            ctx->pc = 0x137ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137ED4u;
            // 0x137ed8: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x137F04u;
            goto label_137f04;
        }
    }
    ctx->pc = 0x137EDCu;
label_137edc:
    // 0x137edc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x137edcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_137ee0:
    // 0x137ee0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x137ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_137ee4:
    // 0x137ee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137ee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_137ee8:
    // 0x137ee8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x137ee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_137eec:
    // 0x137eec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x137eecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137ef0:
    // 0x137ef0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x137ef0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_137ef4:
    // 0x137ef4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x137ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_137ef8:
    // 0x137ef8: 0x3e00008  jr          $ra
label_137efc:
    if (ctx->pc == 0x137EFCu) {
        ctx->pc = 0x137EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EF8u;
        // 0x137efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137F00u;
        goto label_137f00;
    }
    ctx->pc = 0x137EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EF8u;
        // 0x137efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137F00u;
label_137f00:
    // 0x137f00: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x137f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_137f04:
    // 0x137f04: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
label_137f08:
    if (ctx->pc == 0x137F08u) {
        ctx->pc = 0x137F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F04u;
        // 0x137f08: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137F0Cu;
        goto label_137f0c;
    }
    ctx->pc = 0x137F04u;
    {
        const bool branch_taken_0x137f04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F04u;
        // 0x137f08: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f04) {
            ctx->pc = 0x137EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137ea8;
        }
    }
    ctx->pc = 0x137F0Cu;
label_137f0c:
    // 0x137f0c: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_137f10:
    if (ctx->pc == 0x137F10u) {
        ctx->pc = 0x137F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F0Cu;
        // 0x137f10: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137F14u;
        goto label_137f14;
    }
    ctx->pc = 0x137F0Cu;
    {
        const bool branch_taken_0x137f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F0Cu;
        // 0x137f10: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f0c) {
            ctx->pc = 0x137EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137ee4;
        }
    }
    ctx->pc = 0x137F14u;
label_137f14:
    // 0x137f14: 0x0  nop
    ctx->pc = 0x137f14u;
    // NOP
    ctx->pc = 0x137f18u;
}
