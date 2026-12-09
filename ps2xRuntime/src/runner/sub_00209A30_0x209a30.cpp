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

// Function: sub_00209A30
// Address: 0x209a30 - 0x209bc0
void sub_00209A30_0x209a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209A30_0x209a30");
#endif

    switch (ctx->pc) {
        case 0x209a70u: goto label_209a70;
        case 0x209ae8u: goto label_209ae8;
        case 0x209b0cu: goto label_209b0c;
        case 0x209b84u: goto label_209b84;
        case 0x209b8cu: goto label_209b8c;
        default: break;
    }

    ctx->pc = 0x209a30u;

    // 0x209a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x209a34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209a38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x209a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x209a3c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x209a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x209a40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x209a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209a44: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x209a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x209a48: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x209a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x209a4c: 0x24940014  addiu       $s4, $a0, 0x14
    ctx->pc = 0x209a4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x209a50: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x209a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x209a54: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x209a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x209a58: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x209a58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x209a5c: 0x28f8821  addu        $s1, $s4, $t7
    ctx->pc = 0x209a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x209a60: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x209a60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x209a64: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x209a64u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x209a68: 0xc08246a  jal         func_2091A8
    ctx->pc = 0x209A68u;
    SET_GPR_U32(ctx, 31, 0x209A70u);
    ctx->pc = 0x209A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209A68u;
    // 0x209a6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2091A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2091A8u, 0x209A68u, 0x209A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209A70u;
label_209a70:
    // 0x209a70: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x209a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x209a74: 0x284e000b  slti        $t6, $v0, 0xB
    ctx->pc = 0x209a74u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x209a78: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x209a78u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x209a7c: 0x11c00023  beqz        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x209A7Cu;
    {
        const bool branch_taken_0x209a7c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x209A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A7Cu;
        // 0x209a80: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a7c) {
            ctx->pc = 0x209B0Cu;
            goto label_209b0c;
        }
    }
    ctx->pc = 0x209A84u;
    // 0x209a84: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x209a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x209a88: 0x3c0e3ff0  lui         $t6, 0x3FF0
    ctx->pc = 0x209a88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16368 << 16));
    // 0x209a8c: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x209a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x209a90: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x209a90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x209a94: 0x1f37806  srlv        $t7, $s3, $t7
    ctx->pc = 0x209a94u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 15) & 0x1F));
    // 0x209a98: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x209a98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x209a9c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x209a9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x209aa0: 0x291682b  sltu        $t5, $s4, $s1
    ctx->pc = 0x209aa0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x209aa4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x209aa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x209aa8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x209aa8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209aac: 0x11a00002  beqz        $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x209AACu;
    {
        const bool branch_taken_0x209aac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AACu;
        // 0x209ab0: 0x24f9025  or          $s2, $s2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209aac) {
            ctx->pc = 0x209AB8u;
            goto label_209ab8;
        }
    }
    ctx->pc = 0x209AB4u;
    // 0x209ab4: 0x8e2cfffc  lw          $t4, -0x4($s1)
    ctx->pc = 0x209ab4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967292)));
label_209ab8:
    // 0x209ab8: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x209ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x209abc: 0x244f0015  addiu       $t7, $v0, 0x15
    ctx->pc = 0x209abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
    // 0x209ac0: 0x1c27023  subu        $t6, $t6, $v0
    ctx->pc = 0x209ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x209ac4: 0x1f37804  sllv        $t7, $s3, $t7
    ctx->pc = 0x209ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 15) & 0x1F));
    // 0x209ac8: 0x1cc7006  srlv        $t6, $t4, $t6
    ctx->pc = 0x209ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x209acc: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x209accu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209ad0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x209ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x209ad4: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x209ad4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x209ad8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x209ad8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x209adc: 0x24d9024  and         $s2, $s2, $t5
    ctx->pc = 0x209adcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 13));
    // 0x209ae0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x209ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x209ae4: 0x24f9025  or          $s2, $s2, $t7
    ctx->pc = 0x209ae4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
label_209ae8:
    // 0x209ae8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x209ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209aec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209aecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209af0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209af0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x209af4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x209af4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209af8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209af8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209afc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x209afcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209b00: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x209b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x209b04: 0x3e00008  jr          $ra
    ctx->pc = 0x209B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B04u;
        // 0x209b08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209B0Cu;
label_209b0c:
    // 0x209b0c: 0x291782b  sltu        $t7, $s4, $s1
    ctx->pc = 0x209b0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x209b10: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x209B10u;
    {
        const bool branch_taken_0x209b10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B10u;
        // 0x209b14: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b10) {
            ctx->pc = 0x209B20u;
            goto label_209b20;
        }
    }
    ctx->pc = 0x209B18u;
    // 0x209b18: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x209b18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x209b1c: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x209b1cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_209b20:
    // 0x209b20: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x209b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x209b24: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x209B24u;
    {
        const bool branch_taken_0x209b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B24u;
        // 0x209b28: 0x27823  negu        $t7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b24) {
            ctx->pc = 0x209B8Cu;
            goto label_209b8c;
        }
    }
    ctx->pc = 0x209B2Cu;
    // 0x209b2c: 0x537004  sllv        $t6, $s3, $v0
    ctx->pc = 0x209b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x209b30: 0x1ec7806  srlv        $t7, $t4, $t7
    ctx->pc = 0x209b30u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 15) & 0x1F));
    // 0x209b34: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x209b34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x209b38: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x209b38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x209b3c: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x209b3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x209b40: 0x3c0f3ff0  lui         $t7, 0x3FF0
    ctx->pc = 0x209b40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16368 << 16));
    // 0x209b44: 0x291682b  sltu        $t5, $s4, $s1
    ctx->pc = 0x209b44u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x209b48: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x209b48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x209b4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x209b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209b50: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x209b50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x209b54: 0x11a00002  beqz        $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x209B54u;
    {
        const bool branch_taken_0x209b54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B54u;
        // 0x209b58: 0x24e9025  or          $s2, $s2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b54) {
            ctx->pc = 0x209B60u;
            goto label_209b60;
        }
    }
    ctx->pc = 0x209B5Cu;
    // 0x209b5c: 0x8e33fffc  lw          $s3, -0x4($s1)
    ctx->pc = 0x209b5cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967292)));
label_209b60:
    // 0x209b60: 0x27823  negu        $t7, $v0
    ctx->pc = 0x209b60u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x209b64: 0x4c7004  sllv        $t6, $t4, $v0
    ctx->pc = 0x209b64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x209b68: 0x1f37806  srlv        $t7, $s3, $t7
    ctx->pc = 0x209b68u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 15) & 0x1F));
    // 0x209b6c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x209b6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209b70: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x209b70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x209b74: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x209b74u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x209b78: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x209b78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x209b7c: 0x24d9024  and         $s2, $s2, $t5
    ctx->pc = 0x209b7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 13));
    // 0x209b80: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x209b80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
label_209b84:
    // 0x209b84: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x209B84u;
    {
        const bool branch_taken_0x209b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B84u;
        // 0x209b88: 0x24e9025  or          $s2, $s2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b84) {
            ctx->pc = 0x209AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209ae8;
        }
    }
    ctx->pc = 0x209B8Cu;
label_209b8c:
    // 0x209b8c: 0x3c0f3ff0  lui         $t7, 0x3FF0
    ctx->pc = 0x209b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16368 << 16));
    // 0x209b90: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x209b90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x209b94: 0x26f7825  or          $t7, $s3, $t7
    ctx->pc = 0x209b94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x209b98: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x209b98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x209b9c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x209b9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x209ba0: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x209ba0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x209ba4: 0x24f9025  or          $s2, $s2, $t7
    ctx->pc = 0x209ba4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
    // 0x209ba8: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x209ba8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x209bac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x209bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209bb0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x209bb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x209bb4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x209BB4u;
    {
        const bool branch_taken_0x209bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BB4u;
        // 0x209bb8: 0x24f9024  and         $s2, $s2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bb4) {
            ctx->pc = 0x209B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209b84;
        }
    }
    ctx->pc = 0x209BBCu;
    // 0x209bbc: 0x0  nop
    ctx->pc = 0x209bbcu;
    // NOP
    ctx->pc = 0x209bc0u;
}
