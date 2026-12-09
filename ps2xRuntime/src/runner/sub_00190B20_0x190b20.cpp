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

// Function: sub_00190B20
// Address: 0x190b20 - 0x190c28
void sub_00190B20_0x190b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190B20_0x190b20");
#endif

    switch (ctx->pc) {
        case 0x190b84u: goto label_190b84;
        case 0x190bb8u: goto label_190bb8;
        default: break;
    }

    ctx->pc = 0x190b20u;

    // 0x190b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x190b24: 0x3c0f2800  lui         $t7, 0x2800
    ctx->pc = 0x190b24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)10240 << 16));
    // 0x190b28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x190b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x190b2c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x190b2cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x190b30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x190b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x190b34: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x190b34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x190b38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x190b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x190b3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x190b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b40: 0x35ad0006  ori         $t5, $t5, 0x6
    ctx->pc = 0x190b40u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)6);
    // 0x190b44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x190b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x190b48: 0xf787c  dsll32      $t7, $t7, 1
    ctx->pc = 0x190b48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 1));
    // 0x190b4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x190b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b50: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x190b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b54: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x190b54u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x190b58: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x190b58u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x190b5c: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x190b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x190b60: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x190b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190b64: 0xfcaf0018  sd          $t7, 0x18($a1)
    ctx->pc = 0x190b64u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
    // 0x190b68: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x190b68u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
    // 0x190b6c: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x190b6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x190b70: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x190b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x190b74: 0x240f004d  addiu       $t7, $zero, 0x4D
    ctx->pc = 0x190b74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x190b78: 0xfcae0010  sd          $t6, 0x10($a1)
    ctx->pc = 0x190b78u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 14));
    // 0x190b7c: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x190B7Cu;
    SET_GPR_U32(ctx, 31, 0x190B84u);
    ctx->pc = 0x190B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190B7Cu;
    // 0x190b80: 0xacaf0028  sw          $t7, 0x28($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x190B7Cu, 0x190B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190B84u;
label_190b84:
    // 0x190b84: 0x3a2f0001  xori        $t7, $s1, 0x1
    ctx->pc = 0x190b84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x190b88: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x190b88u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x190b8c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x190b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x190b90: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x190b90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x190b94: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x190b94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x190b98: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x190b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x190b9c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x190b9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x190ba0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x190BA0u;
    {
        const bool branch_taken_0x190ba0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x190BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BA0u;
        // 0x190ba4: 0x4e1025  or          $v0, $v0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ba0) {
            ctx->pc = 0x190BACu;
            goto label_190bac;
        }
    }
    ctx->pc = 0x190BA8u;
    // 0x190ba8: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x190ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
label_190bac:
    // 0x190bac: 0x240f004f  addiu       $t7, $zero, 0x4F
    ctx->pc = 0x190bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x190bb0: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x190BB0u;
    SET_GPR_U32(ctx, 31, 0x190BB8u);
    ctx->pc = 0x190BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BB0u;
    // 0x190bb4: 0xae0f0038  sw          $t7, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x190BB0u, 0x190BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BB8u;
label_190bb8:
    // 0x190bb8: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x190bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x190bbc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x190bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190bc0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x190bc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x190bc4: 0x322e0002  andi        $t6, $s1, 0x2
    ctx->pc = 0x190bc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x190bc8: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x190BC8u;
    {
        const bool branch_taken_0x190bc8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x190BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BC8u;
        // 0x190bcc: 0x4f1025  or          $v0, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190bc8) {
            ctx->pc = 0x190BD4u;
            goto label_190bd4;
        }
    }
    ctx->pc = 0x190BD0u;
    // 0x190bd0: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x190bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
label_190bd4:
    // 0x190bd4: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x190bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x190bd8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x190bd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190bdc: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x190bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x190be0: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x190be0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x190be4: 0x35ce0002  ori         $t6, $t6, 0x2
    ctx->pc = 0x190be4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
    // 0x190be8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x190be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x190bec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x190becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190bf0: 0xfe0e0040  sd          $t6, 0x40($s0)
    ctx->pc = 0x190bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 14));
    // 0x190bf4: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x190bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x190bf8: 0x240e0306  addiu       $t6, $zero, 0x306
    ctx->pc = 0x190bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 774));
    // 0x190bfc: 0x9e4d0004  lwu         $t5, 0x4($s2)
    ctx->pc = 0x190bfcu;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x190c00: 0x240f007f  addiu       $t7, $zero, 0x7F
    ctx->pc = 0x190c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x190c04: 0xf7dfc  dsll32      $t7, $t7, 23
    ctx->pc = 0x190c04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 23));
    // 0x190c08: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x190c08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x190c0c: 0xfe0e0060  sd          $t6, 0x60($s0)
    ctx->pc = 0x190c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 14));
    // 0x190c10: 0xfe0d0050  sd          $t5, 0x50($s0)
    ctx->pc = 0x190c10u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 13));
    // 0x190c14: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x190c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x190c18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x190c18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190c1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x190c1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190c20: 0x3e00008  jr          $ra
    ctx->pc = 0x190C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C20u;
        // 0x190c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190C28u;
}
