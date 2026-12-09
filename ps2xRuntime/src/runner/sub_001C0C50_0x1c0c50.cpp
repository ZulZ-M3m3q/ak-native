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

// Function: sub_001C0C50
// Address: 0x1c0c50 - 0x1c0e10
void sub_001C0C50_0x1c0c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0C50_0x1c0c50");
#endif

    switch (ctx->pc) {
        case 0x1c0c70u: goto label_1c0c70;
        case 0x1c0c84u: goto label_1c0c84;
        case 0x1c0ca0u: goto label_1c0ca0;
        case 0x1c0cacu: goto label_1c0cac;
        case 0x1c0cbcu: goto label_1c0cbc;
        case 0x1c0cc8u: goto label_1c0cc8;
        case 0x1c0ce0u: goto label_1c0ce0;
        case 0x1c0d64u: goto label_1c0d64;
        case 0x1c0d8cu: goto label_1c0d8c;
        case 0x1c0db4u: goto label_1c0db4;
        case 0x1c0dbcu: goto label_1c0dbc;
        default: break;
    }

    ctx->pc = 0x1c0c50u;

label_1c0c50:
    // 0x1c0c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c0c54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0c58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0c5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c0c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c0c60: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c0c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1c0c64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c0c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c0c68: 0xc0709aa  jal         func_1C26A8
    ctx->pc = 0x1C0C68u;
    SET_GPR_U32(ctx, 31, 0x1C0C70u);
    ctx->pc = 0x1C0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C68u;
    // 0x1c0c6c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26A8u, 0x1C0C68u, 0x1C0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C70u;
label_1c0c70:
    // 0x1c0c70: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1C0C70u;
    {
        const bool branch_taken_0x1c0c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0c70) {
            ctx->pc = 0x1C0C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0C70u;
            // 0x1c0c74: 0x96330002  lhu         $s3, 0x2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0CA0u;
            goto label_1c0ca0;
        }
    }
    ctx->pc = 0x1C0C78u;
    // 0x1c0c78: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x1c0c78u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c0c7c: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C0C7Cu;
    SET_GPR_U32(ctx, 31, 0x1C0C84u);
    ctx->pc = 0x1C0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C7Cu;
    // 0x1c0c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C25E0u, 0x1C0C7Cu, 0x1C0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C84u;
label_1c0c84:
    // 0x1c0c84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0c88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0c88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0c8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c0c8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0c90: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c0c90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0c94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c0c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0c98: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C98u;
        // 0x1c0c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0CA0u;
label_1c0ca0:
    // 0x1c0ca0: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1c0ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1c0ca4: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1C0CA4u;
    {
        const bool branch_taken_0x1c0ca4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CA4u;
        // 0x1c0ca8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ca4) {
            ctx->pc = 0x1C0CD4u;
            goto label_1c0cd4;
        }
    }
    ctx->pc = 0x1C0CACu;
label_1c0cac:
    // 0x1c0cac: 0xce000028  pref        0x00, 0x28($s0)
    ctx->pc = 0x1c0cacu;
    // PREF instruction (ignored)
    // 0x1c0cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cb4: 0xc0709ea  jal         func_1C27A8
    ctx->pc = 0x1C0CB4u;
    SET_GPR_U32(ctx, 31, 0x1C0CBCu);
    ctx->pc = 0x1C0CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0CB4u;
    // 0x1c0cb8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C27A8u, 0x1C0CB4u, 0x1C0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0CBCu;
label_1c0cbc:
    // 0x1c0cbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c0cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cc0: 0xc0702ea  jal         func_1C0BA8
    ctx->pc = 0x1C0CC0u;
    SET_GPR_U32(ctx, 31, 0x1C0CC8u);
    ctx->pc = 0x1C0CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0CC0u;
    // 0x1c0cc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0BA8u, 0x1C0CC0u, 0x1C0CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0CC8u;
label_1c0cc8:
    // 0x1c0cc8: 0x253782b  sltu        $t7, $s2, $s3
    ctx->pc = 0x1c0cc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1c0ccc: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C0CCCu;
    {
        const bool branch_taken_0x1c0ccc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CCCu;
        // 0x1c0cd0: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ccc) {
            ctx->pc = 0x1C0CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0cac;
        }
    }
    ctx->pc = 0x1C0CD4u;
label_1c0cd4:
    // 0x1c0cd4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C0CD4u;
    {
        const bool branch_taken_0x1c0cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CD4u;
        // 0x1c0cd8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0cd4) {
            ctx->pc = 0x1C0C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0c84;
        }
    }
    ctx->pc = 0x1C0CDCu;
    // 0x1c0cdc: 0x0  nop
    ctx->pc = 0x1c0cdcu;
    // NOP
label_1c0ce0:
    // 0x1c0ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0ce4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c0ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c0ce8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0cec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0cf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0cf4: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c0cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c0cf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c0cf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cfc: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c0cfcu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c0d00: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c0d00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c0d04: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c0d04u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c0d08: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c0d08u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c0d0c: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c0d0cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c0d10: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c0d10u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c0d14: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c0d14u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c0d18: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c0d18u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c0d1c: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c0d1cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c0d20: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c0d20u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c0d24: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c0d24u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c0d28: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c0d28u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c0d2c: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c0d2cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c0d30: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c0d30u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c0d34: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c0d34u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c0d38: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c0d38u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c0d3c: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c0d3cu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c0d40: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c0d40u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c0d44: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0D44u;
    {
        const bool branch_taken_0x1c0d44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D44u;
        // 0x1c0d48: 0x260f00b0  addiu       $t7, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d44) {
            ctx->pc = 0x1C0D78u;
            goto label_1c0d78;
        }
    }
    ctx->pc = 0x1C0D4Cu;
    // 0x1c0d4c: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c0d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c0d50: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c0d50u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c0d54: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c0d54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c0d58: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c0d58u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c0d5c: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C0D5Cu;
    SET_GPR_U32(ctx, 31, 0x1C0D64u);
    ctx->pc = 0x1C0D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D5Cu;
    // 0x1c0d60: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C0D5Cu, 0x1C0D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D64u;
label_1c0d64:
    // 0x1c0d64: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c0d64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c0d68: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c0d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c0d6c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c0d6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c0d70: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c0d70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c0d74: 0x260f00b0  addiu       $t7, $s0, 0xB0
    ctx->pc = 0x1c0d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c0d78:
    // 0x1c0d78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d7c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1c0d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1c0d80: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c0d80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c0d84: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C0D84u;
    SET_GPR_U32(ctx, 31, 0x1C0D8Cu);
    ctx->pc = 0x1C0D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D84u;
    // 0x1c0d88: 0xadee0004  sw          $t6, 0x4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C0D84u, 0x1C0D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D8Cu;
label_1c0d8c:
    // 0x1c0d8c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C0D8Cu;
    {
        const bool branch_taken_0x1c0d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D8Cu;
        // 0x1c0d90: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d8c) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0D94u;
    // 0x1c0d94: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1c0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c0d98: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c0d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
    // 0x1c0d9c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c0d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c0da0: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c0da0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
    // 0x1c0da4: 0x9631000a  lhu         $s1, 0xA($s1)
    ctx->pc = 0x1c0da4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1c0da8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0DA8u;
    {
        const bool branch_taken_0x1c0da8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DA8u;
        // 0x1c0dac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0da8) {
            ctx->pc = 0x1C0DCCu;
            goto label_1c0dcc;
        }
    }
    ctx->pc = 0x1C0DB0u;
    // 0x1c0db0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0db4:
    // 0x1c0db4: 0xc070314  jal         func_1C0C50
    ctx->pc = 0x1C0DB4u;
    SET_GPR_U32(ctx, 31, 0x1C0DBCu);
    ctx->pc = 0x1C0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DB4u;
    // 0x1c0db8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C50u;
    goto label_1c0c50;
    ctx->pc = 0x1C0DBCu;
label_1c0dbc:
    // 0x1c0dbc: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c0dbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c0dc0: 0x15e0fffc  bnez        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1C0DC0u;
    {
        const bool branch_taken_0x1c0dc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DC0u;
        // 0x1c0dc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0dc0) {
            ctx->pc = 0x1C0DB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0db4;
        }
    }
    ctx->pc = 0x1C0DC8u;
    // 0x1c0dc8: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c0dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1c0dcc:
    // 0x1c0dcc: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c0dccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
    // 0x1c0dd0: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1c0dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1c0dd4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c0dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c0dd8: 0x1de00007  bgtz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0DD8u;
    {
        const bool branch_taken_0x1c0dd8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1C0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DD8u;
        // 0x1c0ddc: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0dd8) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0DE0u;
    // 0x1c0de0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0de4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0de4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0de8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0dec: 0x806ca38  j           func_1B28E0
    ctx->pc = 0x1C0DECu;
    ctx->pc = 0x1C0DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DECu;
    // 0x1c0df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    sub_001B28E0_0x1b28e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C0DF4u;
    // 0x1c0df4: 0x0  nop
    ctx->pc = 0x1c0df4u;
    // NOP
label_1c0df8:
    // 0x1c0df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0dfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0e00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0e04: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E04u;
        // 0x1c0e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0E0Cu;
    // 0x1c0e0c: 0x0  nop
    ctx->pc = 0x1c0e0cu;
    // NOP
    ctx->pc = 0x1c0e10u;
}
