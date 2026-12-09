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

// Function: sub_00190C28
// Address: 0x190c28 - 0x190cb8
void sub_00190C28_0x190c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190C28_0x190c28");
#endif

    switch (ctx->pc) {
        case 0x190c7cu: goto label_190c7c;
        case 0x190c90u: goto label_190c90;
        case 0x190ca4u: goto label_190ca4;
        default: break;
    }

    ctx->pc = 0x190c28u;

    // 0x190c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190c2c: 0x3c0f1400  lui         $t7, 0x1400
    ctx->pc = 0x190c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)5120 << 16));
    // 0x190c30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x190c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x190c34: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x190c34u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x190c38: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x190c38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x190c3c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x190c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x190c40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x190c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c44: 0x35ad0004  ori         $t5, $t5, 0x4
    ctx->pc = 0x190c44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4);
    // 0x190c48: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x190c48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x190c4c: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x190c4cu;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x190c50: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x190c50u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x190c54: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x190c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x190c58: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x190c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190c5c: 0xfcaf0018  sd          $t7, 0x18($a1)
    ctx->pc = 0x190c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
    // 0x190c60: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x190c60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
    // 0x190c64: 0x35ce8003  ori         $t6, $t6, 0x8003
    ctx->pc = 0x190c64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32771);
    // 0x190c68: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x190c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x190c6c: 0x240f004d  addiu       $t7, $zero, 0x4D
    ctx->pc = 0x190c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x190c70: 0xfcae0010  sd          $t6, 0x10($a1)
    ctx->pc = 0x190c70u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 14));
    // 0x190c74: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x190C74u;
    SET_GPR_U32(ctx, 31, 0x190C7Cu);
    ctx->pc = 0x190C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C74u;
    // 0x190c78: 0xacaf0028  sw          $t7, 0x28($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x190C74u, 0x190C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C7Cu;
label_190c7c:
    // 0x190c7c: 0x240f004f  addiu       $t7, $zero, 0x4F
    ctx->pc = 0x190c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x190c80: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x190c80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x190c84: 0xae0f0038  sw          $t7, 0x38($s0)
    ctx->pc = 0x190c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
    // 0x190c88: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x190C88u;
    SET_GPR_U32(ctx, 31, 0x190C90u);
    ctx->pc = 0x190C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C88u;
    // 0x190c8c: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x190C88u, 0x190C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C90u;
label_190c90:
    // 0x190c90: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x190c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x190c94: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x190c94u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x190c98: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x190c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x190c9c: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x190C9Cu;
    SET_GPR_U32(ctx, 31, 0x190CA4u);
    ctx->pc = 0x190CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C9Cu;
    // 0x190ca0: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x190C9Cu, 0x190CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CA4u;
label_190ca4:
    // 0x190ca4: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x190ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
    // 0x190ca8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x190ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190cac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x190cacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x190CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CB0u;
        // 0x190cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190CB8u;
}
