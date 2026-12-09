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

// Function: sub_0010EAB8
// Address: 0x10eab8 - 0x10eb98
void sub_0010EAB8_0x10eab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EAB8_0x10eab8");
#endif

    switch (ctx->pc) {
        case 0x10eb10u: goto label_10eb10;
        case 0x10eb14u: goto label_10eb14;
        case 0x10eb2cu: goto label_10eb2c;
        case 0x10eb34u: goto label_10eb34;
        case 0x10eb44u: goto label_10eb44;
        case 0x10eb50u: goto label_10eb50;
        case 0x10eb60u: goto label_10eb60;
        case 0x10eb68u: goto label_10eb68;
        case 0x10eb7cu: goto label_10eb7c;
        case 0x10eb84u: goto label_10eb84;
        default: break;
    }

    ctx->pc = 0x10eab8u;

    // 0x10eab8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x10eab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x10eabc: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10eabcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10eac0: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10eac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10eac4: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x10eac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x10eac8: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x10eac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x10eacc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10eaccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ead0: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10ead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10ead4: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x10ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x10ead8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10ead8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eadc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10eadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eae0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10eae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10eae4: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x10eae4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10eae8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10eae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10eaec: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x10eaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x10eaf0: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x10eaf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x10eaf4: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10eaf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10eaf8: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x10eaf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10eafc: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x10EAFCu;
    {
        const bool branch_taken_0x10eafc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAFCu;
        // 0x10eb00: 0x26480008  addiu       $t0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eafc) {
            ctx->pc = 0x10EB68u;
            goto label_10eb68;
        }
    }
    ctx->pc = 0x10EB04u;
    // 0x10eb04: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10eb04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10eb08: 0x122f0008  beq         $s1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x10EB08u;
    {
        const bool branch_taken_0x10eb08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x10eb08) {
            ctx->pc = 0x10EB2Cu;
            goto label_10eb2c;
        }
    }
    ctx->pc = 0x10EB10u;
label_10eb10:
    // 0x10eb10: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10eb10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_10eb14:
    // 0x10eb14: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10eb14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10eb18: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x10eb18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10eb1c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x10eb1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x10eb20: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x10eb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10eb24: 0x3e00008  jr          $ra
    ctx->pc = 0x10EB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB24u;
        // 0x10eb28: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EB2Cu;
label_10eb2c:
    // 0x10eb2c: 0xc043420  jal         func_10D080
    ctx->pc = 0x10EB2Cu;
    SET_GPR_U32(ctx, 31, 0x10EB34u);
    ctx->pc = 0x10EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB2Cu;
    // 0x10eb30: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x10EB2Cu, 0x10EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB34u;
label_10eb34:
    // 0x10eb34: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10EB34u;
    {
        const bool branch_taken_0x10eb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10eb34) {
            ctx->pc = 0x10EB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EB34u;
            // 0x10eb38: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eb14;
        }
    }
    ctx->pc = 0x10EB3Cu;
    // 0x10eb3c: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x10EB3Cu;
    SET_GPR_U32(ctx, 31, 0x10EB44u);
    ctx->pc = 0x10EB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB3Cu;
    // 0x10eb40: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x10EB3Cu, 0x10EB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB44u;
label_10eb44:
    // 0x10eb44: 0xae42008c  sw          $v0, 0x8C($s2)
    ctx->pc = 0x10eb44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 2));
    // 0x10eb48: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10EB48u;
    SET_GPR_U32(ctx, 31, 0x10EB50u);
    ctx->pc = 0x10EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB48u;
    // 0x10eb4c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10EB48u, 0x10EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB50u;
label_10eb50:
    // 0x10eb50: 0xa2510088  sb          $s1, 0x88($s2)
    ctx->pc = 0x10eb50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 17));
    // 0x10eb54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10eb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eb58: 0xc043912  jal         func_10E448
    ctx->pc = 0x10EB58u;
    SET_GPR_U32(ctx, 31, 0x10EB60u);
    ctx->pc = 0x10EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB58u;
    // 0x10eb5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E448u, 0x10EB58u, 0x10EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB60u;
label_10eb60:
    // 0x10eb60: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x10EB60u;
    {
        const bool branch_taken_0x10eb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB60u;
        // 0x10eb64: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb60) {
            ctx->pc = 0x10EB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eb14;
        }
    }
    ctx->pc = 0x10EB68u;
label_10eb68:
    // 0x10eb68: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10eb68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10eb6c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10eb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10eb70: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10eb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10eb74: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10EB74u;
    SET_GPR_U32(ctx, 31, 0x10EB7Cu);
    ctx->pc = 0x10EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB74u;
    // 0x10eb78: 0x24e79f08  addiu       $a3, $a3, -0x60F8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10EB74u, 0x10EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB7Cu;
label_10eb7c:
    // 0x10eb7c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x10EB7Cu;
    SET_GPR_U32(ctx, 31, 0x10EB84u);
    ctx->pc = 0x10EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EB7Cu;
    // 0x10eb80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x10EB7Cu, 0x10EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EB84u;
label_10eb84:
    // 0x10eb84: 0x440ffe2  bltz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x10EB84u;
    {
        const bool branch_taken_0x10eb84 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB84u;
        // 0x10eb88: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb84) {
            ctx->pc = 0x10EB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eb10;
        }
    }
    ctx->pc = 0x10EB8Cu;
    // 0x10eb8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10eb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10eb90: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x10EB90u;
    {
        const bool branch_taken_0x10eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB90u;
        // 0x10eb94: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb90) {
            ctx->pc = 0x10EB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eb10;
        }
    }
    ctx->pc = 0x10EB98u;
}
