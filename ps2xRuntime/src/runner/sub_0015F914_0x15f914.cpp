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

// Function: sub_0015F914
// Address: 0x15f914 - 0x15fac8
void sub_0015F914_0x15f914(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F914_0x15f914");
#endif

    switch (ctx->pc) {
        case 0x15f944u: goto label_15f944;
        case 0x15f95cu: goto label_15f95c;
        case 0x15f968u: goto label_15f968;
        case 0x15f974u: goto label_15f974;
        case 0x15f978u: goto label_15f978;
        case 0x15f990u: goto label_15f990;
        case 0x15f9acu: goto label_15f9ac;
        case 0x15f9bcu: goto label_15f9bc;
        case 0x15f9c8u: goto label_15f9c8;
        case 0x15f9d0u: goto label_15f9d0;
        case 0x15f9e8u: goto label_15f9e8;
        case 0x15fa14u: goto label_15fa14;
        case 0x15fa2cu: goto label_15fa2c;
        case 0x15fa34u: goto label_15fa34;
        case 0x15fa4cu: goto label_15fa4c;
        case 0x15fa54u: goto label_15fa54;
        case 0x15fa64u: goto label_15fa64;
        case 0x15fa78u: goto label_15fa78;
        case 0x15fa80u: goto label_15fa80;
        case 0x15fa9cu: goto label_15fa9c;
        default: break;
    }

    ctx->pc = 0x15f914u;

    // 0x15f914: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f918: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f91c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f920: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f920u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f924: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f924u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f928: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f92c: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f92cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f930: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f930u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f934: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F934u;
    {
        const bool branch_taken_0x15f934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f934) {
            ctx->pc = 0x15F944u;
            goto label_15f944;
        }
    }
    ctx->pc = 0x15F93Cu;
    // 0x15f93c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x15F93Cu;
    {
        const bool branch_taken_0x15f93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f93c) {
            ctx->pc = 0x15FA78u;
            goto label_15fa78;
        }
    }
    ctx->pc = 0x15F944u;
label_15f944:
    // 0x15f944: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f948: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15f948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15f94c: 0x278492d0  addiu       $a0, $gp, -0x6D30
    ctx->pc = 0x15f94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939344));
    // 0x15f950: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15f950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f954: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15F954u;
    SET_GPR_U32(ctx, 31, 0x15F95Cu);
    ctx->pc = 0x15F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F954u;
    // 0x15f958: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15F954u, 0x15F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F95Cu;
label_15f95c:
    // 0x15f95c: 0x278492d0  addiu       $a0, $gp, -0x6D30
    ctx->pc = 0x15f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939344));
    // 0x15f960: 0xc0577a7  jal         func_15DE9C
    ctx->pc = 0x15F960u;
    SET_GPR_U32(ctx, 31, 0x15F968u);
    ctx->pc = 0x15F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F960u;
    // 0x15f964: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE9Cu, 0x15F960u, 0x15F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F968u;
label_15f968:
    // 0x15f968: 0x27849338  addiu       $a0, $gp, -0x6CC8
    ctx->pc = 0x15f968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939448));
    // 0x15f96c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15F96Cu;
    SET_GPR_U32(ctx, 31, 0x15F974u);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15F96Cu, 0x15F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F974u;
label_15f974:
    // 0x15f974: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15f974u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_15f978:
    // 0x15f978: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f97c: 0x2def0008  sltiu       $t7, $t7, 0x8
    ctx->pc = 0x15f97cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x15f980: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F980u;
    {
        const bool branch_taken_0x15f980 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f980) {
            ctx->pc = 0x15F990u;
            goto label_15f990;
        }
    }
    ctx->pc = 0x15F988u;
    // 0x15f988: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15F988u;
    {
        const bool branch_taken_0x15f988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f988) {
            ctx->pc = 0x15F9BCu;
            goto label_15f9bc;
        }
    }
    ctx->pc = 0x15F990u;
label_15f990:
    // 0x15f990: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f994: 0x278f92d0  addiu       $t7, $gp, -0x6D30
    ctx->pc = 0x15f994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939344));
    // 0x15f998: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15f998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15f99c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f99cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f9a0: 0x27849320  addiu       $a0, $gp, -0x6CE0
    ctx->pc = 0x15f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939424));
    // 0x15f9a4: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15F9A4u;
    SET_GPR_U32(ctx, 31, 0x15F9ACu);
    ctx->pc = 0x15F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9A4u;
    // 0x15f9a8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15F9A4u, 0x15F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9ACu;
label_15f9ac:
    // 0x15f9ac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f9b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15f9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15f9b4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x15F9B4u;
    {
        const bool branch_taken_0x15f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F9B4u;
        // 0x15f9b8: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f9b4) {
            ctx->pc = 0x15F978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f978;
        }
    }
    ctx->pc = 0x15F9BCu;
label_15f9bc:
    // 0x15f9bc: 0x27849328  addiu       $a0, $gp, -0x6CD8
    ctx->pc = 0x15f9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x15f9c0: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15F9C0u;
    SET_GPR_U32(ctx, 31, 0x15F9C8u);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15F9C0u, 0x15F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9C8u;
label_15f9c8:
    // 0x15f9c8: 0xa3c00008  sb          $zero, 0x8($fp)
    ctx->pc = 0x15f9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f9cc: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15f9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_15f9d0:
    // 0x15f9d0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f9d4: 0x2def0008  sltiu       $t7, $t7, 0x8
    ctx->pc = 0x15f9d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x15f9d8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F9D8u;
    {
        const bool branch_taken_0x15f9d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f9d8) {
            ctx->pc = 0x15F9E8u;
            goto label_15f9e8;
        }
    }
    ctx->pc = 0x15F9E0u;
    // 0x15f9e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15F9E0u;
    {
        const bool branch_taken_0x15f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f9e0) {
            ctx->pc = 0x15FA14u;
            goto label_15fa14;
        }
    }
    ctx->pc = 0x15F9E8u;
label_15f9e8:
    // 0x15f9e8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f9e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f9ec: 0x278f92d0  addiu       $t7, $gp, -0x6D30
    ctx->pc = 0x15f9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939344));
    // 0x15f9f0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15f9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15f9f4: 0x93ce0008  lbu         $t6, 0x8($fp)
    ctx->pc = 0x15f9f4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15f9f8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f9f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f9fc: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15f9fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15fa00: 0xa3cf0008  sb          $t7, 0x8($fp)
    ctx->pc = 0x15fa00u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x15fa04: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15fa04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fa08: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fa08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fa0c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x15FA0Cu;
    {
        const bool branch_taken_0x15fa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA0Cu;
        // 0x15fa10: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fa0c) {
            ctx->pc = 0x15F9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f9d0;
        }
    }
    ctx->pc = 0x15FA14u;
label_15fa14:
    // 0x15fa14: 0x93cf0008  lbu         $t7, 0x8($fp)
    ctx->pc = 0x15fa14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15fa18: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15FA18u;
    {
        const bool branch_taken_0x15fa18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fa18) {
            ctx->pc = 0x15FA34u;
            goto label_15fa34;
        }
    }
    ctx->pc = 0x15FA20u;
    // 0x15fa20: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15fa20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15fa24: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FA24u;
    SET_GPR_U32(ctx, 31, 0x15FA2Cu);
    ctx->pc = 0x15FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA24u;
    // 0x15fa28: 0x248485e0  addiu       $a0, $a0, -0x7A20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FA24u, 0x15FA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA2Cu;
label_15fa2c:
    // 0x15fa2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15FA2Cu;
    {
        const bool branch_taken_0x15fa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fa2c) {
            ctx->pc = 0x15FA4Cu;
            goto label_15fa4c;
        }
    }
    ctx->pc = 0x15FA34u;
label_15fa34:
    // 0x15fa34: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fa34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15fa38: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x15fa38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x15fa3c: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15fa40: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15fa40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15fa44: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FA44u;
    SET_GPR_U32(ctx, 31, 0x15FA4Cu);
    ctx->pc = 0x15FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA44u;
    // 0x15fa48: 0x248485f0  addiu       $a0, $a0, -0x7A10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FA44u, 0x15FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA4Cu;
label_15fa4c:
    // 0x15fa4c: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15FA4Cu;
    SET_GPR_U32(ctx, 31, 0x15FA54u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15FA4Cu, 0x15FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA54u;
label_15fa54:
    // 0x15fa54: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fa54u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fa58: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15fa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fa5c: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15FA5Cu;
    SET_GPR_U32(ctx, 31, 0x15FA64u);
    ctx->pc = 0x15FA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA5Cu;
    // 0x15fa60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15FA5Cu, 0x15FA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA64u;
label_15fa64:
    // 0x15fa64: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15fa64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15fa68: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fa68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fa6c: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15fa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15fa70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15FA70u;
    {
        const bool branch_taken_0x15fa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fa70) {
            ctx->pc = 0x15FAB4u;
            goto label_15fab4;
        }
    }
    ctx->pc = 0x15FA78u;
label_15fa78:
    // 0x15fa78: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15FA78u;
    SET_GPR_U32(ctx, 31, 0x15FA80u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15FA78u, 0x15FA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA80u;
label_15fa80:
    // 0x15fa80: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fa80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fa84: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15fa84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15fa88: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15fa88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15fa8c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15FA8Cu;
    {
        const bool branch_taken_0x15fa8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fa8c) {
            ctx->pc = 0x15FAB4u;
            goto label_15fab4;
        }
    }
    ctx->pc = 0x15FA94u;
    // 0x15fa94: 0xc08961a  jal         func_225868
    ctx->pc = 0x15FA94u;
    SET_GPR_U32(ctx, 31, 0x15FA9Cu);
    ctx->pc = 0x15FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA94u;
    // 0x15fa98: 0x8fc40004  lw          $a0, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225868u, 0x15FA94u, 0x15FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA9Cu;
label_15fa9c:
    // 0x15fa9c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fa9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15faa0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15FAA0u;
    {
        const bool branch_taken_0x15faa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15faa0) {
            ctx->pc = 0x15FAB4u;
            goto label_15fab4;
        }
    }
    ctx->pc = 0x15FAA8u;
    // 0x15faa8: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15faa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15faac: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x15faacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x15fab0: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15fab0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
label_15fab4:
    // 0x15fab4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15fab4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fab8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15fab8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fabc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15fabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15fac0: 0x3e00008  jr          $ra
    ctx->pc = 0x15FAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FAC0u;
        // 0x15fac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FAC8u;
}
