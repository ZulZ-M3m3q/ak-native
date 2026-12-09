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

// Function: sub_00217F28
// Address: 0x217f28 - 0x2180a0
void sub_00217F28_0x217f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217F28_0x217f28");
#endif

    switch (ctx->pc) {
        case 0x217f5cu: goto label_217f5c;
        case 0x217f64u: goto label_217f64;
        case 0x217f6cu: goto label_217f6c;
        case 0x217f80u: goto label_217f80;
        case 0x217f98u: goto label_217f98;
        case 0x217fb0u: goto label_217fb0;
        case 0x217fc8u: goto label_217fc8;
        case 0x217fe0u: goto label_217fe0;
        case 0x217ff8u: goto label_217ff8;
        case 0x218010u: goto label_218010;
        case 0x218028u: goto label_218028;
        case 0x218040u: goto label_218040;
        case 0x218068u: goto label_218068;
        case 0x218080u: goto label_218080;
        default: break;
    }

    ctx->pc = 0x217f28u;

    // 0x217f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217f2c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217f30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217f34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x217f38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217f3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x217f3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f40: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x217f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x217f44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x217f48: 0x8c84012c  lw          $a0, 0x12C($a0)
    ctx->pc = 0x217f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 300)));
    // 0x217f4c: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x217F4Cu;
    {
        const bool branch_taken_0x217f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x217F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F4Cu;
        // 0x217f50: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f4c) {
            ctx->pc = 0x217F64u;
            goto label_217f64;
        }
    }
    ctx->pc = 0x217F54u;
    // 0x217f54: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x217F54u;
    SET_GPR_U32(ctx, 31, 0x217F5Cu);
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x217F54u, 0x217F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F5Cu;
label_217f5c:
    // 0x217f5c: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x217F5Cu;
    SET_GPR_U32(ctx, 31, 0x217F64u);
    ctx->pc = 0x217F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217F5Cu;
    // 0x217f60: 0x8e44012c  lw          $a0, 0x12C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x217F5Cu, 0x217F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F64u;
label_217f64:
    // 0x217f64: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x217f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f68: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x217f68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217f6c:
    // 0x217f6c: 0x8e0400d0  lw          $a0, 0xD0($s0)
    ctx->pc = 0x217f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x217f70: 0x50910005  beql        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x217F70u;
    {
        const bool branch_taken_0x217f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x217f70) {
            ctx->pc = 0x217F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217F70u;
            // 0x217f74: 0x8e0400e0  lw          $a0, 0xE0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217F88u;
            goto label_217f88;
        }
    }
    ctx->pc = 0x217F78u;
    // 0x217f78: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217F78u;
    SET_GPR_U32(ctx, 31, 0x217F80u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217F78u, 0x217F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F80u;
label_217f80:
    // 0x217f80: 0xae1100d0  sw          $s1, 0xD0($s0)
    ctx->pc = 0x217f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 17));
    // 0x217f84: 0x8e0400e0  lw          $a0, 0xE0($s0)
    ctx->pc = 0x217f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
label_217f88:
    // 0x217f88: 0x50910005  beql        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x217F88u;
    {
        const bool branch_taken_0x217f88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x217f88) {
            ctx->pc = 0x217F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217F88u;
            // 0x217f8c: 0x8e0400f0  lw          $a0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217FA0u;
            goto label_217fa0;
        }
    }
    ctx->pc = 0x217F90u;
    // 0x217f90: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217F90u;
    SET_GPR_U32(ctx, 31, 0x217F98u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217F90u, 0x217F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F98u;
label_217f98:
    // 0x217f98: 0xae1100e0  sw          $s1, 0xE0($s0)
    ctx->pc = 0x217f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 17));
    // 0x217f9c: 0x8e0400f0  lw          $a0, 0xF0($s0)
    ctx->pc = 0x217f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_217fa0:
    // 0x217fa0: 0x50910005  beql        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x217FA0u;
    {
        const bool branch_taken_0x217fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x217fa0) {
            ctx->pc = 0x217FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217FA0u;
            // 0x217fa4: 0x8e040110  lw          $a0, 0x110($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217FB8u;
            goto label_217fb8;
        }
    }
    ctx->pc = 0x217FA8u;
    // 0x217fa8: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217FA8u;
    SET_GPR_U32(ctx, 31, 0x217FB0u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217FA8u, 0x217FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FB0u;
label_217fb0:
    // 0x217fb0: 0xae1100f0  sw          $s1, 0xF0($s0)
    ctx->pc = 0x217fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 17));
    // 0x217fb4: 0x8e040110  lw          $a0, 0x110($s0)
    ctx->pc = 0x217fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
label_217fb8:
    // 0x217fb8: 0x50910005  beql        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x217FB8u;
    {
        const bool branch_taken_0x217fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x217fb8) {
            ctx->pc = 0x217FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217FB8u;
            // 0x217fbc: 0x8e0400d8  lw          $a0, 0xD8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217FD0u;
            goto label_217fd0;
        }
    }
    ctx->pc = 0x217FC0u;
    // 0x217fc0: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217FC0u;
    SET_GPR_U32(ctx, 31, 0x217FC8u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217FC0u, 0x217FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FC8u;
label_217fc8:
    // 0x217fc8: 0xae110110  sw          $s1, 0x110($s0)
    ctx->pc = 0x217fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 17));
    // 0x217fcc: 0x8e0400d8  lw          $a0, 0xD8($s0)
    ctx->pc = 0x217fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
label_217fd0:
    // 0x217fd0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x217FD0u;
    {
        const bool branch_taken_0x217fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x217fd0) {
            ctx->pc = 0x217FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217FD0u;
            // 0x217fd4: 0xae0000d8  sw          $zero, 0xD8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217FE4u;
            goto label_217fe4;
        }
    }
    ctx->pc = 0x217FD8u;
    // 0x217fd8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217FD8u;
    SET_GPR_U32(ctx, 31, 0x217FE0u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217FD8u, 0x217FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FE0u;
label_217fe0:
    // 0x217fe0: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x217fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
label_217fe4:
    // 0x217fe4: 0x8e0400e8  lw          $a0, 0xE8($s0)
    ctx->pc = 0x217fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x217fe8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x217FE8u;
    {
        const bool branch_taken_0x217fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x217fe8) {
            ctx->pc = 0x217FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217FE8u;
            // 0x217fec: 0xae0000e8  sw          $zero, 0xE8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217FFCu;
            goto label_217ffc;
        }
    }
    ctx->pc = 0x217FF0u;
    // 0x217ff0: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217FF0u;
    SET_GPR_U32(ctx, 31, 0x217FF8u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217FF0u, 0x217FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FF8u;
label_217ff8:
    // 0x217ff8: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x217ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
label_217ffc:
    // 0x217ffc: 0x8e0400f8  lw          $a0, 0xF8($s0)
    ctx->pc = 0x217ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x218000: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x218000u;
    {
        const bool branch_taken_0x218000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x218000) {
            ctx->pc = 0x218004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218000u;
            // 0x218004: 0xae0000f8  sw          $zero, 0xF8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218014u;
            goto label_218014;
        }
    }
    ctx->pc = 0x218008u;
    // 0x218008: 0xc0598dc  jal         func_166370
    ctx->pc = 0x218008u;
    SET_GPR_U32(ctx, 31, 0x218010u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x218008u, 0x218010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218010u;
label_218010:
    // 0x218010: 0xae0000f8  sw          $zero, 0xF8($s0)
    ctx->pc = 0x218010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
label_218014:
    // 0x218014: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x218014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x218018: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x218018u;
    {
        const bool branch_taken_0x218018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x218018) {
            ctx->pc = 0x21801Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218018u;
            // 0x21801c: 0xae000108  sw          $zero, 0x108($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21802Cu;
            goto label_21802c;
        }
    }
    ctx->pc = 0x218020u;
    // 0x218020: 0xc0598dc  jal         func_166370
    ctx->pc = 0x218020u;
    SET_GPR_U32(ctx, 31, 0x218028u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x218020u, 0x218028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218028u;
label_218028:
    // 0x218028: 0xae000108  sw          $zero, 0x108($s0)
    ctx->pc = 0x218028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
label_21802c:
    // 0x21802c: 0x8e040118  lw          $a0, 0x118($s0)
    ctx->pc = 0x21802cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
    // 0x218030: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x218030u;
    {
        const bool branch_taken_0x218030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x218030) {
            ctx->pc = 0x218034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218030u;
            // 0x218034: 0xae000118  sw          $zero, 0x118($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218044u;
            goto label_218044;
        }
    }
    ctx->pc = 0x218038u;
    // 0x218038: 0xc0598dc  jal         func_166370
    ctx->pc = 0x218038u;
    SET_GPR_U32(ctx, 31, 0x218040u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x218038u, 0x218040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218040u;
label_218040:
    // 0x218040: 0xae000118  sw          $zero, 0x118($s0)
    ctx->pc = 0x218040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0));
label_218044:
    // 0x218044: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x218044u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x218048: 0x661ffc8  bgez        $s3, . + 4 + (-0x38 << 2)
    ctx->pc = 0x218048u;
    {
        const bool branch_taken_0x218048 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x21804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218048u;
        // 0x21804c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218048) {
            ctx->pc = 0x217F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217f6c;
        }
    }
    ctx->pc = 0x218050u;
    // 0x218050: 0x8e440100  lw          $a0, 0x100($s2)
    ctx->pc = 0x218050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x218054: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x218054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218058: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218058u;
    {
        const bool branch_taken_0x218058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x218058) {
            ctx->pc = 0x21805Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218058u;
            // 0x21805c: 0x8e440104  lw          $a0, 0x104($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218070u;
            goto label_218070;
        }
    }
    ctx->pc = 0x218060u;
    // 0x218060: 0xc04340e  jal         func_10D038
    ctx->pc = 0x218060u;
    SET_GPR_U32(ctx, 31, 0x218068u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x218060u, 0x218068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218068u;
label_218068:
    // 0x218068: 0xae500100  sw          $s0, 0x100($s2)
    ctx->pc = 0x218068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 16));
    // 0x21806c: 0x8e440104  lw          $a0, 0x104($s2)
    ctx->pc = 0x21806cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
label_218070:
    // 0x218070: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218070u;
    {
        const bool branch_taken_0x218070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x218070) {
            ctx->pc = 0x218074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218070u;
            // 0x218074: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218088u;
            goto label_218088;
        }
    }
    ctx->pc = 0x218078u;
    // 0x218078: 0xc04340e  jal         func_10D038
    ctx->pc = 0x218078u;
    SET_GPR_U32(ctx, 31, 0x218080u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x218078u, 0x218080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218080u;
label_218080:
    // 0x218080: 0xae500104  sw          $s0, 0x104($s2)
    ctx->pc = 0x218080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 16));
    // 0x218084: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x218084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_218088:
    // 0x218088: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x218088u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21808c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x21808cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x218090: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x218090u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218094: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x218094u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218098: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21809c: 0x804c5c2  j           func_131708
    ctx->pc = 0x21809Cu;
    ctx->pc = 0x2180A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21809Cu;
    // 0x2180a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131708u, 0x21809Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2180A4u;
}
