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

// Function: sub_00209BC0
// Address: 0x209bc0 - 0x209d38
void sub_00209BC0_0x209bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209BC0_0x209bc0");
#endif

    switch (ctx->pc) {
        case 0x209bf4u: goto label_209bf4;
        case 0x209c5cu: goto label_209c5c;
        case 0x209c84u: goto label_209c84;
        case 0x209c9cu: goto label_209c9c;
        case 0x209cbcu: goto label_209cbc;
        case 0x209ce4u: goto label_209ce4;
        case 0x209d00u: goto label_209d00;
        case 0x209d0cu: goto label_209d0c;
        case 0x209d18u: goto label_209d18;
        case 0x209d20u: goto label_209d20;
        default: break;
    }

    ctx->pc = 0x209bc0u;

    // 0x209bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x209bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x209bc4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x209bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x209bc8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x209bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x209bcc: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x209bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x209bd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x209bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209bd4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x209bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x209bd8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x209bd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209bdc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x209bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x209be0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x209be0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209be4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x209be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x209be8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x209be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x209bec: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x209BECu;
    SET_GPR_U32(ctx, 31, 0x209BF4u);
    ctx->pc = 0x209BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209BECu;
    // 0x209bf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x209BECu, 0x209BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209BF4u;
label_209bf4:
    // 0x209bf4: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x209bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x209bf8: 0x10683f  dsra32      $t5, $s0, 0
    ctx->pc = 0x209bf8u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x209bfc: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x209bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x209c00: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x209c00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x209c04: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x209c04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x209c08: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x209c08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x209c0c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x209c0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x209c10: 0x1ae6824  and         $t5, $t5, $t6
    ctx->pc = 0x209c10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x209c14: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x209c14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x209c18: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x209c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x209c1c: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x209c1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x209c20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x209c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209c24: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x209c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
    // 0x209c28: 0x10953e  dsrl32      $s2, $s0, 20
    ctx->pc = 0x209c28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) >> (32 + 20));
    // 0x209c2c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x209C2Cu;
    {
        const bool branch_taken_0x209c2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C2Cu;
        // 0x209c30: 0x24530014  addiu       $s3, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c2c) {
            ctx->pc = 0x209C40u;
            goto label_209c40;
        }
    }
    ctx->pc = 0x209C34u;
    // 0x209c34: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x209c34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x209c38: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x209c38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x209c3c: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x209c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_209c40:
    // 0x209c40: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x209c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x209c44: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x209c44u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x209c48: 0x10a00033  beqz        $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x209C48u;
    {
        const bool branch_taken_0x209c48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C48u;
        // 0x209c4c: 0x27a40004  addiu       $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c48) {
            ctx->pc = 0x209D18u;
            goto label_209d18;
        }
    }
    ctx->pc = 0x209C50u;
    // 0x209c50: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x209c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x209c54: 0xc08248a  jal         func_209228
    ctx->pc = 0x209C54u;
    SET_GPR_U32(ctx, 31, 0x209C5Cu);
    ctx->pc = 0x209C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209C54u;
    // 0x209c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209228u, 0x209C54u, 0x209C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209C5Cu;
label_209c5c:
    // 0x209c5c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x209C5Cu;
    {
        const bool branch_taken_0x209c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C5Cu;
        // 0x209c60: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c5c) {
            ctx->pc = 0x209D0Cu;
            goto label_209d0c;
        }
    }
    ctx->pc = 0x209C64u;
    // 0x209c64: 0x26823  negu        $t5, $v0
    ctx->pc = 0x209c64u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x209c68: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x209c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209c6c: 0x1ae7004  sllv        $t6, $t6, $t5
    ctx->pc = 0x209c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 13) & 0x1F));
    // 0x209c70: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x209c70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x209c74: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x209c74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    // 0x209c78: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x209c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x209c7c: 0x4e7006  srlv        $t6, $t6, $v0
    ctx->pc = 0x209c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 2) & 0x1F));
    // 0x209c80: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x209c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_209c84:
    // 0x209c84: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x209c84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x209c88: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x209c88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x209c8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x209c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209c90: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x209c90u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x209c94: 0xae6d0004  sw          $t5, 0x4($s3)
    ctx->pc = 0x209c94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 13));
    // 0x209c98: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x209c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_209c9c:
    // 0x209c9c: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x209C9Cu;
    {
        const bool branch_taken_0x209c9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x209CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C9Cu;
        // 0x209ca0: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c9c) {
            ctx->pc = 0x209CE4u;
            goto label_209ce4;
        }
    }
    ctx->pc = 0x209CA4u;
    // 0x209ca4: 0x2427021  addu        $t6, $s2, $v0
    ctx->pc = 0x209ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x209ca8: 0x240f0035  addiu       $t7, $zero, 0x35
    ctx->pc = 0x209ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x209cac: 0x25cefbcd  addiu       $t6, $t6, -0x433
    ctx->pc = 0x209cacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966221));
    // 0x209cb0: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x209cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x209cb4: 0xae8e0000  sw          $t6, 0x0($s4)
    ctx->pc = 0x209cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 14));
    // 0x209cb8: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x209cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_209cbc:
    // 0x209cbc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x209cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209cc0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x209cc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209cc4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x209cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209cc8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x209cc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209ccc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x209cccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x209cd0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x209cd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209cd4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x209cd4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x209cd8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x209cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x209cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x209CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209CDCu;
        // 0x209ce0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209CE4u;
label_209ce4:
    // 0x209ce4: 0x244efbce  addiu       $t6, $v0, -0x432
    ctx->pc = 0x209ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966222));
    // 0x209ce8: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x209ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x209cec: 0xae8e0000  sw          $t6, 0x0($s4)
    ctx->pc = 0x209cecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 14));
    // 0x209cf0: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x209cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x209cf4: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x209cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x209cf8: 0xc08246a  jal         func_2091A8
    ctx->pc = 0x209CF8u;
    SET_GPR_U32(ctx, 31, 0x209D00u);
    ctx->pc = 0x209CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209CF8u;
    // 0x209cfc: 0x8de4fffc  lw          $a0, -0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2091A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2091A8u, 0x209CF8u, 0x209D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209D00u;
label_209d00:
    // 0x209d00: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x209d00u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x209d04: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x209D04u;
    {
        const bool branch_taken_0x209d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D04u;
        // 0x209d08: 0xaeb00000  sw          $s0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d04) {
            ctx->pc = 0x209CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209cbc;
        }
    }
    ctx->pc = 0x209D0Cu;
label_209d0c:
    // 0x209d0c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x209d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209d10: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x209D10u;
    {
        const bool branch_taken_0x209d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D10u;
        // 0x209d14: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d10) {
            ctx->pc = 0x209C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209c84;
        }
    }
    ctx->pc = 0x209D18u;
label_209d18:
    // 0x209d18: 0xc08248a  jal         func_209228
    ctx->pc = 0x209D18u;
    SET_GPR_U32(ctx, 31, 0x209D20u);
    ctx->pc = 0x209D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209D18u;
    // 0x209d1c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209228u, 0x209D18u, 0x209D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209D20u;
label_209d20:
    // 0x209d20: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x209d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x209d24: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x209d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x209d28: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x209d28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209d2c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x209D2Cu;
    {
        const bool branch_taken_0x209d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D2Cu;
        // 0x209d30: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d2c) {
            ctx->pc = 0x209C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209c9c;
        }
    }
    ctx->pc = 0x209D34u;
    // 0x209d34: 0x0  nop
    ctx->pc = 0x209d34u;
    // NOP
    ctx->pc = 0x209d38u;
}
