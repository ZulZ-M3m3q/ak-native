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

// Function: sub_00104E40
// Address: 0x104e40 - 0x105070
void sub_00104E40_0x104e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104E40_0x104e40");
#endif

    switch (ctx->pc) {
        case 0x104e74u: goto label_104e74;
        case 0x104e80u: goto label_104e80;
        case 0x104eacu: goto label_104eac;
        case 0x104ebcu: goto label_104ebc;
        case 0x104ec8u: goto label_104ec8;
        case 0x104edcu: goto label_104edc;
        case 0x104ef4u: goto label_104ef4;
        case 0x104f10u: goto label_104f10;
        case 0x104f38u: goto label_104f38;
        case 0x104f44u: goto label_104f44;
        case 0x104fa0u: goto label_104fa0;
        case 0x104fb0u: goto label_104fb0;
        case 0x104ff4u: goto label_104ff4;
        case 0x10502cu: goto label_10502c;
        case 0x10505cu: goto label_10505c;
        default: break;
    }

    ctx->pc = 0x104e40u;

    // 0x104e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x104e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x104e44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104e48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x104e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x104e4c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x104e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x104e50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x104e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104e58: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x104e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x104e5c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x104e5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x104e60: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x104e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x104e64: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x104E64u;
    {
        const bool branch_taken_0x104e64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x104E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E64u;
        // 0x104e68: 0x24920048  addiu       $s2, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e64) {
            ctx->pc = 0x104EC0u;
            goto label_104ec0;
        }
    }
    ctx->pc = 0x104E6Cu;
    // 0x104e6c: 0xc040748  jal         func_101D20
    ctx->pc = 0x104E6Cu;
    SET_GPR_U32(ctx, 31, 0x104E74u);
    ctx->pc = 0x104E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E6Cu;
    // 0x104e70: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D20u, 0x104E6Cu, 0x104E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E74u;
label_104e74:
    // 0x104e74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x104e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e78: 0xc040fd2  jal         func_103F48
    ctx->pc = 0x104E78u;
    SET_GPR_U32(ctx, 31, 0x104E80u);
    ctx->pc = 0x104E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104E78u;
    // 0x104e7c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F48u, 0x104E78u, 0x104E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104E80u;
label_104e80:
    // 0x104e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x104e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e84: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x104E84u;
    {
        const bool branch_taken_0x104e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x104E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E84u;
        // 0x104e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e84) {
            ctx->pc = 0x104EC0u;
            goto label_104ec0;
        }
    }
    ctx->pc = 0x104E8Cu;
    // 0x104e8c: 0x8e2f0ef8  lw          $t7, 0xEF8($s1)
    ctx->pc = 0x104e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3832)));
    // 0x104e90: 0x26300ef8  addiu       $s0, $s1, 0xEF8
    ctx->pc = 0x104e90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3832));
    // 0x104e94: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x104e94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x104e98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x104e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104e9c: 0xae340f08  sw          $s4, 0xF08($s1)
    ctx->pc = 0x104e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3848), GPR_U32(ctx, 20));
    // 0x104ea0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x104ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x104ea4: 0xc040fde  jal         func_103F78
    ctx->pc = 0x104EA4u;
    SET_GPR_U32(ctx, 31, 0x104EACu);
    ctx->pc = 0x104EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104EA4u;
    // 0x104ea8: 0xae2f0ef8  sw          $t7, 0xEF8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3832), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F78u, 0x104EA4u, 0x104EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EACu;
label_104eac:
    // 0x104eac: 0x262500a0  addiu       $a1, $s1, 0xA0
    ctx->pc = 0x104eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x104eb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x104eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104eb4: 0xc040fde  jal         func_103F78
    ctx->pc = 0x104EB4u;
    SET_GPR_U32(ctx, 31, 0x104EBCu);
    ctx->pc = 0x104EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104EB4u;
    // 0x104eb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F78u, 0x104EB4u, 0x104EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EBCu;
label_104ebc:
    // 0x104ebc: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x104ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_104ec0:
    // 0x104ec0: 0xc040506  jal         func_101418
    ctx->pc = 0x104EC0u;
    SET_GPR_U32(ctx, 31, 0x104EC8u);
    ctx->pc = 0x104EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104EC0u;
    // 0x104ec4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101418u, 0x104EC0u, 0x104EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EC8u;
label_104ec8:
    // 0x104ec8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104ecc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ed0: 0x24060eb0  addiu       $a2, $zero, 0xEB0
    ctx->pc = 0x104ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
    // 0x104ed4: 0xc040da2  jal         func_103688
    ctx->pc = 0x104ED4u;
    SET_GPR_U32(ctx, 31, 0x104EDCu);
    ctx->pc = 0x104ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104ED4u;
    // 0x104ed8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103688u, 0x104ED4u, 0x104EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EDCu;
label_104edc:
    // 0x104edc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104ee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x104ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ee4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ee8: 0x24060eb0  addiu       $a2, $zero, 0xEB0
    ctx->pc = 0x104ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
    // 0x104eec: 0xc040da2  jal         func_103688
    ctx->pc = 0x104EECu;
    SET_GPR_U32(ctx, 31, 0x104EF4u);
    ctx->pc = 0x104EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104EECu;
    // 0x104ef0: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103688u, 0x104EECu, 0x104EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104EF4u;
label_104ef4:
    // 0x104ef4: 0x26240ef8  addiu       $a0, $s1, 0xEF8
    ctx->pc = 0x104ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3832));
    // 0x104ef8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x104ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x104efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x104efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104f00: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x104F00u;
    {
        const bool branch_taken_0x104f00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x104F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F00u;
        // 0x104f04: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104f00) {
            ctx->pc = 0x104F10u;
            goto label_104f10;
        }
    }
    ctx->pc = 0x104F08u;
    // 0x104f08: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x104F08u;
    SET_GPR_U32(ctx, 31, 0x104F10u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x104F08u, 0x104F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104F10u;
label_104f10:
    // 0x104f10: 0x3a021d60  xori        $v0, $s0, 0x1D60
    ctx->pc = 0x104f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7520);
    // 0x104f14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104f14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104f18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104f18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104f1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x104f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x104f20: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x104f20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104f24: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x104f24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x104f28: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x104f28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104f2c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x104f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x104f30: 0x3e00008  jr          $ra
    ctx->pc = 0x104F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F30u;
        // 0x104f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F38u;
label_104f38:
    // 0x104f38: 0x8cac0000  lw          $t4, 0x0($a1)
    ctx->pc = 0x104f38u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x104f3c: 0x248d0a00  addiu       $t5, $a0, 0xA00
    ctx->pc = 0x104f3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 2560));
    // 0x104f40: 0x8c8f04f4  lw          $t7, 0x4F4($a0)
    ctx->pc = 0x104f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1268)));
label_104f44:
    // 0x104f44: 0x55ec0010  bnel        $t7, $t4, . + 4 + (0x10 << 2)
    ctx->pc = 0x104F44u;
    {
        const bool branch_taken_0x104f44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x104f44) {
            ctx->pc = 0x104F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F44u;
            // 0x104f48: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F88u;
            goto label_104f88;
        }
    }
    ctx->pc = 0x104F4Cu;
    // 0x104f4c: 0x8c8e04f8  lw          $t6, 0x4F8($a0)
    ctx->pc = 0x104f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1272)));
    // 0x104f50: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x104f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x104f54: 0x55cf000c  bnel        $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x104F54u;
    {
        const bool branch_taken_0x104f54 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x104f54) {
            ctx->pc = 0x104F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F54u;
            // 0x104f58: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F88u;
            goto label_104f88;
        }
    }
    ctx->pc = 0x104F5Cu;
    // 0x104f5c: 0x8c8e04fc  lw          $t6, 0x4FC($a0)
    ctx->pc = 0x104f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1276)));
    // 0x104f60: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x104f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x104f64: 0x55cf0008  bnel        $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x104F64u;
    {
        const bool branch_taken_0x104f64 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x104f64) {
            ctx->pc = 0x104F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F64u;
            // 0x104f68: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F88u;
            goto label_104f88;
        }
    }
    ctx->pc = 0x104F6Cu;
    // 0x104f6c: 0x8c8e0500  lw          $t6, 0x500($a0)
    ctx->pc = 0x104f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1280)));
    // 0x104f70: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x104f70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x104f74: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x104F74u;
    {
        const bool branch_taken_0x104f74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x104f74) {
            ctx->pc = 0x104F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F74u;
            // 0x104f78: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F88u;
            goto label_104f88;
        }
    }
    ctx->pc = 0x104F7Cu;
    // 0x104f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x104F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F7Cu;
        // 0x104f80: 0x8c820504  lw          $v0, 0x504($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1284)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F84u;
    // 0x104f84: 0x0  nop
    ctx->pc = 0x104f84u;
    // NOP
label_104f88:
    // 0x104f88: 0x8d782b  sltu        $t7, $a0, $t5
    ctx->pc = 0x104f88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x104f8c: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x104F8Cu;
    {
        const bool branch_taken_0x104f8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x104f8c) {
            ctx->pc = 0x104F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F8Cu;
            // 0x104f90: 0x8c8f04f4  lw          $t7, 0x4F4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1268)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104f44;
        }
    }
    ctx->pc = 0x104F94u;
    // 0x104f94: 0x3e00008  jr          $ra
    ctx->pc = 0x104F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F94u;
        // 0x104f98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104F9Cu;
    // 0x104f9c: 0x0  nop
    ctx->pc = 0x104f9cu;
    // NOP
label_104fa0:
    // 0x104fa0: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x104fa0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x104fa4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x104fa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x104fa8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x104fa8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104fac: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x104facu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_104fb0:
    // 0x104fb0: 0x8daf04f4  lw          $t7, 0x4F4($t5)
    ctx->pc = 0x104fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1268)));
    // 0x104fb4: 0x55eb0029  bnel        $t7, $t3, . + 4 + (0x29 << 2)
    ctx->pc = 0x104FB4u;
    {
        const bool branch_taken_0x104fb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        if (branch_taken_0x104fb4) {
            ctx->pc = 0x104FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104FB4u;
            // 0x104fb8: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10505Cu;
            goto label_10505c;
        }
    }
    ctx->pc = 0x104FBCu;
    // 0x104fbc: 0x8dae04f8  lw          $t6, 0x4F8($t5)
    ctx->pc = 0x104fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1272)));
    // 0x104fc0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x104fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x104fc4: 0x55cf0025  bnel        $t6, $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x104FC4u;
    {
        const bool branch_taken_0x104fc4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x104fc4) {
            ctx->pc = 0x104FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104FC4u;
            // 0x104fc8: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10505Cu;
            goto label_10505c;
        }
    }
    ctx->pc = 0x104FCCu;
    // 0x104fcc: 0x8dae04fc  lw          $t6, 0x4FC($t5)
    ctx->pc = 0x104fccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1276)));
    // 0x104fd0: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x104fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x104fd4: 0x55cf0021  bnel        $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x104FD4u;
    {
        const bool branch_taken_0x104fd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x104fd4) {
            ctx->pc = 0x104FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104FD4u;
            // 0x104fd8: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10505Cu;
            goto label_10505c;
        }
    }
    ctx->pc = 0x104FDCu;
    // 0x104fdc: 0x8dae0500  lw          $t6, 0x500($t5)
    ctx->pc = 0x104fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1280)));
    // 0x104fe0: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x104fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x104fe4: 0x55cf001d  bnel        $t6, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x104FE4u;
    {
        const bool branch_taken_0x104fe4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x104fe4) {
            ctx->pc = 0x104FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104FE4u;
            // 0x104fe8: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10505Cu;
            goto label_10505c;
        }
    }
    ctx->pc = 0x104FECu;
    // 0x104fec: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x104fecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ff0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x104ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_104ff4:
    // 0x104ff4: 0x154f0008  bne         $t2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x104FF4u;
    {
        const bool branch_taken_0x104ff4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 15));
        ctx->pc = 0x104FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104FF4u;
        // 0x104ff8: 0xa7880  sll         $t7, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104ff4) {
            ctx->pc = 0x105018u;
            goto label_105018;
        }
    }
    ctx->pc = 0x104FFCu;
    // 0x104ffc: 0x8c8a04f0  lw          $t2, 0x4F0($a0)
    ctx->pc = 0x104ffcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1264)));
    // 0x105000: 0x254f0001  addiu       $t7, $t2, 0x1
    ctx->pc = 0x105000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x105004: 0xac8f04f0  sw          $t7, 0x4F0($a0)
    ctx->pc = 0x105004u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1264), GPR_U32(ctx, 15));
    // 0x105008: 0x2def0080  sltiu       $t7, $t7, 0x80
    ctx->pc = 0x105008u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10500c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10500Cu;
    {
        const bool branch_taken_0x10500c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10500c) {
            ctx->pc = 0x105010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10500Cu;
            // 0x105010: 0xac8004f0  sw          $zero, 0x4F0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 1264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105014u;
            goto label_105014;
        }
    }
    ctx->pc = 0x105014u;
label_105014:
    // 0x105014: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x105014u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_105018:
    // 0x105018: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x105018u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10501c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x10501cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x105020: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x105020u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x105024: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x105024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x105028: 0x25ee04f4  addiu       $t6, $t7, 0x4F4
    ctx->pc = 0x105028u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1268));
label_10502c:
    // 0x10502c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x10502cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x105030: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x105030u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x105034: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x105034u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x105038: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x105038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10503c: 0x0  nop
    ctx->pc = 0x10503cu;
    // NOP
    // 0x105040: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x105040u;
    {
        const bool branch_taken_0x105040 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x105044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105040u;
        // 0x105044: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105040) {
            ctx->pc = 0x10502Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10502c;
        }
    }
    ctx->pc = 0x105048u;
    // 0x105048: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x105048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10504c: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x10504cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x105050: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x105050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x105054: 0x3e00008  jr          $ra
    ctx->pc = 0x105054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105054u;
        // 0x105058: 0xade60504  sw          $a2, 0x504($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 1284), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10505Cu;
label_10505c:
    // 0x10505c: 0x2d8f0080  sltiu       $t7, $t4, 0x80
    ctx->pc = 0x10505cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x105060: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x105060u;
    {
        const bool branch_taken_0x105060 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x105064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105060u;
        // 0x105064: 0x25ad0014  addiu       $t5, $t5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105060) {
            ctx->pc = 0x104FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104fb0;
        }
    }
    ctx->pc = 0x105068u;
    // 0x105068: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x105068u;
    {
        const bool branch_taken_0x105068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105068u;
        // 0x10506c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105068) {
            ctx->pc = 0x104FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104ff4;
        }
    }
    ctx->pc = 0x105070u;
}
