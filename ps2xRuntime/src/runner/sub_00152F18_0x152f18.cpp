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

// Function: sub_00152F18
// Address: 0x152f18 - 0x153018
void sub_00152F18_0x152f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152F18_0x152f18");
#endif

    switch (ctx->pc) {
        case 0x152f50u: goto label_152f50;
        case 0x152f54u: goto label_152f54;
        case 0x152f68u: goto label_152f68;
        case 0x152f7cu: goto label_152f7c;
        case 0x152f88u: goto label_152f88;
        case 0x152f9cu: goto label_152f9c;
        case 0x152fb0u: goto label_152fb0;
        case 0x152fb8u: goto label_152fb8;
        case 0x152fc0u: goto label_152fc0;
        case 0x152fdcu: goto label_152fdc;
        case 0x152ff0u: goto label_152ff0;
        default: break;
    }

    ctx->pc = 0x152f18u;

    // 0x152f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x152f1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x152f20: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x152f24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x152f28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x152f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x152f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x152f30: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x152f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152f34: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x152f34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x152f38: 0x11d20005  beq         $t6, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x152F38u;
    {
        const bool branch_taken_0x152f38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 18));
        ctx->pc = 0x152F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F38u;
        // 0x152f3c: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f38) {
            ctx->pc = 0x152F50u;
            goto label_152f50;
        }
    }
    ctx->pc = 0x152F40u;
    // 0x152f40: 0x51e0002b  beql        $t7, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x152F40u;
    {
        const bool branch_taken_0x152f40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x152f40) {
            ctx->pc = 0x152F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152F40u;
            // 0x152f44: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152FF0u;
            goto label_152ff0;
        }
    }
    ctx->pc = 0x152F48u;
    // 0x152f48: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x152F48u;
    {
        const bool branch_taken_0x152f48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x152F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F48u;
        // 0x152f4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f48) {
            ctx->pc = 0x152F68u;
            goto label_152f68;
        }
    }
    ctx->pc = 0x152F50u;
label_152f50:
    // 0x152f50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152f50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152f54:
    // 0x152f54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152f54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152f58: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152f58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152f5c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x152f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x152f60: 0x3e00008  jr          $ra
    ctx->pc = 0x152F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F60u;
        // 0x152f64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152F68u;
label_152f68:
    // 0x152f68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x152f68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x152f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152f70: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x152f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x152f74: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x152F74u;
    SET_GPR_U32(ctx, 31, 0x152F7Cu);
    ctx->pc = 0x152F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F74u;
    // 0x152f78: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x152F74u, 0x152F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F7Cu;
label_152f7c:
    // 0x152f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x152f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f80: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x152F80u;
    SET_GPR_U32(ctx, 31, 0x152F88u);
    ctx->pc = 0x152F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F80u;
    // 0x152f84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x152F80u, 0x152F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F88u;
label_152f88:
    // 0x152f88: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x152f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x152f8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x152f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x152f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f94: 0xc059838  jal         func_1660E0
    ctx->pc = 0x152F94u;
    SET_GPR_U32(ctx, 31, 0x152F9Cu);
    ctx->pc = 0x152F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F94u;
    // 0x152f98: 0x24843480  addiu       $a0, $a0, 0x3480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x152F94u, 0x152F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F9Cu;
label_152f9c:
    // 0x152f9c: 0xae22013c  sw          $v0, 0x13C($s1)
    ctx->pc = 0x152f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 316), GPR_U32(ctx, 2));
    // 0x152fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x152fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fa4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x152fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x152fa8: 0xc07139f  jal         func_1C4E7C
    ctx->pc = 0x152FA8u;
    SET_GPR_U32(ctx, 31, 0x152FB0u);
    ctx->pc = 0x152FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152FA8u;
    // 0x152fac: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x152FA8u, 0x152FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152FB0u;
label_152fb0:
    // 0x152fb0: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x152FB0u;
    SET_GPR_U32(ctx, 31, 0x152FB8u);
    ctx->pc = 0x152FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152FB0u;
    // 0x152fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x152FB0u, 0x152FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152FB8u;
label_152fb8:
    // 0x152fb8: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x152FB8u;
    SET_GPR_U32(ctx, 31, 0x152FC0u);
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x152FB8u, 0x152FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152FC0u;
label_152fc0:
    // 0x152fc0: 0x8e2f013c  lw          $t7, 0x13C($s1)
    ctx->pc = 0x152fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x152fc4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x152fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fc8: 0xae220140  sw          $v0, 0x140($s1)
    ctx->pc = 0x152fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 320), GPR_U32(ctx, 2));
    // 0x152fcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x152fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152fd0: 0x8e250144  lw          $a1, 0x144($s1)
    ctx->pc = 0x152fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x152fd4: 0xc065a58  jal         func_196960
    ctx->pc = 0x152FD4u;
    SET_GPR_U32(ctx, 31, 0x152FDCu);
    ctx->pc = 0x152FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152FD4u;
    // 0x152fd8: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x152FD4u, 0x152FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152FDCu;
label_152fdc:
    // 0x152fdc: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x152fdcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x152fe0: 0xae320030  sw          $s2, 0x30($s1)
    ctx->pc = 0x152fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
    // 0x152fe4: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x152fe4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x152fe8: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x152FE8u;
    {
        const bool branch_taken_0x152fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FE8u;
        // 0x152fec: 0xa62f0006  sh          $t7, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fe8) {
            ctx->pc = 0x152F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152f50;
        }
    }
    ctx->pc = 0x152FF0u;
label_152ff0:
    // 0x152ff0: 0x15cfffd8  bne         $t6, $t7, . + 4 + (-0x28 << 2)
    ctx->pc = 0x152FF0u;
    {
        const bool branch_taken_0x152ff0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x152FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FF0u;
        // 0x152ff4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ff0) {
            ctx->pc = 0x152F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152f54;
        }
    }
    ctx->pc = 0x152FF8u;
    // 0x152ff8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x152ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152ffc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x153000: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153004: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153004u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153008: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x153008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x15300c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15300cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153010: 0x8059c1c  j           func_167070
    ctx->pc = 0x153010u;
    ctx->pc = 0x153014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153010u;
    // 0x153014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x153018u;
}
