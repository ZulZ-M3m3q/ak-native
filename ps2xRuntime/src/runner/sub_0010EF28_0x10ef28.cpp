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

// Function: sub_0010EF28
// Address: 0x10ef28 - 0x10f030
void sub_0010EF28_0x10ef28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EF28_0x10ef28");
#endif

    switch (ctx->pc) {
        case 0x10ef80u: goto label_10ef80;
        case 0x10ef84u: goto label_10ef84;
        case 0x10ef9cu: goto label_10ef9c;
        case 0x10efa4u: goto label_10efa4;
        case 0x10efb4u: goto label_10efb4;
        case 0x10efc0u: goto label_10efc0;
        case 0x10efc8u: goto label_10efc8;
        case 0x10efe4u: goto label_10efe4;
        case 0x10eff4u: goto label_10eff4;
        case 0x10effcu: goto label_10effc;
        case 0x10f010u: goto label_10f010;
        case 0x10f018u: goto label_10f018;
        default: break;
    }

    ctx->pc = 0x10ef28u;

    // 0x10ef28: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x10ef28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x10ef2c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10ef2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10ef30: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10ef30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10ef34: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x10ef34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x10ef38: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x10ef38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x10ef3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10ef3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ef40: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10ef40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10ef44: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x10ef44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x10ef48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10ef48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ef4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10ef4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ef50: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10ef50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ef54: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x10ef54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10ef58: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10ef58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10ef5c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x10ef5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x10ef60: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x10ef60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x10ef64: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10ef64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10ef68: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x10ef68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10ef6c: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x10EF6Cu;
    {
        const bool branch_taken_0x10ef6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EF6Cu;
        // 0x10ef70: 0x26480008  addiu       $t0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ef6c) {
            ctx->pc = 0x10EFFCu;
            goto label_10effc;
        }
    }
    ctx->pc = 0x10EF74u;
    // 0x10ef74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ef74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ef78: 0x122f0008  beq         $s1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x10EF78u;
    {
        const bool branch_taken_0x10ef78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x10ef78) {
            ctx->pc = 0x10EF9Cu;
            goto label_10ef9c;
        }
    }
    ctx->pc = 0x10EF80u;
label_10ef80:
    // 0x10ef80: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10ef80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_10ef84:
    // 0x10ef84: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10ef84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10ef88: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x10ef88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10ef8c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x10ef8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x10ef90: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x10ef90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10ef94: 0x3e00008  jr          $ra
    ctx->pc = 0x10EF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EF94u;
        // 0x10ef98: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EF9Cu;
label_10ef9c:
    // 0x10ef9c: 0xc043420  jal         func_10D080
    ctx->pc = 0x10EF9Cu;
    SET_GPR_U32(ctx, 31, 0x10EFA4u);
    ctx->pc = 0x10EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EF9Cu;
    // 0x10efa0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x10EF9Cu, 0x10EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFA4u;
label_10efa4:
    // 0x10efa4: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10EFA4u;
    {
        const bool branch_taken_0x10efa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10efa4) {
            ctx->pc = 0x10EFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EFA4u;
            // 0x10efa8: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EF84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ef84;
        }
    }
    ctx->pc = 0x10EFACu;
    // 0x10efac: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x10EFACu;
    SET_GPR_U32(ctx, 31, 0x10EFB4u);
    ctx->pc = 0x10EFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EFACu;
    // 0x10efb0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x10EFACu, 0x10EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFB4u;
label_10efb4:
    // 0x10efb4: 0xae42008c  sw          $v0, 0x8C($s2)
    ctx->pc = 0x10efb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 2));
    // 0x10efb8: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10EFB8u;
    SET_GPR_U32(ctx, 31, 0x10EFC0u);
    ctx->pc = 0x10EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EFB8u;
    // 0x10efbc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10EFB8u, 0x10EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFC0u;
label_10efc0:
    // 0x10efc0: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x10EFC0u;
    SET_GPR_U32(ctx, 31, 0x10EFC8u);
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x10EFC0u, 0x10EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFC8u;
label_10efc8:
    // 0x10efc8: 0xae420090  sw          $v0, 0x90($s2)
    ctx->pc = 0x10efc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
    // 0x10efcc: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x10efccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x10efd0: 0x8e4f008c  lw          $t7, 0x8C($s2)
    ctx->pc = 0x10efd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x10efd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10efd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10efd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x10efd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10efdc: 0xc065a58  jal         func_196960
    ctx->pc = 0x10EFDCu;
    SET_GPR_U32(ctx, 31, 0x10EFE4u);
    ctx->pc = 0x10EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EFDCu;
    // 0x10efe0: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x10EFDCu, 0x10EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFE4u;
label_10efe4:
    // 0x10efe4: 0xa2510088  sb          $s1, 0x88($s2)
    ctx->pc = 0x10efe4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 17));
    // 0x10efe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10efe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10efec: 0xc043912  jal         func_10E448
    ctx->pc = 0x10EFECu;
    SET_GPR_U32(ctx, 31, 0x10EFF4u);
    ctx->pc = 0x10EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EFECu;
    // 0x10eff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E448u, 0x10EFECu, 0x10EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EFF4u;
label_10eff4:
    // 0x10eff4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x10EFF4u;
    {
        const bool branch_taken_0x10eff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EFF4u;
        // 0x10eff8: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eff4) {
            ctx->pc = 0x10EF84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ef84;
        }
    }
    ctx->pc = 0x10EFFCu;
label_10effc:
    // 0x10effc: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10effcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10f000: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10f000u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10f004: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10f004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10f008: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10F008u;
    SET_GPR_U32(ctx, 31, 0x10F010u);
    ctx->pc = 0x10F00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F008u;
    // 0x10f00c: 0x24e79f08  addiu       $a3, $a3, -0x60F8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10F008u, 0x10F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F010u;
label_10f010:
    // 0x10f010: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x10F010u;
    SET_GPR_U32(ctx, 31, 0x10F018u);
    ctx->pc = 0x10F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F010u;
    // 0x10f014: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x10F010u, 0x10F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F018u;
label_10f018:
    // 0x10f018: 0x440ffd9  bltz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x10F018u;
    {
        const bool branch_taken_0x10f018 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F018u;
        // 0x10f01c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f018) {
            ctx->pc = 0x10EF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ef80;
        }
    }
    ctx->pc = 0x10F020u;
    // 0x10f020: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10f020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f024: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x10F024u;
    {
        const bool branch_taken_0x10f024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F024u;
        // 0x10f028: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f024) {
            ctx->pc = 0x10EF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ef80;
        }
    }
    ctx->pc = 0x10F02Cu;
    // 0x10f02c: 0x0  nop
    ctx->pc = 0x10f02cu;
    // NOP
    ctx->pc = 0x10f030u;
}
