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

// Function: sub_0015EFCC
// Address: 0x15efcc - 0x15f0f8
void sub_0015EFCC_0x15efcc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EFCC_0x15efcc");
#endif

    switch (ctx->pc) {
        case 0x15f020u: goto label_15f020;
        case 0x15f028u: goto label_15f028;
        case 0x15f038u: goto label_15f038;
        case 0x15f060u: goto label_15f060;
        case 0x15f070u: goto label_15f070;
        case 0x15f078u: goto label_15f078;
        case 0x15f080u: goto label_15f080;
        case 0x15f08cu: goto label_15f08c;
        case 0x15f094u: goto label_15f094;
        case 0x15f0acu: goto label_15f0ac;
        case 0x15f0bcu: goto label_15f0bc;
        case 0x15f0e4u: goto label_15f0e4;
        default: break;
    }

    ctx->pc = 0x15efccu;

    // 0x15efcc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15efccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15efd0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15efd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15efd4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15efd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15efd8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15efd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15efdc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15efe0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15efe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15efe4: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15efe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15efe8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15efe8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15efec: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15efecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15eff0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15eff0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15eff4: 0x2dcf0013  sltiu       $t7, $t6, 0x13
    ctx->pc = 0x15eff4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x15eff8: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x15EFF8u;
    {
        const bool branch_taken_0x15eff8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15eff8) {
            ctx->pc = 0x15F0E4u;
            goto label_15f0e4;
        }
    }
    ctx->pc = 0x15F000u;
    // 0x15f000: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f004: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15f004u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15f008: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15f008u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15f00c: 0x25ef8574  addiu       $t7, $t7, -0x7A8C
    ctx->pc = 0x15f00cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935924));
    // 0x15f010: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15f010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15f014: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15f014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f018: 0x1e00008  jr          $t7
    ctx->pc = 0x15F018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15F020u: goto label_15f020;
            case 0x15F078u: goto label_15f078;
            case 0x15F094u: goto label_15f094;
            case 0x15F0E4u: goto label_15f0e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F018u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15F020u;
label_15f020:
    // 0x15f020: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F020u;
    SET_GPR_U32(ctx, 31, 0x15F028u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F020u, 0x15F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F028u;
label_15f028:
    // 0x15f028: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f028u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f02c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f030: 0xc089649  jal         func_225924
    ctx->pc = 0x15F030u;
    SET_GPR_U32(ctx, 31, 0x15F038u);
    ctx->pc = 0x15F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F030u;
    // 0x15f034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225924u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225924u, 0x15F030u, 0x15F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F038u;
label_15f038:
    // 0x15f038: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f038u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f03c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15f03cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f040: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15f040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15f044: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15f044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15f048: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15f048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15f04c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15f04cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15f050: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15f050u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15f054: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15f054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f058: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F058u;
    SET_GPR_U32(ctx, 31, 0x15F060u);
    ctx->pc = 0x15F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F058u;
    // 0x15f05c: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F058u, 0x15F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F060u;
label_15f060:
    // 0x15f060: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f060u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f064: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f068: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F068u;
    SET_GPR_U32(ctx, 31, 0x15F070u);
    ctx->pc = 0x15F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F068u;
    // 0x15f06c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F068u, 0x15F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F070u;
label_15f070:
    // 0x15f070: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x15F070u;
    {
        const bool branch_taken_0x15f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f070) {
            ctx->pc = 0x15F0E4u;
            goto label_15f0e4;
        }
    }
    ctx->pc = 0x15F078u;
label_15f078:
    // 0x15f078: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F078u;
    SET_GPR_U32(ctx, 31, 0x15F080u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F078u, 0x15F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F080u;
label_15f080:
    // 0x15f080: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f080u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f084: 0xc08961a  jal         func_225868
    ctx->pc = 0x15F084u;
    SET_GPR_U32(ctx, 31, 0x15F08Cu);
    ctx->pc = 0x15F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F084u;
    // 0x15f088: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225868u, 0x15F084u, 0x15F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F08Cu;
label_15f08c:
    // 0x15f08c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x15F08Cu;
    {
        const bool branch_taken_0x15f08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f08c) {
            ctx->pc = 0x15F0E4u;
            goto label_15f0e4;
        }
    }
    ctx->pc = 0x15F094u;
label_15f094:
    // 0x15f094: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15f094u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f098: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x15f098u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x15f09c: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15f09cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15f0a0: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15f0a4: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F0A4u;
    SET_GPR_U32(ctx, 31, 0x15F0ACu);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F0A4u, 0x15F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0ACu;
label_15f0ac:
    // 0x15f0ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f0acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0b4: 0xc089649  jal         func_225924
    ctx->pc = 0x15F0B4u;
    SET_GPR_U32(ctx, 31, 0x15F0BCu);
    ctx->pc = 0x15F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0B4u;
    // 0x15f0b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225924u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225924u, 0x15F0B4u, 0x15F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0BCu;
label_15f0bc:
    // 0x15f0bc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f0bcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0c0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15f0c0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0c4: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15f0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15f0c8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15f0c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15f0cc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15f0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15f0d0: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15f0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15f0d4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15f0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15f0d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15f0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f0dc: 0xc05793e  jal         func_15E4F8
    ctx->pc = 0x15F0DCu;
    SET_GPR_U32(ctx, 31, 0x15F0E4u);
    ctx->pc = 0x15F0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0DCu;
    // 0x15f0e0: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4F8u, 0x15F0DCu, 0x15F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0E4u;
label_15f0e4:
    // 0x15f0e4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f0e4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0e8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f0e8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f0ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F0F0u;
        // 0x15f0f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F0F8u;
}
