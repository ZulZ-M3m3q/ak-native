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

// Function: sub_0014CC98
// Address: 0x14cc98 - 0x14ce38
void sub_0014CC98_0x14cc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CC98_0x14cc98");
#endif

    switch (ctx->pc) {
        case 0x14ccc4u: goto label_14ccc4;
        case 0x14ccd0u: goto label_14ccd0;
        case 0x14cce0u: goto label_14cce0;
        case 0x14ccfcu: goto label_14ccfc;
        case 0x14cd10u: goto label_14cd10;
        case 0x14cd84u: goto label_14cd84;
        case 0x14cd8cu: goto label_14cd8c;
        case 0x14cda0u: goto label_14cda0;
        case 0x14cdd0u: goto label_14cdd0;
        case 0x14cdd8u: goto label_14cdd8;
        case 0x14cde4u: goto label_14cde4;
        case 0x14ce08u: goto label_14ce08;
        case 0x14ce2cu: goto label_14ce2c;
        default: break;
    }

    ctx->pc = 0x14cc98u;

    // 0x14cc98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14cc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14cc9c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14cc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x14cca0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14cca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14cca4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14cca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14cca8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14cca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14ccac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14ccacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ccb0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14ccb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14ccb4: 0x25f13160  addiu       $s1, $t7, 0x3160
    ctx->pc = 0x14ccb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 12640));
    // 0x14ccb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14ccb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14ccbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14ccbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ccc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14ccc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ccc4:
    // 0x14ccc4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x14ccc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14ccc8: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14CCC8u;
    SET_GPR_U32(ctx, 31, 0x14CCD0u);
    ctx->pc = 0x14CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CCC8u;
    // 0x14cccc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14CCC8u, 0x14CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CCD0u;
label_14ccd0:
    // 0x14ccd0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14CCD0u;
    {
        const bool branch_taken_0x14ccd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CCD0u;
        // 0x14ccd4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ccd0) {
            ctx->pc = 0x14CCFCu;
            goto label_14ccfc;
        }
    }
    ctx->pc = 0x14CCD8u;
    // 0x14ccd8: 0x8e330004  lw          $s3, 0x4($s1)
    ctx->pc = 0x14ccd8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x14ccdc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x14ccdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_14cce0:
    // 0x14cce0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14cce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cce4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14cce4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14cce8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14cce8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ccec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14ccecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14ccf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14ccf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ccf4: 0x3e00008  jr          $ra
    ctx->pc = 0x14CCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CCF4u;
        // 0x14ccf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CCFCu;
label_14ccfc:
    // 0x14ccfc: 0x2e0f0019  sltiu       $t7, $s0, 0x19
    ctx->pc = 0x14ccfcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x14cd00: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x14CD00u;
    {
        const bool branch_taken_0x14cd00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD00u;
        // 0x14cd04: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd00) {
            ctx->pc = 0x14CCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ccc4;
        }
    }
    ctx->pc = 0x14CD08u;
    // 0x14cd08: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x14CD08u;
    {
        const bool branch_taken_0x14cd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD08u;
        // 0x14cd0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd08) {
            ctx->pc = 0x14CCE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cce0;
        }
    }
    ctx->pc = 0x14CD10u;
label_14cd10:
    // 0x14cd10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14cd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14cd14: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14cd18: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14cd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14cd1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14cd20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x14cd20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14cd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14cd28: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14cd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14cd2c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x14cd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x14cd30: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x14cd30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x14cd34: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x14CD34u;
    {
        const bool branch_taken_0x14cd34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD34u;
        // 0x14cd38: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd34) {
            ctx->pc = 0x14CDACu;
            goto label_14cdac;
        }
    }
    ctx->pc = 0x14CD3Cu;
    // 0x14cd3c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14cd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x14cd40: 0x77080  sll         $t6, $a3, 2
    ctx->pc = 0x14cd40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x14cd44: 0x25ef10f8  addiu       $t7, $t7, 0x10F8
    ctx->pc = 0x14cd44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4344));
    // 0x14cd48: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x14cd48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14cd4c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x14cd4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14cd50: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14cd50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14cd54: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14cd54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x14cd58: 0x25ef15c8  addiu       $t7, $t7, 0x15C8
    ctx->pc = 0x14cd58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5576));
    // 0x14cd5c: 0x18d6018  mult        $t4, $t4, $t5
    ctx->pc = 0x14cd5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x14cd60: 0x18f8821  addu        $s1, $t4, $t7
    ctx->pc = 0x14cd60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x14cd64: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x14cd64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14cd68: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x14CD68u;
    {
        const bool branch_taken_0x14cd68 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD68u;
        // 0x14cd6c: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd68) {
            ctx->pc = 0x14CDACu;
            goto label_14cdac;
        }
    }
    ctx->pc = 0x14CD70u;
    // 0x14cd70: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x14cd70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14cd74: 0x670c0  sll         $t6, $a2, 3
    ctx->pc = 0x14cd74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x14cd78: 0x25ef1040  addiu       $t7, $t7, 0x1040
    ctx->pc = 0x14cd78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4160));
    // 0x14cd7c: 0x1cf9821  addu        $s3, $t6, $t7
    ctx->pc = 0x14cd7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14cd80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14cd80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14cd84:
    // 0x14cd84: 0xc054568  jal         func_1515A0
    ctx->pc = 0x14CD84u;
    SET_GPR_U32(ctx, 31, 0x14CD8Cu);
    ctx->pc = 0x14CD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CD84u;
    // 0x14cd88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1515A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1515A0u, 0x14CD84u, 0x14CD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD8Cu;
label_14cd8c:
    // 0x14cd8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14cd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd90: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x14cd90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x14cd94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14CD94u;
    {
        const bool branch_taken_0x14cd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD94u;
        // 0x14cd98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd94) {
            ctx->pc = 0x14CDD0u;
            goto label_14cdd0;
        }
    }
    ctx->pc = 0x14CD9Cu;
    // 0x14cd9c: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x14cd9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_14cda0:
    // 0x14cda0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x14cda0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14cda4: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14CDA4u;
    {
        const bool branch_taken_0x14cda4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDA4u;
        // 0x14cda8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cda4) {
            ctx->pc = 0x14CD84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cd84;
        }
    }
    ctx->pc = 0x14CDACu;
label_14cdac:
    // 0x14cdac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14cdacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cdb0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14cdb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14cdb4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14cdb4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cdb8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14cdb8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14cdbc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14cdbcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14cdc0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14cdc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14cdc4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x14cdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14cdc8: 0x3e00008  jr          $ra
    ctx->pc = 0x14CDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDC8u;
        // 0x14cdcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CDD0u;
label_14cdd0:
    // 0x14cdd0: 0xc054576  jal         func_1515D8
    ctx->pc = 0x14CDD0u;
    SET_GPR_U32(ctx, 31, 0x14CDD8u);
    ctx->pc = 0x1515D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1515D8u, 0x14CDD0u, 0x14CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CDD8u;
label_14cdd8:
    // 0x14cdd8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x14cdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14cddc: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14CDDCu;
    SET_GPR_U32(ctx, 31, 0x14CDE4u);
    ctx->pc = 0x14CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CDDCu;
    // 0x14cde0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14CDDCu, 0x14CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CDE4u;
label_14cde4:
    // 0x14cde4: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14CDE4u;
    {
        const bool branch_taken_0x14cde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14cde4) {
            ctx->pc = 0x14CDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CDE4u;
            // 0x14cde8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CD84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cd84;
        }
    }
    ctx->pc = 0x14CDECu;
    // 0x14cdec: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x14cdecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x14cdf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14cdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cdf4: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x14cdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x14cdf8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x14cdf8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cdfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14cdfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce00: 0xc054618  jal         func_151860
    ctx->pc = 0x14CE00u;
    SET_GPR_U32(ctx, 31, 0x14CE08u);
    ctx->pc = 0x14CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE00u;
    // 0x14ce04: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151860u, 0x14CE00u, 0x14CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE08u;
label_14ce08:
    // 0x14ce08: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x14ce08u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x14ce0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14ce0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce10: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x14ce10u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x14ce14: 0x4600a446  mov.s       $f17, $f20
    ctx->pc = 0x14ce14u;
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    // 0x14ce18: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x14ce18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14ce1c: 0xc62d0008  lwc1        $f13, 0x8($s1)
    ctx->pc = 0x14ce1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14ce20: 0xc62e000c  lwc1        $f14, 0xC($s1)
    ctx->pc = 0x14ce20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14ce24: 0xc054792  jal         func_151E48
    ctx->pc = 0x14CE24u;
    SET_GPR_U32(ctx, 31, 0x14CE2Cu);
    ctx->pc = 0x14CE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE24u;
    // 0x14ce28: 0xc6320010  lwc1        $f18, 0x10($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x151E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151E48u, 0x14CE24u, 0x14CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE2Cu;
label_14ce2c:
    // 0x14ce2c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x14CE2Cu;
    {
        const bool branch_taken_0x14ce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE2Cu;
        // 0x14ce30: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ce2c) {
            ctx->pc = 0x14CDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cda0;
        }
    }
    ctx->pc = 0x14CE34u;
    // 0x14ce34: 0x0  nop
    ctx->pc = 0x14ce34u;
    // NOP
    ctx->pc = 0x14ce38u;
}
