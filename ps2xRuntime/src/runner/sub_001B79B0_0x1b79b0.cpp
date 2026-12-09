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

// Function: sub_001B79B0
// Address: 0x1b79b0 - 0x1b7ac8
void sub_001B79B0_0x1b79b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B79B0_0x1b79b0");
#endif

    switch (ctx->pc) {
        case 0x1b79f0u: goto label_1b79f0;
        case 0x1b7a44u: goto label_1b7a44;
        default: break;
    }

    ctx->pc = 0x1b79b0u;

    // 0x1b79b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b79b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b79b4: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b79b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b79b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b79b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b79bc: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1b79bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1b79c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b79c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b79c4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b79c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b79c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b79cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b79ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79d0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b79d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b79d4: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x1b79d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b79d8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b79d8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1b79dc: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1b79dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x1b79e0: 0x58902  srl         $s1, $a1, 4
    ctx->pc = 0x1b79e0u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x1b79e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b79e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79e8: 0xc06ded4  jal         func_1B7B50
    ctx->pc = 0x1B79E8u;
    SET_GPR_U32(ctx, 31, 0x1B79F0u);
    ctx->pc = 0x1B79ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B79E8u;
    // 0x1b79ec: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B50u, 0x1B79E8u, 0x1B79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79F0u;
label_1b79f0:
    // 0x1b79f0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1b79f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1b79f4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b79f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79f8: 0x12200025  beqz        $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B79F8u;
    {
        const bool branch_taken_0x1b79f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79F8u;
        // 0x1b79fc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b79f8) {
            ctx->pc = 0x1B7A90u;
            goto label_1b7a90;
        }
    }
    ctx->pc = 0x1B7A00u;
    // 0x1b7a00: 0x2783c  dsll32      $t7, $v0, 0
    ctx->pc = 0x1b7a00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b7a04: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1b7a04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b7a08: 0x12683c  dsll32      $t5, $s2, 0
    ctx->pc = 0x1b7a08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1b7a0c: 0xe76fc  dsll32      $t6, $t6, 27
    ctx->pc = 0x1b7a0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 27));
    // 0x1b7a10: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1b7a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1b7a14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b7a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7a18: 0x1ee1025  or          $v0, $t7, $t6
    ctx->pc = 0x1b7a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b7a1c: 0x35a60010  ori         $a2, $t5, 0x10
    ctx->pc = 0x1b7a1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16);
    // 0x1b7a20: 0x52f3c  dsll32      $a1, $a1, 28
    ctx->pc = 0x1b7a20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 28));
    // 0x1b7a24: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x1b7a24u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x1b7a28: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x1b7a28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x1b7a2c: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x1b7a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b7a30: 0x24080051  addiu       $t0, $zero, 0x51
    ctx->pc = 0x1b7a30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1b7a34: 0x24090052  addiu       $t1, $zero, 0x52
    ctx->pc = 0x1b7a34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1b7a38: 0x240d0053  addiu       $t5, $zero, 0x53
    ctx->pc = 0x1b7a38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1b7a3c: 0x354a0005  ori         $t2, $t2, 0x5
    ctx->pc = 0x1b7a3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)5);
    // 0x1b7a40: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1b7a40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7a44:
    // 0x1b7a44: 0x11800003  beqz        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7A44u;
    {
        const bool branch_taken_0x1b7a44 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A44u;
        // 0x1b7a48: 0xb783c  dsll32      $t7, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a44) {
            ctx->pc = 0x1B7A54u;
            goto label_1b7a54;
        }
    }
    ctx->pc = 0x1B7A4Cu;
    // 0x1b7a4c: 0xfe050000  sd          $a1, 0x0($s0)
    ctx->pc = 0x1b7a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 5));
    // 0x1b7a50: 0xfe070008  sd          $a3, 0x8($s0)
    ctx->pc = 0x1b7a50u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 7));
label_1b7a54:
    // 0x1b7a54: 0xfe080018  sd          $t0, 0x18($s0)
    ctx->pc = 0x1b7a54u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 8));
    // 0x1b7a58: 0xfe0f0010  sd          $t7, 0x10($s0)
    ctx->pc = 0x1b7a58u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 15));
    // 0x1b7a5c: 0xfe060020  sd          $a2, 0x20($s0)
    ctx->pc = 0x1b7a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 6));
    // 0x1b7a60: 0xfe090028  sd          $t1, 0x28($s0)
    ctx->pc = 0x1b7a60u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 9));
    // 0x1b7a64: 0xfe000030  sd          $zero, 0x30($s0)
    ctx->pc = 0x1b7a64u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 0));
    // 0x1b7a68: 0xfe0d0038  sd          $t5, 0x38($s0)
    ctx->pc = 0x1b7a68u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 13));
    // 0x1b7a6c: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x1b7a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
    // 0x1b7a70: 0xfe000048  sd          $zero, 0x48($s0)
    ctx->pc = 0x1b7a70u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 0));
    // 0x1b7a74: 0x71ca5389  pcpyld      $t2, $t6, $t2
    ctx->pc = 0x1b7a74u;
    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 10)));
    // 0x1b7a78: 0x7e0a0060  sq          $t2, 0x60($s0)
    ctx->pc = 0x1b7a78u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 10));
    // 0x1b7a7c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1b7a7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1b7a80: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x1b7a80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x1b7a84: 0x191782b  sltu        $t7, $t4, $s1
    ctx->pc = 0x1b7a84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b7a88: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B7A88u;
    {
        const bool branch_taken_0x1b7a88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A88u;
        // 0x1b7a8c: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a88) {
            ctx->pc = 0x1B7A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7a44;
        }
    }
    ctx->pc = 0x1B7A90u;
label_1b7a90:
    // 0x1b7a90: 0x260dff90  addiu       $t5, $s0, -0x70
    ctx->pc = 0x1b7a90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    // 0x1b7a94: 0x3c0c6000  lui         $t4, 0x6000
    ctx->pc = 0x1b7a94u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24576 << 16));
    // 0x1b7a98: 0xddaf0040  ld          $t7, 0x40($t5)
    ctx->pc = 0x1b7a98u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x1b7a9c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1b7a9cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7aa0: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1b7aa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1b7aa4: 0xfdaf0040  sd          $t7, 0x40($t5)
    ctx->pc = 0x1b7aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 15));
    // 0x1b7aa8: 0x71cc6389  pcpyld      $t4, $t6, $t4
    ctx->pc = 0x1b7aa8u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 12)));
    // 0x1b7aac: 0x7e0cfff0  sq          $t4, -0x10($s0)
    ctx->pc = 0x1b7aacu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_VEC(ctx, 12));
    // 0x1b7ab0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7ab0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7ab4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7ab4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7ab8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b7ab8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7abc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b7abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b7ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AC0u;
        // 0x1b7ac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7AC8u;
}
