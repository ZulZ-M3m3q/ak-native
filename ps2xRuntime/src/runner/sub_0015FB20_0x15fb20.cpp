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

// Function: sub_0015FB20
// Address: 0x15fb20 - 0x15fcd0
void sub_0015FB20_0x15fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FB20_0x15fb20");
#endif

    switch (ctx->pc) {
        case 0x15fb50u: goto label_15fb50;
        case 0x15fb64u: goto label_15fb64;
        case 0x15fb70u: goto label_15fb70;
        case 0x15fb74u: goto label_15fb74;
        case 0x15fb8cu: goto label_15fb8c;
        case 0x15fbacu: goto label_15fbac;
        case 0x15fbbcu: goto label_15fbbc;
        case 0x15fbc8u: goto label_15fbc8;
        case 0x15fbd0u: goto label_15fbd0;
        case 0x15fbe8u: goto label_15fbe8;
        case 0x15fc18u: goto label_15fc18;
        case 0x15fc34u: goto label_15fc34;
        case 0x15fc3cu: goto label_15fc3c;
        case 0x15fc54u: goto label_15fc54;
        case 0x15fc5cu: goto label_15fc5c;
        case 0x15fc6cu: goto label_15fc6c;
        case 0x15fc80u: goto label_15fc80;
        case 0x15fc88u: goto label_15fc88;
        case 0x15fca4u: goto label_15fca4;
        default: break;
    }

    ctx->pc = 0x15fb20u;

    // 0x15fb20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15fb24: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15fb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15fb28: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15fb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15fb2c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15fb2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb30: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15fb30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15fb34: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15fb34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fb38: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15fb38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15fb3c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15fb3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fb40: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FB40u;
    {
        const bool branch_taken_0x15fb40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fb40) {
            ctx->pc = 0x15FB50u;
            goto label_15fb50;
        }
    }
    ctx->pc = 0x15FB48u;
    // 0x15fb48: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x15FB48u;
    {
        const bool branch_taken_0x15fb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fb48) {
            ctx->pc = 0x15FC80u;
            goto label_15fc80;
        }
    }
    ctx->pc = 0x15FB50u;
label_15fb50:
    // 0x15fb50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15fb50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fb54: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15fb54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15fb58: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15fb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb5c: 0xc0577f3  jal         func_15DFCC
    ctx->pc = 0x15FB5Cu;
    SET_GPR_U32(ctx, 31, 0x15FB64u);
    ctx->pc = 0x15FB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB5Cu;
    // 0x15fb60: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DFCCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DFCCu, 0x15FB5Cu, 0x15FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB64u;
label_15fb64:
    // 0x15fb64: 0x27849340  addiu       $a0, $gp, -0x6CC0
    ctx->pc = 0x15fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939456));
    // 0x15fb68: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FB68u;
    SET_GPR_U32(ctx, 31, 0x15FB70u);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FB68u, 0x15FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB70u;
label_15fb70:
    // 0x15fb70: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_15fb74:
    // 0x15fb74: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15fb74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fb78: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x15fb78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x15fb7c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FB7Cu;
    {
        const bool branch_taken_0x15fb7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fb7c) {
            ctx->pc = 0x15FB8Cu;
            goto label_15fb8c;
        }
    }
    ctx->pc = 0x15FB84u;
    // 0x15fb84: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15FB84u;
    {
        const bool branch_taken_0x15fb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fb84) {
            ctx->pc = 0x15FBBCu;
            goto label_15fbbc;
        }
    }
    ctx->pc = 0x15FB8Cu;
label_15fb8c:
    // 0x15fb8c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15fb8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fb90: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15fb90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fb94: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15fb94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15fb98: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15fb98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15fb9c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15fb9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fba0: 0x27849320  addiu       $a0, $gp, -0x6CE0
    ctx->pc = 0x15fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939424));
    // 0x15fba4: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FBA4u;
    SET_GPR_U32(ctx, 31, 0x15FBACu);
    ctx->pc = 0x15FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FBA4u;
    // 0x15fba8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FBA4u, 0x15FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBACu;
label_15fbac:
    // 0x15fbac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15fbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fbb0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fbb4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x15FBB4u;
    {
        const bool branch_taken_0x15fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FBB4u;
        // 0x15fbb8: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fbb4) {
            ctx->pc = 0x15FB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fb74;
        }
    }
    ctx->pc = 0x15FBBCu;
label_15fbbc:
    // 0x15fbbc: 0x27849328  addiu       $a0, $gp, -0x6CD8
    ctx->pc = 0x15fbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x15fbc0: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FBC0u;
    SET_GPR_U32(ctx, 31, 0x15FBC8u);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FBC0u, 0x15FBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBC8u;
label_15fbc8:
    // 0x15fbc8: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15fbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
    // 0x15fbcc: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x15fbccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_15fbd0:
    // 0x15fbd0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15fbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15fbd4: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x15fbd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x15fbd8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FBD8u;
    {
        const bool branch_taken_0x15fbd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fbd8) {
            ctx->pc = 0x15FBE8u;
            goto label_15fbe8;
        }
    }
    ctx->pc = 0x15FBE0u;
    // 0x15fbe0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15FBE0u;
    {
        const bool branch_taken_0x15fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fbe0) {
            ctx->pc = 0x15FC18u;
            goto label_15fc18;
        }
    }
    ctx->pc = 0x15FBE8u;
label_15fbe8:
    // 0x15fbe8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15fbe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fbec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15fbecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15fbf0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15fbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15fbf4: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15fbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15fbf8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fbf8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fbfc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15fbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fc00: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15fc00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15fc04: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15fc08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15fc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15fc0c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fc10: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x15FC10u;
    {
        const bool branch_taken_0x15fc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FC10u;
        // 0x15fc14: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fc10) {
            ctx->pc = 0x15FBD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fbd0;
        }
    }
    ctx->pc = 0x15FC18u;
label_15fc18:
    // 0x15fc18: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15fc18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fc1c: 0x240f0889  addiu       $t7, $zero, 0x889
    ctx->pc = 0x15fc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2185));
    // 0x15fc20: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15FC20u;
    {
        const bool branch_taken_0x15fc20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15fc20) {
            ctx->pc = 0x15FC3Cu;
            goto label_15fc3c;
        }
    }
    ctx->pc = 0x15FC28u;
    // 0x15fc28: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15fc28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15fc2c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FC2Cu;
    SET_GPR_U32(ctx, 31, 0x15FC34u);
    ctx->pc = 0x15FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC2Cu;
    // 0x15fc30: 0x24848600  addiu       $a0, $a0, -0x7A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FC2Cu, 0x15FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC34u;
label_15fc34:
    // 0x15fc34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15FC34u;
    {
        const bool branch_taken_0x15fc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fc34) {
            ctx->pc = 0x15FC54u;
            goto label_15fc54;
        }
    }
    ctx->pc = 0x15FC3Cu;
label_15fc3c:
    // 0x15fc3c: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15fc40: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x15fc40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x15fc44: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fc44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15fc48: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15fc48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15fc4c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FC4Cu;
    SET_GPR_U32(ctx, 31, 0x15FC54u);
    ctx->pc = 0x15FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC4Cu;
    // 0x15fc50: 0x24848610  addiu       $a0, $a0, -0x79F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FC4Cu, 0x15FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC54u;
label_15fc54:
    // 0x15fc54: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15FC54u;
    SET_GPR_U32(ctx, 31, 0x15FC5Cu);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15FC54u, 0x15FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC5Cu;
label_15fc5c:
    // 0x15fc5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fc5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc60: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15fc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc64: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15FC64u;
    SET_GPR_U32(ctx, 31, 0x15FC6Cu);
    ctx->pc = 0x15FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC64u;
    // 0x15fc68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15FC64u, 0x15FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC6Cu;
label_15fc6c:
    // 0x15fc6c: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15fc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15fc70: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fc70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fc74: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15fc74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15fc78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15FC78u;
    {
        const bool branch_taken_0x15fc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fc78) {
            ctx->pc = 0x15FCBCu;
            goto label_15fcbc;
        }
    }
    ctx->pc = 0x15FC80u;
label_15fc80:
    // 0x15fc80: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15FC80u;
    SET_GPR_U32(ctx, 31, 0x15FC88u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15FC80u, 0x15FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC88u;
label_15fc88:
    // 0x15fc88: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fc88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc8c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x15fc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x15fc90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15fc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15fc94: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15FC94u;
    {
        const bool branch_taken_0x15fc94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fc94) {
            ctx->pc = 0x15FCBCu;
            goto label_15fcbc;
        }
    }
    ctx->pc = 0x15FC9Cu;
    // 0x15fc9c: 0xc08961a  jal         func_225868
    ctx->pc = 0x15FC9Cu;
    SET_GPR_U32(ctx, 31, 0x15FCA4u);
    ctx->pc = 0x15FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC9Cu;
    // 0x15fca0: 0x8fc40008  lw          $a0, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225868u, 0x15FC9Cu, 0x15FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FCA4u;
label_15fca4:
    // 0x15fca4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fca4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fca8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15FCA8u;
    {
        const bool branch_taken_0x15fca8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fca8) {
            ctx->pc = 0x15FCBCu;
            goto label_15fcbc;
        }
    }
    ctx->pc = 0x15FCB0u;
    // 0x15fcb0: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fcb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15fcb4: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x15fcb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x15fcb8: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
label_15fcbc:
    // 0x15fcbc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15fcbcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcc0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15fcc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fcc4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15fcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15fcc8: 0x3e00008  jr          $ra
    ctx->pc = 0x15FCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FCC8u;
        // 0x15fccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FCD0u;
}
