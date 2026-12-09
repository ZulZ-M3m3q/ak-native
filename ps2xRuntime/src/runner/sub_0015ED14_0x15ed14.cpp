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

// Function: sub_0015ED14
// Address: 0x15ed14 - 0x15ee78
void sub_0015ED14_0x15ed14(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015ED14_0x15ed14");
#endif

    switch (ctx->pc) {
        case 0x15ed30u: goto label_15ed30;
        case 0x15ed40u: goto label_15ed40;
        case 0x15eda0u: goto label_15eda0;
        case 0x15edb4u: goto label_15edb4;
        case 0x15edbcu: goto label_15edbc;
        case 0x15edccu: goto label_15edcc;
        case 0x15edd4u: goto label_15edd4;
        case 0x15ede4u: goto label_15ede4;
        case 0x15edf8u: goto label_15edf8;
        case 0x15ee0cu: goto label_15ee0c;
        case 0x15ee1cu: goto label_15ee1c;
        case 0x15ee24u: goto label_15ee24;
        case 0x15ee3cu: goto label_15ee3c;
        case 0x15ee60u: goto label_15ee60;
        default: break;
    }

    ctx->pc = 0x15ed14u;

    // 0x15ed14: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15ed14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15ed18: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x15ed18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x15ed1c: 0xffbe0018  sd          $fp, 0x18($sp)
    ctx->pc = 0x15ed1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 30));
    // 0x15ed20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15ed20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15ed24: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15ed24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed28: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15ED28u;
    SET_GPR_U32(ctx, 31, 0x15ED30u);
    ctx->pc = 0x15ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ED28u;
    // 0x15ed2c: 0xafc40000  sw          $a0, 0x0($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15ED28u, 0x15ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ED30u;
label_15ed30:
    // 0x15ed30: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ed30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed34: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ed34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed38: 0xc089649  jal         func_225924
    ctx->pc = 0x15ED38u;
    SET_GPR_U32(ctx, 31, 0x15ED40u);
    ctx->pc = 0x15ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ED38u;
    // 0x15ed3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225924u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225924u, 0x15ED38u, 0x15ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ED40u;
label_15ed40:
    // 0x15ed40: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ed40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed44: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15ed44u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed48: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15ed48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15ed4c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15ed4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15ed50: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15ed50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15ed54: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15ed54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15ed58: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ed58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ed5c: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x15ed5cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ed60: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15ed60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ed64: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15ed64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15ed68: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15ed68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ed6c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15ed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15ed70: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15ed70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ed74: 0x2dcf0013  sltiu       $t7, $t6, 0x13
    ctx->pc = 0x15ed74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x15ed78: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x15ED78u;
    {
        const bool branch_taken_0x15ed78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ed78) {
            ctx->pc = 0x15EE60u;
            goto label_15ee60;
        }
    }
    ctx->pc = 0x15ED80u;
    // 0x15ed80: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15ed80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ed84: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15ed84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15ed88: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15ed88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15ed8c: 0x25ef8528  addiu       $t7, $t7, -0x7AD8
    ctx->pc = 0x15ed8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935848));
    // 0x15ed90: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ed90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ed94: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15ed94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ed98: 0x1e00008  jr          $t7
    ctx->pc = 0x15ED98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15EDA0u: goto label_15eda0;
            case 0x15EE24u: goto label_15ee24;
            case 0x15EE60u: goto label_15ee60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ED98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15EDA0u;
label_15eda0:
    // 0x15eda0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15eda0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15eda4: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15eda4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15eda8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15eda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15edac: 0xc0577f3  jal         func_15DFCC
    ctx->pc = 0x15EDACu;
    SET_GPR_U32(ctx, 31, 0x15EDB4u);
    ctx->pc = 0x15EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDACu;
    // 0x15edb0: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DFCCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DFCCu, 0x15EDACu, 0x15EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDB4u;
label_15edb4:
    // 0x15edb4: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15EDB4u;
    SET_GPR_U32(ctx, 31, 0x15EDBCu);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15EDB4u, 0x15EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDBCu;
label_15edbc:
    // 0x15edbc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15edbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15edc0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15edc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15edc4: 0xc089649  jal         func_225924
    ctx->pc = 0x15EDC4u;
    SET_GPR_U32(ctx, 31, 0x15EDCCu);
    ctx->pc = 0x15EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDC4u;
    // 0x15edc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225924u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225924u, 0x15EDC4u, 0x15EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDCCu;
label_15edcc:
    // 0x15edcc: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15EDCCu;
    SET_GPR_U32(ctx, 31, 0x15EDD4u);
    ctx->pc = 0x15EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDCCu;
    // 0x15edd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15EDCCu, 0x15EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDD4u;
label_15edd4:
    // 0x15edd4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15edd4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15edd8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15edd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eddc: 0xc089649  jal         func_225924
    ctx->pc = 0x15EDDCu;
    SET_GPR_U32(ctx, 31, 0x15EDE4u);
    ctx->pc = 0x15EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDDCu;
    // 0x15ede0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225924u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225924u, 0x15EDDCu, 0x15EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDE4u;
label_15ede4:
    // 0x15ede4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ede4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ede8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15ede8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15edec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15edecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15edf0: 0xc057558  jal         func_15D560
    ctx->pc = 0x15EDF0u;
    SET_GPR_U32(ctx, 31, 0x15EDF8u);
    ctx->pc = 0x15EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDF0u;
    // 0x15edf4: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D560u, 0x15EDF0u, 0x15EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDF8u;
label_15edf8:
    // 0x15edf8: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15edf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15edfc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15edfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ee00: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15ee00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15ee04: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15EE04u;
    SET_GPR_U32(ctx, 31, 0x15EE0Cu);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15EE04u, 0x15EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE0Cu;
label_15ee0c:
    // 0x15ee0c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ee0cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee10: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ee10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee14: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15EE14u;
    SET_GPR_U32(ctx, 31, 0x15EE1Cu);
    ctx->pc = 0x15EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE14u;
    // 0x15ee18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15EE14u, 0x15EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE1Cu;
label_15ee1c:
    // 0x15ee1c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15EE1Cu;
    {
        const bool branch_taken_0x15ee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ee1c) {
            ctx->pc = 0x15EE60u;
            goto label_15ee60;
        }
    }
    ctx->pc = 0x15EE24u;
label_15ee24:
    // 0x15ee24: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15ee24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15ee28: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x15ee28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x15ee2c: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15ee2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15ee30: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15ee30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15ee34: 0xc057484  jal         func_15D210
    ctx->pc = 0x15EE34u;
    SET_GPR_U32(ctx, 31, 0x15EE3Cu);
    ctx->pc = 0x15D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D210u, 0x15EE34u, 0x15EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE3Cu;
label_15ee3c:
    // 0x15ee3c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x15ee3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee40: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15ee40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15ee44: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15ee44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15ee48: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15ee48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15ee4c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15ee4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15ee50: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15ee50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ee54: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15ee54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ee58: 0xc05793e  jal         func_15E4F8
    ctx->pc = 0x15EE58u;
    SET_GPR_U32(ctx, 31, 0x15EE60u);
    ctx->pc = 0x15EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE58u;
    // 0x15ee5c: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4F8u, 0x15EE58u, 0x15EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE60u;
label_15ee60:
    // 0x15ee60: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15ee60u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee64: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x15ee64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ee68: 0xdfbe0018  ld          $fp, 0x18($sp)
    ctx->pc = 0x15ee68u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ee6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15ee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ee70: 0x3e00008  jr          $ra
    ctx->pc = 0x15EE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE70u;
        // 0x15ee74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EE78u;
}
