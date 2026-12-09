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

// Function: sub_0015F5EC
// Address: 0x15f5ec - 0x15f6d4
void sub_0015F5EC_0x15f5ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F5EC_0x15f5ec");
#endif

    switch (ctx->pc) {
        case 0x15f644u: goto label_15f644;
        case 0x15f65cu: goto label_15f65c;
        case 0x15f664u: goto label_15f664;
        case 0x15f674u: goto label_15f674;
        case 0x15f67cu: goto label_15f67c;
        case 0x15f684u: goto label_15f684;
        case 0x15f68cu: goto label_15f68c;
        case 0x15f6a4u: goto label_15f6a4;
        case 0x15f6b4u: goto label_15f6b4;
        default: break;
    }

    ctx->pc = 0x15f5ecu;

    // 0x15f5ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f5ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f5f0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f5f4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f5f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f5f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f600: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f604: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f608: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f608u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f60c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15f60cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15f610: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15f610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f614: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f618: 0x11cf001a  beq         $t6, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x15F618u;
    {
        const bool branch_taken_0x15f618 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15f618) {
            ctx->pc = 0x15F684u;
            goto label_15f684;
        }
    }
    ctx->pc = 0x15F620u;
    // 0x15f620: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f624: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x15f624u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15f628: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15F628u;
    {
        const bool branch_taken_0x15f628 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f628) {
            ctx->pc = 0x15F644u;
            goto label_15f644;
        }
    }
    ctx->pc = 0x15F630u;
    // 0x15f630: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f634: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15F634u;
    {
        const bool branch_taken_0x15f634 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f634) {
            ctx->pc = 0x15F65Cu;
            goto label_15f65c;
        }
    }
    ctx->pc = 0x15F63Cu;
    // 0x15f63c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x15F63Cu;
    {
        const bool branch_taken_0x15f63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f63c) {
            ctx->pc = 0x15F6B4u;
            goto label_15f6b4;
        }
    }
    ctx->pc = 0x15F644u;
label_15f644:
    // 0x15f644: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15f644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15f648: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f64c: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F64Cu;
    {
        const bool branch_taken_0x15f64c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15f64c) {
            ctx->pc = 0x15F65Cu;
            goto label_15f65c;
        }
    }
    ctx->pc = 0x15F654u;
    // 0x15f654: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x15F654u;
    {
        const bool branch_taken_0x15f654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f654) {
            ctx->pc = 0x15F6B4u;
            goto label_15f6b4;
        }
    }
    ctx->pc = 0x15F65Cu;
label_15f65c:
    // 0x15f65c: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F65Cu;
    SET_GPR_U32(ctx, 31, 0x15F664u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F65Cu, 0x15F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F664u;
label_15f664:
    // 0x15f664: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f664u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f668: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f66c: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F66Cu;
    SET_GPR_U32(ctx, 31, 0x15F674u);
    ctx->pc = 0x15F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F66Cu;
    // 0x15f670: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F66Cu, 0x15F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F674u;
label_15f674:
    // 0x15f674: 0xc057458  jal         func_15D160
    ctx->pc = 0x15F674u;
    SET_GPR_U32(ctx, 31, 0x15F67Cu);
    ctx->pc = 0x15D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D160u, 0x15F674u, 0x15F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F67Cu;
label_15f67c:
    // 0x15f67c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15F67Cu;
    {
        const bool branch_taken_0x15f67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f67c) {
            ctx->pc = 0x15F6B4u;
            goto label_15f6b4;
        }
    }
    ctx->pc = 0x15F684u;
label_15f684:
    // 0x15f684: 0xc057458  jal         func_15D160
    ctx->pc = 0x15F684u;
    SET_GPR_U32(ctx, 31, 0x15F68Cu);
    ctx->pc = 0x15D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D160u, 0x15F684u, 0x15F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F68Cu;
label_15f68c:
    // 0x15f68c: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15f68cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f690: 0x3c0f0040  lui         $t7, 0x40
    ctx->pc = 0x15f690u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)64 << 16));
    // 0x15f694: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15f694u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15f698: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f698u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15f69c: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F69Cu;
    SET_GPR_U32(ctx, 31, 0x15F6A4u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F69Cu, 0x15F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F6A4u;
label_15f6a4:
    // 0x15f6a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f6a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6a8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6ac: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F6ACu;
    SET_GPR_U32(ctx, 31, 0x15F6B4u);
    ctx->pc = 0x15F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F6ACu;
    // 0x15f6b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F6ACu, 0x15F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F6B4u;
label_15f6b4:
    // 0x15f6b4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15f6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15f6b8: 0xaf8f92dc  sw          $t7, -0x6D24($gp)
    ctx->pc = 0x15f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939356), GPR_U32(ctx, 15));
    // 0x15f6bc: 0xaf8092e0  sw          $zero, -0x6D20($gp)
    ctx->pc = 0x15f6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 0));
    // 0x15f6c0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f6c0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6c4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f6c4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f6c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x15F6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F6CCu;
        // 0x15f6d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6D4u;
}
